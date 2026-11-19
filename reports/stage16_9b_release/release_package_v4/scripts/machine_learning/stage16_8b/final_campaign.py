"""Run and validate the exact corrected final corpus. Outcomes are evaluator-only."""
from __future__ import annotations

import argparse
import json
import os
import re
import shutil
import shlex
import subprocess
import sys
from pathlib import Path

import prepare_corrected_references as refs
import validate_corrected_references as saved_refs
import run_fetch_fault_engineering as engineering
import run_stage7_enabled as stage7
import stage9_coverage as coverage
from stage9_run_provenance import capture_snapshot

ROOT = refs.ROOT
SHA = refs.sha_file
REFERENCE_DIR = ROOT / "reports/stage16_8b_references/run_corrected_v165_scenario_checked_iss_v2_mtvalfix"
REFERENCE_SHA = "d584d35dd5acbb435ba45cdc928da591e794759538219c06e35356d65fdcda59"
ENGINEERING = ROOT / "reports/stage16_8b_fetch_fault_engineering/run_20261119T_mtval_fix_v5"
RTL_LIST = refs.SIM / "stage4_4_rtl.f"
BENCHES = [ROOT / "verification/environment" / name for name in (
    "tb_rv_core.sv", "tb_rv_pipe_stage4.sv", "tb_rv_stage7.sv", "tb_rv_stage8.sv")]
CORES = ("golden", "pipe")
SIMULATORS = ("xsim", "verilator")
ROLE = "final_evaluation"
REVISION = "split_parcel_mtval_20261119"


def require(condition, message):
    if not condition:
        raise ValueError(message)


def check_hash(path, digest):
    require(path.is_file() and SHA(path) == digest, f"missing or changed artifact: {path}")


def terminal(log):
    content = stage7.launch.terminal(log)
    require(content.count("TEST_RESULT: PASS") == 1 and "TIMEOUT" not in content
            and "cause=0 expect=0" in content, f"invalid terminal result: {log}")
    return content


def exact_inventory(actual, expected, label):
    require(actual == expected and len(set(actual)) == len(expected),
            f"{label}: wrong, missing, reordered or duplicate identities")


def verify_engineering(engineering_dir=ENGINEERING):
    engineering_dir = Path(engineering_dir)
    manifest_path = engineering_dir / "engineering_manifest.json"
    manifest = refs.readj(manifest_path)
    require(manifest["status"] == "ISS_FIXTURES_PASS", "engineering ISS failed")
    exact_inventory([row["name"] for row in manifest["cases"]], list(engineering.NAMES), "engineering ISS")
    for rel, digest in manifest["source_hashes"].items():
        check_hash(ROOT / rel, digest)
        check_hash(engineering_dir / "source_snapshot" / Path(rel).name, digest)
    for row in manifest["cases"]:
        name = row["name"]
        check_hash(ROOT / row["source"], row["source_sha256"])
        check_hash(engineering_dir / row["image"], row["image_sha256"])
        for suffix, field in (("trace", "trace_sha256"), ("trap.tsv", "trap_sha256")):
            check_hash(engineering_dir / "iss" / f"{name}.{suffix}", row[field])
        if name in ("split_second_parcel", "stall_retains_second_parcel_fault"):
            require(row["checks"]["original_pc_as_mtval_mutation_rejected"] == "PASS",
                    f"missing original defect check: {name}")
    records = {"iss": SHA(manifest_path)}
    for sim in SIMULATORS:
        directory = engineering_dir / f"rtl_{sim}"
        path = directory / "rtl_validation.json"
        record = refs.readj(path)
        require(record["status"] == "RTL_ENGINEERING_PASS" and record["simulator"] == sim,
                f"{sim}: focused engineering gate failed")
        required = {p.relative_to(ROOT).as_posix() for p in [RTL_LIST, *BENCHES[:3],
                    refs.SIM / "rv32imc_iss.py", refs.SIM / "run_fetch_fault_engineering.py",
                    *(ROOT / rel for rel in (
                        "rtl/core/rv_core_pipe.sv", "rtl/core/rv_core_single.sv",
                        "rtl/packages/rv_pipe_pkg.sv", "rtl/pipeline/rv_if_stage.sv",
                        "rtl/pipeline/rv_id_stage.sv", "rtl/pipeline/rv_ex_stage.sv",
                        "rtl/pipeline/rv_pipe_regs.sv"))]}
        require(required <= record["producer_hashes"].keys(), f"{sim}: incomplete producer inventory")
        for rel, digest in record["producer_hashes"].items():
            check_hash(ROOT / rel, digest)
        exact_inventory([(row["core"], row["name"]) for row in record["cases"]],
                        [(core, name) for core in CORES for name in engineering.NAMES], sim)
        for row in record["cases"]:
            name, core = row["name"], row["core"]
            prefix = directory / f"{name}.{core}"
            require(row["terminal"] == "PASS", f"failed engineering case: {prefix}")
            terminal(Path(f"{prefix}.log"))
            for suffix, field in (("trace", "trace_sha256"), ("trap.tsv", "trap_sha256"), ("mcov", "mcov_sha256")):
                check_hash(Path(f"{prefix}.{suffix}"), row[field])
            stage7.compare(Path(f"{prefix}.trace").read_text("ascii"),
                    (engineering_dir / "iss" / f"{name}.trace").read_text("ascii"), str(prefix))
            require(engineering.parse_traps(Path(f"{prefix}.trap.tsv")) ==
                    engineering.parse_traps(engineering_dir / "iss" / f"{name}.trap.tsv"),
                    f"engineering trap mismatch: {prefix}")
            if core == "pipe":
                evidence = Path(f"{prefix}.mcov").read_text("ascii")
                if name == "redirect_kills_younger_fetch_fault":
                    require("C SQUASH_REDIRECT 00010000 " in evidence, "missing redirect squash")
                if name == "stall_retains_second_parcel_fault":
                    require("C DIV_HOLD 0000fffa " in evidence and "M TRAP 0000fffe " in evidence,
                            "missing divider hold or fault retirement evidence")
        records[sim] = SHA(path)
    return records


