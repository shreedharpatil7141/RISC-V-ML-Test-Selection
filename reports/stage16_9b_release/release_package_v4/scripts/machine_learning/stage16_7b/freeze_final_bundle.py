#!/usr/bin/env python3
"""Seal validated models/policy inputs before any final outcome access."""
from __future__ import annotations
import argparse
import hashlib
import json
from pathlib import Path

ROOT = Path(__file__).resolve().parents[3]
from verify_final_bundle import validate_run  # noqa: E402
from validate_final_result import validate_saved  # noqa: E402


def sha(path: Path) -> str:
    return hashlib.sha256(path.read_bytes()).hexdigest()


def freeze(run_dir: Path, preoutcome_artifacts: list[Path]) -> Path:
    validate_run(run_dir)
    validate_saved(run_dir)
    record = run_dir / "model_freeze_record.json"
    seal = run_dir / "model_freeze_record.sha256"
    if record.exists() or seal.exists():
        raise FileExistsError("final freeze already exists; refusing overwrite")
    manifest = json.loads((run_dir / "final_model_bundle_manifest.json").read_text(encoding="utf-8"))
    inputs = [run_dir / "final_model_bundle.mat", run_dir / "final_model_bundle_manifest.json",
              run_dir / "run_contract.json"]
    recovery_record = run_dir / "recovery_provenance.json"
    if recovery_record.is_file():
        inputs.append(recovery_record)
    inputs += preoutcome_artifacts
    resolved = []
    for p in inputs:
        p = p if p.is_absolute() else run_dir / p
        if not p.is_file():
            raise FileNotFoundError(f"pre-outcome frozen artifact missing: {p}")
        resolved.append(p.resolve())
    if len(set(resolved)) != len(resolved):
        raise ValueError("duplicate artifact supplied to final freeze")
    artifacts = {}
    for p in resolved:
        try:
            rel = p.relative_to(run_dir.resolve()).as_posix()
        except ValueError as ex:
            raise ValueError("all pre-outcome freeze artifacts must be copied into the run directory") from ex
        artifacts[rel] = sha(p)
    payload = {"schema_id": "stage16.7b-final-model-freeze-v1", "status": "FINAL_MODEL_BUNDLE_SEALED",
               "protocol_version": "1.5.0", "protocol_sha256": manifest["protocol_sha256"],
               "bundle_manifest_sha256": sha(run_dir / "final_model_bundle_manifest.json"),
               "bundle_sha256": manifest["bundle_sha256"], "artifact_hashes": artifacts,
               "adaptive_scoring_frozen": True, "final_evaluation_values_read": False,
               "target_within_budget_success_probability": "unvalidated_not_exported"}
    if recovery_record.is_file():
        rec = json.loads(recovery_record.read_text(encoding="utf-8"))
        payload["recovery_provenance_sha256"] = sha(recovery_record)
        payload["producer_contract_sha256"] = rec["producer_contract_sha256"]
    text = json.dumps(payload, sort_keys=True, indent=2) + "\n"
    temp = record.with_suffix(".json.tmp")
    with temp.open("x", encoding="utf-8", newline="\n") as f:
        f.write(text); f.flush()
    temp.replace(record)
    digest = sha(record)
    seal.write_text(digest + "  model_freeze_record.json\n", encoding="ascii", newline="\n")
    print(f"STAGE16_7B_MODEL_FREEZE PASS bundle={manifest['bundle_sha256']} outcome_gate=not_yet_open")
    return record


if __name__ == "__main__":
    ap = argparse.ArgumentParser()
    ap.add_argument("run_dir", type=Path)
    ap.add_argument("artifacts", nargs="*", type=Path)
    a = ap.parse_args()
    r = a.run_dir if a.run_dir.is_absolute() else ROOT / a.run_dir
    freeze(r, a.artifacts)
