#!/usr/bin/env python3
"""Checkpointed production final-model runner. Never opens final-evaluation data."""
from __future__ import annotations
import argparse
import json
import os
import shutil
import subprocess
import sys
from pathlib import Path

HERE = Path(__file__).resolve().parent
ROOT = HERE.parents[2]
sys.path.insert(0, str(HERE))
from prepare_final_inputs import prepare  # noqa: E402
from protocol_v15 import load_frozen_protocol, sha  # noqa: E402
from verify_final_bundle import validate_run  # noqa: E402
from validate_final_result import validate_saved  # noqa: E402

MATLAB_DEFAULT = Path(r"C:\Program Files\MATLAB\R2025a\bin\matlab.exe")
DISK_RESERVE_BYTES = 2 * 1024 * 1024 * 1024
SOURCE_RELS = [
    "scripts/machine_learning/stage16_7b/freeze_protocol_v15.py",
    "scripts/machine_learning/stage16_7b/protocol_v15.py",
    "scripts/machine_learning/stage16_7b/prepare_final_inputs.py",
    "scripts/machine_learning/stage16_7b/run_final_fit.py",
    "scripts/machine_learning/stage16_7b/final_gate.py",
    "scripts/machine_learning/stage16_7b/policy_dispatch.py",
    "scripts/machine_learning/stage16_7b/validate_final_predictions.py",
    "scripts/machine_learning/stage16_7b/validate_final_result.py",
    "scripts/machine_learning/stage16_7b/freeze_final_bundle.py",
    "scripts/machine_learning/stage16_7b/seal_prospective_predictions.py",
    "scripts/machine_learning/stage16_7b/verify_final_bundle.py",
    "scripts/machine_learning/stage16_7b/s16_7b_fit_final.m",
    "scripts/machine_learning/stage16_7b/s16_7b_finalize.m",
    "scripts/machine_learning/stage16_7b/s16_7b_write_json_atomic.m",
    "scripts/machine_learning/stage16_7b/s16_7b_infer_final.m",
    "scripts/machine_learning/stage16_7b/s16_7b_validate_bundle.m",
    "scripts/machine_learning/stage16_7b/s16_7b_verify_run_contract.m",
    "scripts/machine_learning/stage16_7b/s16_7b_verify_checkpoint.m",
    "scripts/machine_learning/stage16_7b/stage16_7b_tests.cmd",
    "scripts/machine_learning/stage16_7b/test_stage16_7b.m",
    "scripts/machine_learning/stage16_7b/test_stage16_7b.py",
    "scripts/machine_learning/stage16_7b/run_synthetic_e2e.py",
    "scripts/machine_learning/stage16_7b/s16_7b_synthetic_e2e.m",
    "scripts/machine_learning/stage16_4/s16_4_load_inputs.m",
    "scripts/machine_learning/stage16_4/s16_4_import_csv_table.m",
    "scripts/machine_learning/stage16_4/s16_4_sha_file.m",
    "scripts/machine_learning/stage16_7a/s16_7a_load_training.m",
]


def atomic_json(path: Path, value: object) -> None:
    if path.exists():
        raise FileExistsError(path)
    temp = path.with_name(path.name + ".tmp")
    with temp.open("x", encoding="utf-8", newline="\n") as f:
        json.dump(value, f, sort_keys=True, indent=2, allow_nan=False)
        f.write("\n")
        f.flush()
        os.fsync(f.fileno())
    temp.replace(path)


