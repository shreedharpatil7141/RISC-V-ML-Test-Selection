#!/usr/bin/env python3
"""Verify completed Stage 16.7B fit blocks and finalize them without fitting."""
from __future__ import annotations
import argparse
import hashlib
import json
import os
import shutil
import subprocess
import sys
from pathlib import Path

HERE = Path(__file__).resolve().parent
ROOT = HERE.parents[2]
sys.path.insert(0, str(HERE))
from protocol_v15 import load_frozen_protocol, sha  # noqa: E402

RECOVERY_SOURCES = [
    "scripts/machine_learning/stage16_7b/recover_final_fit.py",
    "scripts/machine_learning/stage16_7b/s16_7b_recover_final.m",
    "scripts/machine_learning/stage16_7b/s16_7b_finalize.m",
    "scripts/machine_learning/stage16_7b/s16_7b_write_json_atomic.m",
    "scripts/machine_learning/stage16_7b/s16_7b_infer_final.m",
    "scripts/machine_learning/stage16_7b/s16_7b_validate_bundle.m",
    "scripts/machine_learning/stage16_7b/s16_7b_verify_checkpoint.m",
    "scripts/machine_learning/stage16_7b/validate_final_predictions.py",
    "scripts/machine_learning/stage16_7b/validate_final_result.py",
    "scripts/machine_learning/stage16_7b/verify_final_bundle.py",
    "scripts/machine_learning/stage16_7b/protocol_v15.py",
    "scripts/machine_learning/stage16_7a/s16_7a_load_training.m",
    "scripts/machine_learning/stage16_4/s16_4_sha_file.m",
]
EXPECTED = 1116


def atomic_json(path: Path, value: object) -> None:
    tmp = path.with_name(path.name + ".tmp")
    with tmp.open("x", encoding="utf-8", newline="\n") as f:
        json.dump(value, f, sort_keys=True, indent=2, allow_nan=False)
        f.write("\n"); f.flush(); os.fsync(f.fileno())
    tmp.replace(path)


def verify_producer(source: Path) -> tuple[dict, dict, dict]:
    contract_path = source / "run_contract.json"
    status_path = source / "run_status.json"
    input_path = source / "authorized_final_training_rows.json"
    contract = json.loads(contract_path.read_text(encoding="utf-8"))
    status = json.loads(status_path.read_text(encoding="utf-8"))
    package = json.loads(input_path.read_text(encoding="utf-8"))
    _, protocol_sha = load_frozen_protocol()
    contract_sha = sha(contract_path)
    if contract.get("schema_id") != "stage16.7b-final-fit-run-contract-v1" or contract.get("mode") != "production_final_fit":
        raise ValueError("unsupported producer contract")
    if contract.get("protocol_sha256") != protocol_sha or status.get("contract_sha256") != contract_sha:
        raise ValueError("producer protocol or run-status contract hash mismatch")
    if status.get("status") != "IN_PROGRESS":
        raise ValueError("source run is not the expected failed-but-unfinalized fit")
    if sha(input_path) != contract.get("prepared_training_input_sha256"):
        raise ValueError("authorized training input package hash mismatch")
    if package.get("schema_id") != "stage16.7b-authorized-final-training-input-v1" or \
            package.get("final_evaluation_values_read") is not False or \
            package.get("historical_validation_test_values_read") is not False or \
            package.get("pilots_included") is not False or \
            len(package.get("historical_training_ids", [])) != 196 or len(package.get("development_rows", [])) != 32:
        raise ValueError("authorized final-fit population/access contract mismatch")
    ids = package["historical_training_ids"] + [r["logical_id"] for r in package["development_rows"]]
    if len(ids) != 228 or len(set(ids)) != 228 or len(package.get("identity_lineage", [])) != 228:
        raise ValueError("producer training identity inventory is not 228 unique rows")
    if len({r["group_id"] for r in package["identity_lineage"]}) != 77:
        raise ValueError("producer transitive group count differs from v1.5")
    for item in contract.get("source_hashes", []):
        rel, digest = item.get("path"), item.get("sha256")
        snap = source / "source_snapshot" / Path(rel or "")
        if not rel or not snap.is_file() or sha(snap) != digest:
            raise ValueError(f"producer source snapshot mismatch: {rel}")
    for item in contract.get("input_hashes", []):
        rel, digest = item.get("path"), item.get("sha256")
        live = ROOT / Path(rel or "")
        if not rel or not live.is_file() or sha(live) != digest:
            raise ValueError(f"frozen producer input mismatch: {rel}")
    markers = list((source / "checkpoints").rglob("*.checkpoint.json"))
    if len(markers) != EXPECTED:
        raise ValueError(f"expected {EXPECTED} checkpoint markers, found {len(markers)}")
    tasks: set[str] = set()
    counts = {"coverage": 0, "cycle": 0, "preprocessing": 0}
    for marker in markers:
        rec = json.loads(marker.read_text(encoding="utf-8"))
        task = rec.get("task_key", "")
        artifact = Path(rec.get("artifact_path", ""))
        if not artifact.is_absolute():
            artifact = marker.with_suffix("").with_suffix(".mat")
        if rec.get("schema_id") != "stage16.7b-final-fit-checkpoint-v1" or rec.get("complete") is not True:
            raise ValueError(f"checkpoint is incomplete/unsupported: {marker.relative_to(source)}")
        if rec.get("contract_sha256") != contract_sha or rec.get("protocol_sha256") != protocol_sha or \
                rec.get("prepared_training_input_sha256") != contract["prepared_training_input_sha256"]:
            raise ValueError(f"checkpoint execution contract mismatch: {marker.relative_to(source)}")
        if not artifact.is_file() or sha(artifact) != rec.get("artifact_sha256"):
            raise ValueError(f"checkpoint artifact hash mismatch: {marker.relative_to(source)}")
        if task in tasks:
            raise ValueError(f"duplicate checkpoint task key: {task}")
        tasks.add(task)
        kind = task.split("|", 1)[0]
        if kind not in counts:
            raise ValueError(f"unexpected checkpoint task kind: {task}")
        counts[kind] += 1
    if counts != {"coverage": 1108, "cycle": 4, "preprocessing": 4}:
        raise ValueError(f"checkpoint kind inventory mismatch: {counts}")
    expected_tasks = {f"preprocessing|{sim}|{feature}" for sim in ("xsim", "verilator")
                      for feature in ("frozen_original", "enriched_v1_4")}
    expected_tasks |= {f"cycle|{sim}|{feature}" for sim in ("xsim", "verilator")
                       for feature in ("frozen_original", "enriched_v1_4")}
    bins = {r["bin_id"] for r in package["coverage_dictionary"] if r.get("reachability") == "reachable"}
    if len(bins) != 277:
        raise ValueError("prepared dictionary does not contain exactly 277 reachable bins")
    expected_tasks |= {f"coverage|{sim}|{feature}|{bin_id}" for sim in ("xsim", "verilator")
                       for feature in ("frozen_original", "enriched_v1_4") for bin_id in bins}
    if tasks != expected_tasks:
        raise ValueError(f"checkpoint task keys differ: missing={len(expected_tasks-tasks)} extra={len(tasks-expected_tasks)}")
    return contract, package, {"status": status["status"], "contract_sha256": contract_sha,
                               "checkpoint_count": len(markers), "checkpoint_counts": counts,
                               "source_snapshot_count": len(contract["source_hashes"]),
                               "input_hash_count": len(contract["input_hashes"])}


