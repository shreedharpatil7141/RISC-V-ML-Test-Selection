"""Validate saved Stage 16.8B campaigns and export evaluator-controlled observations."""
from __future__ import annotations

import hashlib
import json
import re
import sys
from pathlib import Path

ROOT = Path(__file__).resolve().parents[3]
HERE = Path(__file__).resolve().parent
SIM = ROOT / "scripts/simulation"
if str(HERE) not in sys.path: sys.path.insert(0, str(HERE))
if str(SIM) not in sys.path: sys.path.insert(0, str(SIM))

import final_campaign
import stage9_coverage as cov
from stage9_run_provenance import capture_snapshot

SCHEMA = "stage16.8b-final-observations-v1"
STATES = {"observed_hit", "observed_zero", "unavailable", "unsupported", "inapplicable", "unreachable", "not_targeted"}


def sha(path: Path) -> str:
    return hashlib.sha256(path.read_bytes()).hexdigest()


def require(ok: bool, message: str) -> None:
    if not ok: raise ValueError(message)


def workspace_path(value: str | Path, base: Path) -> Path:
    return cov.resolve_workspace_path(str(value), base).resolve()


def verify_archived_snapshot(snapshot_path: Path, *, require_inputs_current: bool) -> dict:
    require(snapshot_path.is_file(), f"producer snapshot missing: {snapshot_path}")
    doc=json.loads(snapshot_path.read_text(encoding="utf-8"))
    require(doc.get("schema")=="stage9-producer-snapshot-1",f"unsupported producer snapshot: {snapshot_path}")
    entries=doc.get("files")
    require(isinstance(entries,list) and entries,f"empty producer snapshot: {snapshot_path}")
    seen=set()
    for entry in entries:
        kind=entry.get("kind"); original=workspace_path(entry["path"],ROOT)
        saved=workspace_path(entry["snapshot"],snapshot_path.parent)
        require(kind in ("source","input") and re.fullmatch(r"[0-9a-f]{64}",entry.get("sha256","")) is not None,
                f"malformed snapshot entry in {snapshot_path}")
        key=(kind,str(original)); require(key not in seen,f"duplicate snapshot entry: {key}"); seen.add(key)
        require(saved.is_file() and sha(saved)==entry["sha256"],f"archived snapshot bytes changed: {saved}")
        if kind=="input" and require_inputs_current:
            require(original.is_file() and sha(original)==entry["sha256"],f"captured input changed since run: {original}")
    return doc


def _states_for(obs: dict, bins: list[dict]) -> dict[str,str]:
    identity=obs["identity"]; config=identity["configuration"]
    unavailable=set(obs.get("unavailable_bins",[])); counts=obs["counts"]
    result={}
    for b in bins:
        bid=b["bin_id"]
        if b["reachability"]=="unsupported": state="unsupported"
        elif config not in b["applicable_configurations"].split("|"): state="inapplicable"
        elif b["reachability"] in ("unreachable","not_targeted"): state=b["reachability"]
        elif bid in unavailable: state="unavailable"
        elif bid in counts: state="observed_hit"
        else: state="observed_zero"
        result[bid]=state
    return result