def gate(preparation_dir=refs.PREP, reference_dir=REFERENCE_DIR, engineering_dir=ENGINEERING):
    engineering_records = verify_engineering(engineering_dir)
    preparation_dir, reference_dir = Path(preparation_dir), Path(reference_dir)
    refs.verify_sealed_inputs(preparation_dir)
    path = reference_dir / "iss_reference_manifest.json"
    check_hash(path, REFERENCE_SHA)
    validation = saved_refs.validate(reference_dir)
    require(validation["status"] == "PASS", "independent ISS scenario gate failed")
    manifest = refs.readj(path)
    inputs = [path, reference_dir / "reference_validation.json", refs.PROTOCOL,
              preparation_dir / "evaluation_freeze.json", preparation_dir / "evaluation_corpus_manifest.json",
              preparation_dir / "pre_execution_metadata.json"]
    recorded = refs.readj(inputs[1])
    require(recorded == validation, "saved ISS validation differs from fresh verification")
    for entry in manifest["producer_sources"]:
        check_hash(ROOT / entry["path"], entry["sha256"])
        check_hash(reference_dir / entry["snapshot"], entry["sha256"])
        inputs.extend((ROOT / entry["path"], reference_dir / entry["snapshot"]))
    for sim in SIMULATORS:
        inputs.append(Path(engineering_dir) / f"rtl_{sim}" / "rtl_validation.json")
    inputs.append(Path(engineering_dir) / "engineering_manifest.json")
    metadata = refs.readj(preparation_dir / "pre_execution_metadata.json")
    exact_inventory([row["logical_id"] for row in metadata],
                    [row["logical_id"] for row in manifest["programs"]], "final reference")
    cases = []
    for row, ref, captured in zip(metadata, manifest["programs"], manifest["captured_images"], strict=True):
        require(row["role"] == ROLE and row["entry_address"] == 0 and not row["interrupt_schedule"]
                and row["configuration"] == coverage.CONFIGS["stage8"]
                and row["logical_id"] == captured["logical_id"], "unsupported final execution contract")
        require(re.fullmatch(r"[a-z0-9_]+", row["name"]) and row["name"] == ref["name"],
                "invalid final case name")
        source = preparation_dir / "prepared" / row["source_path"]
        image = reference_dir / captured["image_snapshot"]
        check_hash(source, row["source_file_sha256"])
        check_hash(image, row["image_file_sha256"])
        inputs.extend((source, image))
        inputs.extend(reference_dir / "iss" / ref[key] for key in
                      ("trace_path", "trap_path", "z_path", "atomic_path"))
        cases.append((row, ref, source, image))
    return cases, inputs, {
        "role": ROLE, "revision": REVISION, "reference_sha256": REFERENCE_SHA,
        "evaluation_freeze_sha256": refs.EVAL_FREEZE_SHA, "prediction_sha256": refs.PREDICTIONS_SHA,
        "protocol_sha256": refs.PROTOCOL_SHA, "model_freeze_sha256": refs.MODEL_FREEZE_SHA,
        "model_bundle_sha256": refs.BUNDLE_SHA, "focused_engineering": engineering_records,
        "identities": [row["logical_id"] for row in metadata],
        "program_count": 18, "unique_images": 15, "family_groups": 6,
    }