def run(output_rel: str, *, resume: bool, matlab: Path = MATLAB_DEFAULT) -> Path:
    protocol, protocol_sha = load_frozen_protocol()
    out = ROOT / output_rel
    if out.exists() and not resume:
        raise FileExistsError(f"refusing to overwrite final-fit run: {out}")
    if resume and not out.is_dir():
        raise FileNotFoundError(f"cannot resume absent final-fit run: {out}")
    if resume and (out / "final_model_bundle.mat").is_file():
        raise FileExistsError("final bundle already assembled; use standalone verification")
    if not resume:
        out.mkdir(parents=True, exist_ok=False)
    source_rels = sorted(set(SOURCE_RELS) | set(protocol["stage16_7b_final_freeze"]["source_and_input_hashes"]["raw_sha256_production_helpers"]))
    sources = [{"path": rel, "sha256": sha(ROOT / rel)} for rel in source_rels]
    inputs = [{"path": rel, "sha256": sha(ROOT / rel)} for rel in protocol["stage16_7b_final_freeze"]["source_and_input_hashes"]["raw_sha256_inputs"]]
    inputs_path = out / "authorized_final_training_rows.json"
    if not resume:
        snap = out / "source_snapshot"
        for rel in source_rels:
            target = snap / rel
            target.parent.mkdir(parents=True, exist_ok=True)
            shutil.copyfile(ROOT / rel, target)
        prepare(inputs_path)
    if not inputs_path.is_file():
        raise ValueError("resume is missing authorized final-fit input package")
    input_package_sha = sha(inputs_path)
    contract = {"schema_id": "stage16.7b-final-fit-run-contract-v1", "protocol_sha256": protocol_sha,
                "input_hashes": inputs, "prepared_training_input_sha256": input_package_sha,
                "source_hashes": sources, "populations": {"historical_train": 196, "development": 32,
                "pilots": 0, "historical_validation": 0, "historical_test": 0, "final_evaluation": 0},
                "tasks": {"coverage": 2 * 2 * 277, "cycle": 2 * 2,
                "feature_pairs": protocol["feature_cost_combinations"]},
                "rng": "twister; protocol v1.5.0 exact Stage 16.4 seeds", "mode": "production_final_fit"}
    contract_path = out / "run_contract.json"
    if resume:
        saved = json.loads(contract_path.read_text(encoding="utf-8"))
        if saved != contract:
            raise ValueError("final-fit resume contract differs from frozen source/input/protocol/task hashes")
    else:
        atomic_json(contract_path, contract)
        free = shutil.disk_usage(out).free
        if free < DISK_RESERVE_BYTES:
            raise OSError(f"disk preflight failed: free={free} reserve={DISK_RESERVE_BYTES}")
        atomic_json(out / "run_status.json", {"status": "IN_PROGRESS", "contract_sha256": sha(contract_path),
                    "disk_free_at_start": free, "disk_reserve_bytes": DISK_RESERVE_BYTES})
    matlab_call = (f"addpath('{(ROOT / 'scripts/machine_learning/stage16_4').as_posix()}');"
                   f"addpath('{(ROOT / 'scripts/machine_learning/stage16_7a').as_posix()}');"
                   f"addpath('{(ROOT / 'scripts/machine_learning/stage16_7b').as_posix()}');"
                   f"s16_7b_fit_final('{ROOT.as_posix()}','{out.as_posix()}','{inputs_path.as_posix()}',{str(resume).lower()});")
    child_env = os.environ.copy()
    child_env["PYTHON"] = sys.executable
    result = subprocess.run([str(matlab), "-batch", matlab_call], cwd=ROOT, text=True, capture_output=True, env=child_env)
    if result.stdout:
        sys.stdout.write(result.stdout)
    if result.stderr:
        sys.stderr.write(result.stderr)
    if result.returncode:
        raise RuntimeError(f"MATLAB final-fit failed ({result.returncode}); completed checkpoints retained")
    summary = validate_run(out)
    saved_validation = validate_saved(out)
    status_path = out / "run_status.json"
    previous = json.loads(status_path.read_text(encoding="utf-8"))
    if previous.get("status") != "FINAL_MODEL_BUNDLE_ASSEMBLED_VALIDATION_REQUIRED":
        raise ValueError("run status is not at the expected pre-validation state")
    final_status = {"status": "FINAL_BUNDLE_VALIDATED", "contract_sha256": sha(contract_path),
                    "bundle_sha256": summary["bundle_sha256"], "checkpoint_markers": summary["checkpoint_markers"],
                    "validated_prediction_keys": saved_validation["matched_key_count"],
                    "final_evaluation_values_read": False, "fitting_repeated_during_finalization": False}
    temp = status_path.with_name("run_status.json.tmp")
    with temp.open("x", encoding="utf-8", newline="\n") as f:
        json.dump(final_status, f, sort_keys=True, indent=2); f.write("\n"); f.flush(); os.fsync(f.fileno())
    temp.replace(status_path)
    return out


if __name__ == "__main__":
    ap = argparse.ArgumentParser()
    ap.add_argument("output")
    ap.add_argument("--resume", action="store_true")
    ap.add_argument("--matlab", type=Path, default=MATLAB_DEFAULT)
    args = ap.parse_args()
    run(args.output, resume=args.resume, matlab=args.matlab)