def validate_export_payload(payload: dict, simulator: str, expected_ids: list[str], bins: list[dict]) -> None:
    require(payload.get("schema_id")==SCHEMA and payload.get("status")=="VALIDATED_EVALUATOR_CONTROLLED",
            "observation export schema/status mismatch")
    require(payload.get("role")=="final_evaluation" and payload.get("evaluator_controlled") is True,
            "observation export role/control boundary mismatch")
    require(payload.get("producer_revision")==final_campaign.REVISION,
            "observation export is not bound to the corrected producer revision")
    require(payload.get("simulator")==simulator and payload.get("program_count")==18 and
            payload.get("unique_images")==15 and payload.get("family_groups")==6,
            "observation export simulator/corpus summary mismatch")
    require(payload.get("comparison_counts")=={"rtl_to_iss_architectural":36,"pipe_to_golden_architectural":18},
            "saved campaign is missing required architectural comparisons")
    scenario_summary=payload.get("scenario_counts",{})
    require(scenario_summary.get("passed")==18 and scenario_summary.get("failed")==0,
            "saved campaign contains failed or incomplete scenarios")
    observations=payload.get("observations")
    require(isinstance(observations,list) and len(observations)==18,"export must contain exactly 18 observations")
    actual=[o.get("identity",{}).get("logical_id") for o in observations]
    require(actual==expected_ids and len(set(actual))==18,"export identities are wrong, duplicated, missing, or reordered")
    cov.validate_observations(observations,bins)
    states=payload.get("coverage_states")
    require(isinstance(states,dict) and set(states)==set(expected_ids),
            f"coverage-state identity inventory mismatch: expected={len(expected_ids)} actual={len(states) if isinstance(states,dict) else type(states).__name__} missing={sorted(set(expected_ids)-set(states or {}))[:2] if isinstance(states,dict) else []} extra={sorted(set(states or {})-set(expected_ids))[:2] if isinstance(states,dict) else []}")
    bin_ids={b["bin_id"] for b in bins}
    for obs,identity in zip(observations,expected_ids):
        row=states[identity]
        require(isinstance(row,dict) and set(row)==bin_ids,f"coverage-state bin inventory mismatch: {identity}")
        require(all(v in STATES for v in row.values()),f"malformed coverage state: {identity}")
        require(row==_states_for(obs,bins),f"coverage states disagree with observation values: {identity}")
    expected_state_counts={s:sum(v==s for record in states.values() for v in record.values()) for s in sorted(STATES)}
    require(payload.get("coverage_state_counts")==expected_state_counts,"coverage-state summary does not match row states")
    costs=payload.get("cycle_costs")
    require(isinstance(costs,list) and len(costs)==18,"cycle-cost inventory must contain 18 rows")
    require([x.get("logical_id") for x in costs]==expected_ids and
            all(isinstance(x.get("cycles"),int) and x["cycles"]>0 and
                x.get("measurement")=="pipeline TEST_RESULT cycles from simulator log" for x in costs),
            "malformed or unavailable observed cycle-cost record")


def _verify_family(row: dict, reference: dict, pipe_trace: Path, pipe_mcov: Path,
                   pipe_traps: Path, golden_traps: Path, iss_traps: Path) -> dict:
    scenario=reference.get("scenario_validation",{})
    require(scenario.get("status")=="SCENARIO_PASS" and
            all(c.get("passed") is True for c in scenario.get("checks",[])),
            f"saved ISS scenario failed: {row['logical_id']}")
    side=cov.parse_sidecar(pipe_mcov)
    family=scenario.get("family")
    if family=="csr_readonly_suppression":
        require(len(side.get("Z CSR_FAULT",[]))==1 and len(side.get("M TRAP",[]))==1,
                f"CSR readonly RTL evidence missing: {row['logical_id']}")
    elif family=="atomic_reservation_interference":
        atomics=side.get("A RETIRE",[])
        require(len(atomics)>=2,f"atomic reservation RTL evidence missing: {row['logical_id']}")
    elif family=="fetch_boundary_precise_fault":
        faults=side.get("C FAULT",[])
        require(any(x[2].lower()=="0000fffe" for x in faults) and len(side.get("M TRAP",[]))==1,
                f"precise fetch-fault RTL evidence missing: {row['logical_id']}")
    elif family=="branch_kill_younger_exception":
        require(bool(side.get("C SQUASH_REDIRECT")) and not side.get("C FAULT"),
                f"branch-kill RTL evidence missing: {row['logical_id']}")
    elif family in ("loop_carried_forwarding","mixed_width_boundary_control"):
        require(bool(side.get("C RETIRE")),f"scenario retirement evidence missing: {row['logical_id']}")
    else:
        raise ValueError(f"unknown final-evaluation family: {family}")
    traps=[cov.read_csv(p) for p in (pipe_traps,golden_traps,iss_traps)]
    require(traps[0]==traps[1]==traps[2],f"RTL/ISS trap evidence differs: {row['logical_id']}")
    return {"family":family,"iss_checks":len(scenario["checks"]),"iss_scenario_status":scenario["status"],
            "family_rtl_evidence":"PASS","trap_records":len(traps[0])}