def execute_campaign(simulator, preparation_dir, reference_dir, engineering_dir, output_dir):
    require(simulator in SIMULATORS, f"unsupported simulator: {simulator}")
    output_dir = Path(output_dir).resolve()
    require(not output_dir.exists(), f"refusing existing campaign output directory: {output_dir}")
    cases, inputs, seal = gate(preparation_dir, reference_dir, engineering_dir)
    require(len(cases) == 18 and seal["program_count"] == 18 and len(set(seal["identities"])) == 18,
            "sealed final-evaluation inventory must contain exactly 18 unique identities")
    output_dir.mkdir(parents=True)
    adapter = output_dir / "runner_prepared"
    (adapter / "m_iss").mkdir(parents=True)
    (adapter / "stage8_hex").mkdir()
    metadata = refs.readj(Path(preparation_dir) / "pre_execution_metadata.json")
    manifest = refs.readj(Path(reference_dir) / "iss_reference_manifest.json")
    ref_by_id = {row["logical_id"]: row for row in manifest["programs"]}
    names=[]
    csv_path=adapter/"m_manifest.csv"
    import csv
    with csv_path.open("w",newline="",encoding="utf-8") as f:
        writer=csv.DictWriter(f,fieldnames=("name","hexpath","irq_pc","irq_levels","irq_wait_div","traps","retired","suite","seed","source"),lineterminator="\n")
        writer.writeheader()
        for row,ref,source,image in cases:
            name=row["name"]; names.append(name)
            shutil.copyfile(image,adapter/row["image_path"])
            for key in ("trace_path","trap_path","z_path"):
                shutil.copyfile(Path(reference_dir)/"iss"/ref[key],adapter/"m_iss"/(name+{"trace_path":".trace","trap_path":".trap.tsv","z_path":".z.tsv"}[key]))
            writer.writerow({"name":name,"hexpath":f"@PREPARED@/{row['image_path']}","irq_pc":"","irq_levels":"","irq_wait_div":"","traps":ref["trap_count"],"retired":ref["retired_instructions"],"suite":"stage8_seeded","seed":row["seed_hex"],"source":row["source_path"]})
    (adapter/"final_evaluation_case_list.txt").write_text("\n".join(names)+"\n",encoding="ascii",newline="\n")
    (adapter/"stage8_preparation.txt").write_text("Stage 16.8B final evaluation adapter; inputs copied from sealed preparation and references.\n",encoding="ascii",newline="\n")
    (adapter/"final_evaluation_manifest.json").write_text(json.dumps({"role":ROLE,"program_count":18,"identities":seal["identities"],"names":names,"programs":manifest["programs"]},indent=2)+"\n",encoding="utf-8")
    sources=[ROOT/"scripts/simulation/run_stage7_enabled.py",ROOT/"scripts/simulation/run_stage6_enabled.py",ROOT/"scripts/simulation/run_stage8_enabled.py",ROOT/"scripts/simulation/stage9_run_provenance.py",Path(__file__),*BENCHES,RTL_LIST]
    snapshot=capture_snapshot(output_dir/"campaign_snapshot",sources,inputs,[sys.executable,str(Path(__file__).resolve()),"campaign", "--simulator",simulator])
    runner=ROOT/"scripts/simulation/run_stage7_enabled.py"
    runner_out=output_dir/"simulator_output"
    if simulator=="xsim":
        command=[sys.executable,str(runner),"--sim","xsim","--stage8","--stage16-final-evaluation","--prepared",str(adapter),"--case-list",str(adapter/"final_evaluation_case_list.txt"),"--output-dir",str(runner_out)]
    else:
        def linux(path):
            p=Path(path).resolve(); return f"/mnt/{p.drive[0].lower()}/"+str(p)[len(p.drive)+1:].replace("\\","/")
        linux_root=linux(ROOT)
        runner_linux=linux(runner); adapter_linux=linux(adapter); out_linux=linux(runner_out)
        args=f"cd {shlex.quote(linux_root)} && python3 {shlex.quote(runner_linux)} --sim verilator --stage8 --stage16-final-evaluation --prepared {shlex.quote(adapter_linux)} --case-list {shlex.quote(adapter_linux+'/final_evaluation_case_list.txt')} --output-dir {shlex.quote(out_linux)}"
        command=[str(Path(os.environ.get("WINDIR",r"C:\\Windows"))/"System32"/"wsl.exe"),"-e","bash","-lc",args]
    record={"schema":"stage16.8b-final-campaign-v1","status":"RUNNING","role":ROLE,"simulator":simulator,"identities":seal["identities"],"program_count":18,"seal":seal,"snapshot":str(snapshot),"command":command,"runner_output":str(runner_out)}
    report=output_dir/"campaign_report.json";report.write_text(json.dumps(record,indent=2)+"\n",encoding="utf-8")
    try:
        with (output_dir/"campaign_launcher.log").open("wb") as log:
            completed=subprocess.run(command,cwd=ROOT,stdout=log,stderr=subprocess.STDOUT,check=False)
        record["return_code"]=completed.returncode
        record["status"]="PASS" if completed.returncode==0 else "FAILED"
        report.write_text(json.dumps(record,indent=2)+"\n",encoding="utf-8")
        return completed.returncode
    except Exception as exc:
        record.update(status="FAILED",failure=f"{type(exc).__name__}: {exc}")
        report.write_text(json.dumps(record,indent=2)+"\n",encoding="utf-8")
        raise