def finish_existing(source: Path, destination: Path) -> Path:
    source = source.resolve(); destination = destination.resolve()
    contract, _, audit = verify_producer(source)
    record_path = destination / "recovery_provenance.json"
    record = json.loads(record_path.read_text(encoding="utf-8"))
    if record.get("schema_id") != "stage16.7b-no-refit-recovery-v1" or \
            record.get("producer_contract_sha256") != sha(source / "run_contract.json") or \
            record.get("verified_checkpoint_count") != EXPECTED or record.get("fitting_repeated") is not False:
        raise ValueError("existing recovery output is not bound to the verified producer contract")
    for item in record.get("recovery_source_hashes", []):
        rel = item.get("path"); snap = destination / "recovery_source_snapshot" / Path(rel or "")
        if not rel or not snap.is_file() or sha(snap) != item.get("sha256"):
            raise ValueError(f"recovery source snapshot mismatch: {rel}")
    validation_sources = [
        "scripts/machine_learning/stage16_7b/recover_final_fit.py",
        "scripts/machine_learning/stage16_7b/verify_final_bundle.py",
        "scripts/machine_learning/stage16_7b/validate_final_result.py",
        "scripts/machine_learning/stage16_7b/validate_final_predictions.py",
    ]
    validation_hashes = [{"path": rel, "sha256": sha(ROOT / rel)} for rel in validation_sources]
    validation_snapshot = destination / "recovery_validation_source_snapshot"
    for item in validation_hashes:
        out = validation_snapshot / Path(item["path"]); out.parent.mkdir(parents=True, exist_ok=True)
        shutil.copyfile(ROOT / item["path"], out)
    manifest = json.loads((destination / "final_model_bundle_manifest.json").read_text(encoding="utf-8"))
    pred_record = manifest.get("prediction_validation", {})
    from validate_final_result import validate_prediction_files, validate_saved
    replay = validate_prediction_files(destination, manifest["protocol_sha256"], pred_record["candidate_input_path"])
    if replay.get("candidate_count") != 228 or replay.get("matched_key_count") != 1824:
        raise ValueError(f"recovered prediction inventory mismatch: {replay}")
    record["status"] = "RECOVERED_FINAL_BUNDLE_VALIDATED"
    record["recovered_bundle_sha256"] = sha(destination / "final_model_bundle.mat")
    record["recovered_prediction_validation"] = replay
    record["recovery_validation_source_hashes"] = validation_hashes
    record["recovery_artifacts"] = {name: sha(destination / name) for name in
                                     ("final_model_bundle.mat", "final_model_bundle_manifest.json", "validation_predictions.json")}
    atomic_json(record_path, record)
    from verify_final_bundle import validate_run
    summary = validate_run(destination); validate_saved(destination)
    print(f"STAGE16_7B_RECOVERY_VALIDATION PASS checkpoints={summary['checkpoint_markers']} candidates=228 keys=1824 fitting=0 replay=0")
    return destination