def validate_saved_run(campaign_dir: Path, preparation_dir: Path, reference_dir: Path,
                       engineering_dir: Path, simulator: str) -> tuple[dict,dict]:
    require(simulator in ("xsim","verilator"),f"unsupported simulator: {simulator}")
    campaign_dir=campaign_dir.resolve(); preparation_dir=preparation_dir.resolve(); reference_dir=reference_dir.resolve()
    cases,_,seal=final_campaign.gate(preparation_dir,reference_dir,engineering_dir)
    ids=seal["identities"]
    record_path=campaign_dir/"campaign_report.json"
    record=json.loads(record_path.read_text(encoding="utf-8"))
    require(record.get("status")=="PASS" and record.get("role")=="final_evaluation" and
            record.get("simulator")==simulator and record.get("program_count")==18 and record.get("identities")==ids,
            f"campaign record does not bind the sealed 18 {simulator} identities")
    require(record.get("seal")==seal,f"campaign seal differs from current validated seal: {campaign_dir}")
    campaign_snapshot=workspace_path(record["snapshot"],campaign_dir)
    campaign_snapshot_doc=verify_archived_snapshot(campaign_snapshot,require_inputs_current=True)
    simout=workspace_path(record["runner_output"],campaign_dir)
    require(simout==campaign_dir/"simulator_output" and simout.is_dir(),f"campaign simulator output directory mismatch: {simout}")
    report=simout/f"stage8_{simulator}_campaign_report.txt"
    text=report.read_text(encoding="utf-8",errors="replace")
    marker=f"STAGE8_ENABLED_{simulator.upper()} PASS"
    require(text.startswith(marker) and "cases=18 traces=36 golden_pipeline=18" in text and
            "stage8_seeded=18" in text,"saved simulator campaign terminal report is incomplete or failed")
    provenance=cov.validate_report_provenance(report,text,simulator)
    snap_match=re.search(r"producer_snapshot=([^\s]+)",text)
    snap_hash=re.search(r"producer_snapshot_sha256=([0-9a-f]{64})",text)
    require(snap_match and snap_hash,"simulator report lacks producer snapshot binding")
    sim_snapshot=workspace_path(snap_match.group(1),report.parent)
    require(sha(sim_snapshot)==snap_hash.group(1),"simulator producer snapshot hash mismatch")
    sim_snapshot_doc=verify_archived_snapshot(sim_snapshot,require_inputs_current=True)
    selection=simout/"selection_manifest.csv"
    rows=cov.read_csv(selection)
    require(len(rows)==18 and len({r["name"] for r in rows})==18,"selection manifest has wrong/duplicate identity count")
    prep_metadata=json.loads((preparation_dir/"pre_execution_metadata.json").read_text(encoding="utf-8"))
    ref_manifest=json.loads((reference_dir/"iss_reference_manifest.json").read_text(encoding="utf-8"))
    byname={r["name"]:r for r in prep_metadata}; ref_byid={r["logical_id"]:r for r in ref_manifest["programs"]}
    require([byname[r["name"]]["logical_id"] for r in rows]==ids,"selection manifest identity order differs from sealed preparation")
    adapter=campaign_dir/"runner_prepared"
    adapter_manifest=json.loads((adapter/"final_evaluation_manifest.json").read_text(encoding="utf-8"))
    require(adapter_manifest.get("identities")==ids and adapter_manifest.get("role")=="final_evaluation" and
            adapter_manifest.get("program_count")==18,"runner adapter manifest identity/role mismatch")
    bins=cov.load_dictionary()
    require(len(bins)==316 and sum(b["reachability"]=="reachable" for b in bins)==277,
            "frozen coverage dictionary inventory changed")
    observations=[]; family_results=[]; artifact_hashes={}; comparisons={"rtl_to_iss_architectural":0,"pipe_to_golden_architectural":0}
    evidence_names=[]
    for row in rows:
        meta=byname[row["name"]]; identity=meta["logical_id"]; ref=ref_byid[identity]
        require(meta["role"]=="final_evaluation" and meta["configuration"]==cov.CONFIGS["stage8"] and
                not meta["interrupt_schedule"] and meta["entry_address"]==0,"unsupported final case execution contract")
        source=preparation_dir/"prepared"/meta["source_path"]
        source_image=preparation_dir/"prepared"/meta["image_path"]
        captured_image=reference_dir/ref_manifest["captured_images"][ids.index(identity)]["image_snapshot"]
        run_image=adapter/meta["image_path"]
        for image in (source_image,reference_dir/captured_image,run_image):
            require(image.is_file() and sha(image)==meta["image_file_sha256"],f"sealed image hash mismatch: {identity}/{image}")
        require(source.is_file() and sha(source)==meta["source_file_sha256"],f"sealed source hash mismatch: {identity}")
        require(row["hexpath"]==f"@PREPARED@/{meta['image_path']}" and row["suite"]=="stage8_seeded" and
                row["seed"]==meta["seed_hex"] and row["source"]==meta["source_path"],f"runner row configuration/image mismatch: {identity}")
        name=row["name"]; prefix=simout/name
        iss_trace=reference_dir/"iss"/ref["trace_path"]
        pipe_trace=Path(f"{prefix}.pipe.trace"); golden_trace=Path(f"{prefix}.golden.trace")
        final_campaign.terminal(Path(f"{prefix}.pipe.log")); final_campaign.terminal(Path(f"{prefix}.golden.log"))
        final_campaign.stage7.compare(pipe_trace.read_text(encoding="ascii"),iss_trace.read_text(encoding="ascii"),f"{simulator}/{name}/pipe-vs-ISS")
        final_campaign.stage7.compare(golden_trace.read_text(encoding="ascii"),iss_trace.read_text(encoding="ascii"),f"{simulator}/{name}/golden-vs-ISS")
        final_campaign.stage7.compare(pipe_trace.read_text(encoding="ascii"),golden_trace.read_text(encoding="ascii"),f"{simulator}/{name}/pipe-vs-golden")
        comparisons["rtl_to_iss_architectural"]+=2; comparisons["pipe_to_golden_architectural"]+=1
        pipe_traps=Path(f"{prefix}.pipe.trap.tsv"); golden_traps=Path(f"{prefix}.golden.trap.tsv")
        iss_traps=reference_dir/"iss"/ref["trap_path"]
        family_results.append(_verify_family(meta,ref,pipe_trace,Path(f"{prefix}.pipe.mcov"),pipe_traps,golden_traps,iss_traps))
        evidence=[pipe_trace,golden_trace,Path(f"{prefix}.pipe.log"),Path(f"{prefix}.golden.log"),
                 Path(f"{prefix}.pipe.mcov"),pipe_traps,golden_traps,iss_trace,iss_traps,
                 reference_dir/"iss"/ref["z_path"],reference_dir/"iss"/ref["atomic_path"],source,run_image]
        for path in evidence:
            require(path.is_file() and path.stat().st_size>0,f"required campaign evidence missing/empty: {path}")
            artifact_hashes[str(path.relative_to(campaign_dir) if path.is_relative_to(campaign_dir) else path.relative_to(ROOT))]=sha(path)
        evidence_names.extend(evidence)
        obs=cov.collect_test("stage8",simulator,simout,name,row,row["suite"],name,row["seed"],report)
        obs["identity"].update(logical_id=identity,role="final_evaluation")
        observations.append(obs)
    cov.validate_observations(observations,bins)
    states={obs["identity"]["logical_id"]:_states_for(obs,bins) for obs in observations}
    state_counts={s:sum(v==s for record in states.values() for v in record.values()) for s in sorted(STATES)}
    costs=[{"logical_id":o["identity"]["logical_id"],"cycles":o["identity"]["observed_cycles"],
            "measurement":"pipeline TEST_RESULT cycles from simulator log"} for o in observations]
    report_binding={"campaign_report_sha256":sha(record_path),"simulator_report_sha256":sha(report),
                    "campaign_snapshot_sha256":sha(campaign_snapshot),"simulator_snapshot_sha256":sha(sim_snapshot),
                    "simulator_snapshot_report_binding":snap_hash.group(1),"campaign_snapshot_file_count":len(campaign_snapshot_doc["files"]),
                    "simulator_snapshot_file_count":len(sim_snapshot_doc["files"]),"source_provenance":provenance}
    payload={"schema_id":SCHEMA,"status":"VALIDATED_EVALUATOR_CONTROLLED","role":"final_evaluation",
             "evaluator_controlled":True,"producer_revision":seal["revision"],"simulator":simulator,"program_count":18,"unique_images":15,"family_groups":6,
             "bindings":{"preparation_freeze_sha256":sha(preparation_dir/"evaluation_freeze.json"),
                "preparation_corpus_manifest_sha256":sha(preparation_dir/"evaluation_corpus_manifest.json"),
                "preparation_metadata_sha256":sha(preparation_dir/"pre_execution_metadata.json"),
                "reference_manifest_sha256":sha(reference_dir/"iss_reference_manifest.json"),
                "reference_validation_sha256":sha(reference_dir/"reference_validation.json"),**report_binding},
             "archived_producer_bindings":{"campaign_snapshot_sources":[e for e in campaign_snapshot_doc["files"] if e["kind"]=="source"],
                "simulator_snapshot_sources":[e for e in sim_snapshot_doc["files"] if e["kind"]=="source"]},
             "current_validator_tool_hashes":{str(p.relative_to(ROOT)):sha(p) for p in
                (Path(__file__),HERE/"final_campaign.py",SIM/"stage9_coverage.py",SIM/"run_stage7_enabled.py",HERE/"validate_corrected_references.py")},
             "comparison_counts":comparisons,"scenario_counts":{"passed":len(family_results),"failed":0,"families":{f:sum(x["family"]==f for x in family_results) for f in sorted({x["family"] for x in family_results})}},
             "family_evidence":family_results,"evidence_hashes":artifact_hashes,"coverage_states":states,"coverage_state_counts":state_counts,
             "cycle_costs":costs,"cycle_cost_availability":{"available":len(costs),"unavailable":0,
                "measurement":"pipeline TEST_RESULT cycles from simulator log; excludes ISS cycle counts and predictions"},
             "observations":observations,"limitations":["Frozen models were trained on earlier-revision observations; these campaigns use the corrected RTL revision."]}
    validate_export_payload(payload,simulator,ids,bins)
    return payload,{"campaign_report":record_path,"simulator_report":report,"producer_snapshot":sim_snapshot,
                    "campaign_snapshot":campaign_snapshot,"evidence_hash_count":len(artifact_hashes),"state_counts":state_counts,
                    "cost_available":len(costs),"comparisons":comparisons,"scenarios":len(family_results)}