def main(argv=None):
    parser = argparse.ArgumentParser(description="Stage 16.8B final campaign evidence tools")
    commands = parser.add_subparsers(dest="operation", required=True)
    verify = commands.add_parser("verify-engineering", help="verify saved focused RTL engineering evidence")
    verify.add_argument("--preparation-dir", type=Path, default=refs.PREP,
                        help="preparation evidence directory (default: configured Stage 16.8B preparation)")
    verify.add_argument("--reference-dir", type=Path, default=REFERENCE_DIR,
                        help="reference evidence directory (default: configured Stage 16.8B references)")
    verify.add_argument("--engineering-dir", type=Path, default=ENGINEERING,
                        help="engineering evidence directory (default: configured Stage 16.8B engineering run)")
    campaign = commands.add_parser("campaign", help="execute one guarded Stage 16.8B final evaluation simulator campaign")
    campaign.add_argument("--simulator", required=True, choices=SIMULATORS)
    campaign.add_argument("--preparation-dir", required=True, type=Path)
    campaign.add_argument("--reference-dir", required=True, type=Path)
    campaign.add_argument("--engineering-dir", required=True, type=Path)
    campaign.add_argument("--output-dir", required=True, type=Path)
    export = commands.add_parser("export-observations", help="validate saved XSim and Verilator campaigns, then export evaluator-controlled observations")
    export.add_argument("--xsim-campaign",required=True,type=Path)
    export.add_argument("--verilator-campaign",required=True,type=Path)
    export.add_argument("--preparation-dir",required=True,type=Path)
    export.add_argument("--reference-dir",required=True,type=Path)
    export.add_argument("--engineering-dir",required=True,type=Path)
    export.add_argument("--output-dir",required=True,type=Path)
    args = parser.parse_args(argv)
    report_path = None
    try:
        if args.operation == "campaign":
            output = args.output_dir.resolve()
            report_path = output / "campaign_report.json"
            print(f"START Stage 16.8B {args.simulator} final campaign output={output}", flush=True)
            code = execute_campaign(args.simulator,args.preparation_dir,args.reference_dir,args.engineering_dir,output)
            status = "PASS" if code == 0 else "FAILED"
            print(f"FINAL Stage 16.8B {args.simulator} campaign status={status} report={report_path}", flush=True)
            return code
        if args.operation == "export-observations":
            from final_observations import export_both
            print("Validating saved XSim and Verilator campaigns; no simulation will be run.",flush=True)
            result=export_both(args.xsim_campaign,args.verilator_campaign,args.preparation_dir,
                               args.reference_dir,args.engineering_dir,args.output_dir)
            for sim,entry in result["campaigns"].items():
                print(f"PASS {sim}: observations={len(entry['identities'])} export={entry['export_path']} sha256={entry['export_sha256']}",flush=True)
            print(f"Saved-run validation report: {args.output_dir.resolve()/'saved_run_validation.json'}",flush=True)
            return 0
        result = verify_engineering(args.engineering_dir)
        print("Engineering evidence verification: PASS")
        for simulator, digest in result.items():
            print(f"{simulator}: {digest}")
        return 0
    except (ValueError, OSError, KeyError, TypeError, RuntimeError) as exc:
        if args.operation == "campaign":
            output = args.output_dir.resolve()
            report_path = report_path or output / "campaign_report.json"
            print(f"FINAL Stage 16.8B {args.simulator} campaign status=FAILED output={output} report={report_path}", file=sys.stderr, flush=True)
        print(f"{args.operation} failed: {exc}", file=sys.stderr, flush=True)
        return 1


if __name__ == "__main__":
    raise SystemExit(main())
