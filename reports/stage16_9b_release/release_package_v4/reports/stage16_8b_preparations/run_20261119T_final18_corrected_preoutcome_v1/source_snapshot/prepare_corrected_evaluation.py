"""Bind correction disposition and validate the corrected pre-outcome corpus."""
from __future__ import annotations
import json, sys
from datetime import datetime, timezone
from pathlib import Path

ROOT=Path(__file__).resolve().parents[3]
HERE=Path(__file__).resolve().parent
sys.path.insert(0,str(HERE));sys.path.insert(0,str(ROOT/"scripts/machine_learning/stage16_8a"))
import corrected_evaluation_corpus as corpus
import evaluation_seal_v165 as seal
import evaluation_seal as old_seal

OLD=ROOT/"reports/stage16_8a_preparations/run_20261118T_final18_preoutcome_v9"
OLD_ISS=ROOT/"reports/stage16_8b_references/run_20261119T_final18_iss_v1"
MODEL=ROOT/seal.MODEL_REL
NEW=ROOT/"reports/stage16_8b_preparations/run_20261119T_final18_corrected_preoutcome_v1"
REQUIRED_MODEL="1df3e940351608bfd59e1bdafe7e292ed6077af3995c3aa1b1f5f98c8e83d011"
REQUIRED_MODEL_FREEZE="c966e29a3e59183927cba2405fce1f887d2172078eaa7fc6cee2441ff53b4c22"
REQUIRED_OLD_EVAL="b5f3baa3b4908bfff45ef56affb2d6293171e84d95a7ff082c2ecb3c5af731d1"
REQUIRED_PARENT_PROTOCOL="93f9cd9bb82cb8099c79fd48d39db398ba048b6be67dfd8bb0866c0c757d5cae"
CORRECTED_IDS={f"stage16_final:mixed_width_boundary_control:{seed}" for seed in ("16114100","16114200","16114300")}

def readj(p:Path):return json.loads(p.read_text(encoding="utf-8"))