def export_both(xsim_campaign:Path,verilator_campaign:Path,preparation_dir:Path,reference_dir:Path,
                engineering_dir:Path,output_dir:Path) -> dict:
    output_dir=output_dir.resolve()
    require(not output_dir.exists(),f"refusing existing observation export directory: {output_dir}")
    validated={}
    for sim,path in (("xsim",xsim_campaign),("verilator",verilator_campaign)):
        validated[sim]=validate_saved_run(path,preparation_dir,reference_dir,engineering_dir,sim)
    output_dir.mkdir(parents=True)
    result={"schema_id":"stage16.8b-final-observation-validation-v1","status":"PASS","role":"evaluator_controlled",
            "preparation_directory":str(preparation_dir.resolve()),"reference_directory":str(reference_dir.resolve()),
            "campaigns":{}}
    for sim,(payload,metrics) in validated.items():
        dest=output_dir/f"stage16_8b_{sim}_observations.json"
        with dest.open("x",encoding="utf-8",newline="\n") as f: json.dump(payload,f,indent=2,sort_keys=True,default=str); f.write("\n")
        on_disk=json.loads(dest.read_text(encoding="utf-8")); ids=[o["identity"]["logical_id"] for o in payload["observations"]]
        validate_export_payload(on_disk,sim,ids,cov.load_dictionary())
        result["campaigns"][sim]={**metrics,"export_path":str(dest),"export_sha256":sha(dest),
            "identities":ids,"coverage_state_counts":payload["coverage_state_counts"],
            "cycle_cost_availability":payload["cycle_cost_availability"],"comparison_counts":payload["comparison_counts"],
            "family_counts":payload["scenario_counts"]["families"]}
    summary=output_dir/"saved_run_validation.json"
    with summary.open("x",encoding="utf-8",newline="\n") as f: json.dump(result,f,indent=2,sort_keys=True,default=str); f.write("\n")
    return result