def recover(source: Path, destination: Path, matlab: Path) -> Path:
    source = source.resolve(); destination = destination.resolve()
    if source == destination or destination.exists():
        raise FileExistsError(f"recovery destination must be fresh and distinct: {destination}")
    contract, _, audit = verify_producer(source)
    _, protocol_sha = load_frozen_protocol()
    recovery_sources = [{"path": rel, "sha256": sha(ROOT / rel)} for rel in RECOVERY_SOURCES]
    destination.mkdir(parents=True, exist_ok=False)
    shutil.copyfile(source / "run_contract.json", destination / "run_contract.json")
    shutil.copyfile(source / "authorized_final_training_rows.json", destination / "authorized_final_training_rows.json")
    shutil.copytree(source / "source_snapshot", destination / "source_snapshot")
    shutil.copytree(source / "checkpoints", destination / "checkpoints")
    snap_root = destination / "recovery_source_snapshot"
    for item in recovery_sources:
        rel = item["path"]; out = snap_root / Path(rel); out.parent.mkdir(parents=True, exist_ok=True)
        shutil.copyfile(ROOT / rel, out)
    record = {"schema_id": "stage16.7b-no-refit-recovery-v1", "status": "RECOVERY_IN_PROGRESS",
              "producer_run_dir": source.relative_to(ROOT).as_posix(),
              "producer_contract_sha256": sha(source / "run_contract.json"), "protocol_sha256": protocol_sha,
              "producer_run_status": audit["status"], "verified_checkpoint_count": audit["checkpoint_count"],
              "checkpoint_counts": audit["checkpoint_counts"],
              "producer_source_snapshot_count": audit["source_snapshot_count"],
              "producer_input_hash_count": audit["input_hash_count"],
              "producer_source_hashes": contract["source_hashes"], "producer_input_hashes": contract["input_hashes"],
              "recovery_source_hashes": recovery_sources,
              "fitting_repeated": False, "final_evaluation_values_read": False,
              "aggregate_timing_status": "unavailable_original_writer_failed; per-block timings remain in checkpoints"}
    atomic_json(destination / "recovery_provenance.json", record)
    matlab_call = (f"addpath('{(ROOT / 'scripts/machine_learning/stage16_4').as_posix()}');"
                   f"addpath('{(ROOT / 'scripts/machine_learning/stage16_7a').as_posix()}');"
                   f"addpath('{(ROOT / 'scripts/machine_learning/stage16_7b').as_posix()}');"
                   f"s16_7b_recover_final('{ROOT.as_posix()}','{source.as_posix()}','{destination.as_posix()}',"
                   f"'{(destination / 'authorized_final_training_rows.json').as_posix()}');")
    env = os.environ.copy(); env["PYTHON"] = sys.executable
    result = subprocess.run([str(matlab), "-batch", matlab_call], cwd=ROOT, text=True, capture_output=True, env=env)
    if result.stdout: sys.stdout.write(result.stdout)
    if result.stderr: sys.stderr.write(result.stderr)
    if result.returncode:
        raise RuntimeError(f"MATLAB no-refit recovery failed ({result.returncode}); recovery output retained")
    return finish_existing(source, destination)


if __name__ == "__main__":
    ap = argparse.ArgumentParser()
    ap.add_argument("producer_run", type=Path)
    ap.add_argument("recovery_output", type=Path)
    ap.add_argument("--matlab", type=Path, default=Path(r"C:\Program Files\MATLAB\R2025a\bin\matlab.exe"))
    ap.add_argument("--validate-existing", action="store_true", help="validate completed saved outputs without model replay")
    args = ap.parse_args()
    source = args.producer_run if args.producer_run.is_absolute() else ROOT / args.producer_run
    output = args.recovery_output if args.recovery_output.is_absolute() else ROOT / args.recovery_output
    if args.validate_existing:
        finish_existing(source, output)
    else:
        recover(source, output, args.matlab)