def prepare_record()->dict:
    if not NEW.is_dir():raise FileNotFoundError(f"corrected corpus missing: {NEW}")
    oldrec=old_seal.verify_evaluation_freeze(OLD,MODEL)
    if old_seal.sha_file(OLD/"evaluation_freeze.json")!=REQUIRED_OLD_EVAL:raise ValueError("authoritative original evaluation seal changed")
    if oldrec["model_bundle_sha256"]!=REQUIRED_MODEL or oldrec["model_freeze_sha256"]!=REQUIRED_MODEL_FREEZE:raise ValueError("original evaluation did not bind the required final model")
    parent=ROOT/"documentation/machine_learning/stage16/protocol_v1_6_4/protocol.json"
    if corpus.sha_file(parent)!=REQUIRED_PARENT_PROTOCOL:raise ValueError("v1.6.4 parent protocol changed")
    protocol,protocol_hash=corpus.verify_protocol()
    if protocol["parent_protocol"]["sha256"]!=REQUIRED_PARENT_PROTOCOL:raise ValueError("v1.6.5 parent link mismatch")

    old_manifest=readj(OLD/"evaluation_corpus_manifest.json")
    new_manifest=readj(NEW/"evaluation_corpus_manifest.json")
    old_meta=readj(OLD/"pre_execution_metadata.json");new_meta=readj(NEW/"pre_execution_metadata.json")
    refs=readj(OLD_ISS/"iss_reference_manifest.json")
    refhash=corpus.sha_file(OLD_ISS/"iss_reference_manifest.json")
    if refs.get("status")!="REFERENCE_PREPARATION_PASS" or refs.get("program_count")!=18:raise ValueError("original ISS evidence inventory is incomplete")
    if refs.get("protocol_sha256")!=REQUIRED_PARENT_PROTOCOL:raise ValueError("original ISS references are not bound to v1.6.4")
    idset={x["logical_id"] for x in old_meta}
    if idset!=set(new_manifest["identities"]) or len(new_meta)!=18:raise ValueError("corrected identity inventory differs from original")
    if new_manifest.get("protocol_version")!="1.6.5" or new_manifest.get("outcomes_generated") is not False:raise ValueError("corrected preparation is not sealed pre-outcome v1.6.5")
    if new_manifest.get("family_groups")!=6 or new_manifest.get("eligible_groups")!=6 or new_manifest.get("eligible_programs")!=18 or new_manifest.get("contaminated_groups")!=0:raise ValueError("corrected grouping/eligibility differs from frozen rules")

    old_by={x["logical_id"]:x for x in old_meta};new_by={x["logical_id"]:x for x in new_meta}
    changed=[];unchanged=[]
    for ident,prior in old_by.items():
        now=new_by[ident]
        pair={"logical_id":ident,"original_source_sha256":prior["source_file_sha256"],"original_image_sha256":prior["image_file_sha256"],
              "corrected_source_sha256":now["source_file_sha256"],"corrected_image_sha256":now["image_file_sha256"]}
        if prior["source_file_sha256"]==now["source_file_sha256"] and prior["image_file_sha256"]==now["image_file_sha256"]:unchanged.append(pair)
        else:changed.append(pair)
    if {x["logical_id"] for x in changed}!=CORRECTED_IDS or len(unchanged)!=15:raise ValueError("only the three frozen mixed-width source/image pairs may change")
    for row in new_meta:
        if row["logical_id"] in CORRECTED_IDS:
            src=(NEW/"prepared"/row["source_path"]).read_text(encoding="ascii")
            if "jal x0,mixed_width_start" not in src or "mixed_width_start:" not in src:raise ValueError("corrected entry transfer missing")
    files=seal.validate_program_artifacts(NEW,new_meta,new_manifest)
    if len(files)!=36:raise ValueError("expected exactly 36 generated source/image artifacts")
    features=readj(NEW/"predictor_input_features.json");aux=readj(NEW/"static_auxiliary_features.json")
    if len(features.get("feature_names",[]))!=71 or len(features.get("candidates",[]))!=18 or len(aux)!=18:raise ValueError("static feature/auxiliary inventory incomplete")
    if [x["logical_id"] for x in features["candidates"]]!=new_manifest["identities"]:raise ValueError("feature rows are not identity aligned")

    iss_by={x["logical_id"]:x for x in refs["programs"]}
    inspected=[]
    for ident in sorted(CORRECTED_IDS):
        row=iss_by[ident]
        if row.get("cycles")!=13 or row.get("retired_instructions")!=13 or row.get("completion_evidence",{}).get("valid_sentinel_store") is not True:raise ValueError("original mixed-width ISS facts differ from reviewed record")
        trap=(OLD_ISS/"iss"/row["trap_path"]).read_text(encoding="utf-8").splitlines()
        if len(trap)<2 or trap[1].split("\t")!=["00000010","00000000","00000002","00000000","00000180"]:raise ValueError("original unexpected trap evidence changed")
        inspected.append({"logical_id":ident,"cycles":row["cycles"],"retired_instructions":row["retired_instructions"],"trap_count":row["trap_count"],
            "unexpected_trap":{"fault_pc":"00000010","raw":"00000000","mcause":"00000002","mtval":"00000000","target":"00000180"},
            "completion_store_valid":True,"interpretation":"termination only; intended mixed-width scenario was not reached"})
    disposition={"schema_id":"stage16.8b-original-iss-correction-disposition-v1","status":"ORIGINAL_ISS_QUALIFIED_SCENARIO_INVALID",
        "original_preparation":"reports/stage16_8a_preparations/run_20261118T_final18_preoutcome_v9",
        "original_iss_directory":"reports/stage16_8b_references/run_20261119T_final18_iss_v1",
        "original_iss_manifest_sha256":refhash,"original_protocol_sha256":REQUIRED_PARENT_PROTOCOL,
        "inspection_timing":"post-ISS inspection; successor protocol frozen before corrected-program execution and before final RTL outcomes; not completely outcome-blind",
        "finding":"All three mixed-width programs sequentially executed zero-filled memory at PC 0x10 and trapped before 0xfc. The later completion stores show termination, not intended-scenario validity.",
        "affected_programs":inspected,"original_manifest_preserved":True}
    provenance={"schema_id":"stage16.8b-corrected-preparation-provenance-v1","status":"CORRECTED_STATIC_PREPARATION_COMPLETE_NO_OUTCOMES",
        "parent_evaluation_freeze_sha256":REQUIRED_OLD_EVAL,"parent_model_bundle_sha256":REQUIRED_MODEL,"parent_model_freeze_sha256":REQUIRED_MODEL_FREEZE,
        "parent_protocol_sha256":REQUIRED_PARENT_PROTOCOL,"correction_protocol_sha256":protocol_hash,
        "original_iss_manifest_sha256":refhash,"corrected_corpus_manifest_sha256":corpus.sha_file(NEW/"evaluation_corpus_manifest.json"),
        "changed_source_image_pairs":changed,"unchanged_source_image_pairs":unchanged,"unchanged_pair_count":len(unchanged),
        "identity_count":18,"family_group_count":6,"eligible_program_count":18,"contaminated_group_count":0,
        "outcomes_generated":False,"iss_preparations":0,"simulator_runs":0}
    seal.writej(NEW/"correction_disposition.json",disposition);seal.writej(NEW/"preparation_provenance.json",provenance)
    return {"status":"STAGE16_8B_CORRECTED_STATIC_PREPARATION PASS","identity_count":18,"changed_programs":3,"unchanged_pairs":15,"groups":6,"eligible_programs":18}

def finalize_predictions()->dict:
    manifest=readj(NEW/"evaluation_corpus_manifest.json");contract=readj(NEW/"candidate_contract.json");pred=readj(NEW/"predictions.json")
    modelm=readj(MODEL/"final_model_bundle_manifest.json")
    report=seal.validate_predictions(pred,contract,set(contract["reachable_bins"]),
        {(x["coverage_feature_set"],x["cost_feature_set"]) for x in modelm["feature_pairs"]},modelm["protocol_sha256"])
    if report.get("status")!="PASS" or report.get("candidate_view_rows")!=144:raise ValueError("corrected prediction key/status validation failed")
    if [x["logical_id"] for x in readj(NEW/"predictor_input.json")["candidates"]]!=manifest["identities"]:raise ValueError("corrected inference identity order mismatch")
    seal.make_policy_orders(NEW)
    frozen=seal.seal(NEW,MODEL)
    return {"status":"STAGE16_8B_CORRECTED_PREDICTIONS_SEALED PASS","prediction_validation":report,"evaluation_freeze_sha256":frozen["freeze_sha256"],
        "policy_order_validation":frozen["policy_order_validation"]}

def record_inference_success()->dict:
    timing=NEW/"inference_timing.json";pred=NEW/"predictions.json";inp=NEW/"predictor_input.json"
    if not pred.is_file() or not inp.is_file():raise FileNotFoundError("predictor-only inference input/output missing")
    if timing.exists():
        previous=readj(timing)
        if previous.get("status")=="FAILED":
            failed=NEW/"inference_attempt_1_failed.json"
            if failed.exists():raise FileExistsError("failed inference attempt evidence already captured")
            failed.write_bytes(timing.read_bytes())
        else:raise FileExistsError("inference timing record is not the expected failed first attempt")
    model=readj(MODEL/"final_model_bundle_manifest.json")
    doc={"schema_id":"stage16.8a-inference-timing-v1","status":"PREDICTOR_ONLY_INFERENCE_COMPLETE","start_utc":None,
        "end_utc":datetime.now(timezone.utc).isoformat(),"elapsed_seconds":None,"timing_available":False,"return_code":0,
        "input_sha256":corpus.sha_file(inp),"model_bundle_sha256":model["bundle_sha256"],"output_sha256":corpus.sha_file(pred),
        "command_scope":"Frozen predictor-only MATLAB inference; no fitting or outcome access.",
        "execution_evidence":"MATLAB emitted STAGE16_7B_INFERENCE PASS candidates=18 views=8 bins=277 outcome_fields=0",
        "failed_attempt_record":"inference_attempt_1_failed.json" if (NEW/"inference_attempt_1_failed.json").exists() else None,
        "timing_limitation":"Elapsed time is unavailable because the direct MATLAB recovery invocation was not externally timed."}
    seal.writej(timing,doc)
    return {"status":"STAGE16_8B_PREDICTOR_ONLY_INFERENCE_RECORD PASS","prediction_sha256":doc["output_sha256"],"elapsed_seconds":None}

if __name__=="__main__":
    import argparse
    ap=argparse.ArgumentParser();ap.add_argument("action",choices=("prepare-record","record-inference","finalize-predictions"));a=ap.parse_args()
    result={"prepare-record":prepare_record,"record-inference":record_inference_success,"finalize-predictions":finalize_predictions}[a.action]()
    print(json.dumps(result,sort_keys=True))
