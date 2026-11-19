#!/usr/bin/env python3
"""Standalone saved-bundle integrity checks; this module never fits or replays models."""
from __future__ import annotations
import argparse
import hashlib
import json
from pathlib import Path

ROOT = Path(__file__).resolve().parents[3]
from protocol_v15 import load_frozen_protocol


def sha(path: Path) -> str:
    h = hashlib.sha256()
    with path.open("rb") as f:
        for block in iter(lambda: f.read(1024 * 1024), b""):
            h.update(block)
    return h.hexdigest()


def validate_run(run_dir: Path) -> dict:
    manifest_path = run_dir / "final_model_bundle_manifest.json"
    contract_path = run_dir / "run_contract.json"
    bundle_path = run_dir / "final_model_bundle.mat"
    for p in (manifest_path, contract_path, bundle_path):
        if not p.is_file():
            raise ValueError(f"required final bundle artifact is missing: {p.name}")
    manifest = json.loads(manifest_path.read_text(encoding="utf-8"))
    contract = json.loads(contract_path.read_text(encoding="utf-8"))
    _, frozen_sha = load_frozen_protocol()
    # Verify the producer snapshots captured before fitting and exact input
    # bytes. Snapshot files are the producer record; current code is not
    # substituted for them.
    for item in contract.get("source_hashes", []):
        rel = item.get("path")
        if not rel:
            raise ValueError("producer source path is missing from fit contract")
        snapshot = run_dir / "source_snapshot" / Path(rel)
        if not snapshot.is_file() or sha(snapshot) != item.get("sha256"):
            raise ValueError(f"producer source snapshot mismatch: {rel}")
    for item in contract.get("input_hashes", []):
        rel = item.get("path")
        if not rel:
            raise ValueError("input path is missing from fit contract")
        source = ROOT / Path(rel)
        if not source.is_file() or sha(source) != item.get("sha256"):
            raise ValueError(f"final-fit input hash mismatch: {rel}")
    if manifest.get("schema_id") != "stage16.7b-final-model-bundle-manifest-v1":
        raise ValueError("unsupported final bundle manifest schema")
    if manifest.get("status") != "FINAL_BUNDLE_VALIDATED":
        raise ValueError("final bundle has not passed standalone validation")
    if manifest.get("protocol_sha256") != contract.get("protocol_sha256") or manifest.get("protocol_sha256") != frozen_sha:
        raise ValueError("bundle/fit protocol hashes differ")
    prepared_input = run_dir / "authorized_final_training_rows.json"
    if not prepared_input.is_file() or sha(prepared_input) != contract.get("prepared_training_input_sha256"):
        raise ValueError("authorized prepared training input is missing or changed")
    if manifest.get("run_contract_sha256") != sha(contract_path):
        raise ValueError("bundle run-contract hash mismatch")
    if manifest.get("bundle_sha256") != sha(bundle_path):
        raise ValueError("final model bundle hash mismatch")
    if manifest.get("coverage_checkpoint_count") != 1108 or manifest.get("cycle_checkpoint_count") != 4:
        raise ValueError("final bundle checkpoint inventory is incomplete")
    if manifest.get("final_evaluation_values_read") is not False or manifest.get("fitting_repeated_during_finalization") is not False:
        raise ValueError("final bundle access/finalization boundary is invalid")
    if manifest.get("model_training_population", {}).get("unique_logical_identities") != 228:
        raise ValueError("final training population is not the frozen 228 identities")
    if manifest.get("prediction_validation", {}).get("status") != "PASS":
        raise ValueError("bundle lacks a complete predictor-only validation PASS")
    validation = manifest["prediction_validation"]
    for field, path_name in (("prediction_sha256", "prediction_path"),
                             ("candidate_input_sha256", "candidate_input_path"),
                             ("candidate_contract_sha256", "candidate_contract_path")):
        path = run_dir / validation.get(path_name, "")
        if not path.is_file() or sha(path) != validation.get(field):
            raise ValueError(f"saved prediction-validation artifact mismatch: {path_name}")
    # Verify checkpoint contracts and byte hashes again without loading MATLAB objects.
    cp_root = run_dir / "checkpoints"
    checked = 0
    for marker in cp_root.rglob("*.checkpoint.json"):
        rec = json.loads(marker.read_text(encoding="utf-8"))
        artifact = Path(rec["artifact_path"])
        if not artifact.is_absolute():
            artifact = Path(rec.get("artifact_path", ""))
            if not artifact.is_absolute():
                # Recorded MATLAB paths may be absolute on Windows. For a relative
                # path, bind the corresponding marker stem within the run.
                artifact = marker.with_suffix("").with_suffix(".mat")
        if not artifact.is_file() or sha(artifact) != rec.get("artifact_sha256"):
            raise ValueError(f"checkpoint artifact/hash mismatch: {marker.relative_to(run_dir)}")
        local_copy = marker.with_suffix("").with_suffix(".mat")
        if not local_copy.is_file() or sha(local_copy) != rec.get("artifact_sha256"):
            raise ValueError(f"checkpoint copy/hash mismatch: {marker.relative_to(run_dir)}")
        if rec.get("complete") is not True or rec.get("contract_sha256") != sha(contract_path) or \
                rec.get("protocol_sha256") != contract.get("protocol_sha256") or \
                rec.get("prepared_training_input_sha256") != contract.get("prepared_training_input_sha256"):
            raise ValueError(f"checkpoint is incomplete or from another run: {marker.relative_to(run_dir)}")
        checked += 1
    if checked != 1116:  # 4 preprocessing + 1108 coverage + 4 cycle
        raise ValueError(f"checkpoint marker count mismatch: {checked}")
    recovery_manifest = manifest.get("recovery_provenance")
    if recovery_manifest is not None:
        recovery_path = run_dir / recovery_manifest.get("record_path", "")
        source_root = run_dir / "recovery_source_snapshot"
        if not recovery_path.is_file():
            raise ValueError("recovered bundle lacks its recovery provenance record")
        recovery = json.loads(recovery_path.read_text(encoding="utf-8"))
        if recovery.get("schema_id") != "stage16.7b-no-refit-recovery-v1" or \
                recovery.get("status") != "RECOVERED_FINAL_BUNDLE_VALIDATED" or \
                recovery.get("producer_contract_sha256") != sha(contract_path) or \
                recovery.get("fitting_repeated") is not False or recovery.get("final_evaluation_values_read") is not False:
            raise ValueError("recovered producer/recovery provenance boundary is invalid")
        if recovery.get("recovered_bundle_sha256") != sha(bundle_path):
            raise ValueError("recovery record bundle hash differs")
        if recovery_manifest.get("recovery_source_hashes") != recovery.get("recovery_source_hashes"):
            raise ValueError("manifest producer/recovery-source binding differs from recovery record")
        for item in recovery.get("recovery_source_hashes", []):
            rel = item.get("path")
            snap = source_root / Path(rel or "")
            if not rel or not snap.is_file() or sha(snap) != item.get("sha256"):
                raise ValueError(f"recovery-tool source snapshot mismatch: {rel}")
        for item in recovery.get("recovery_validation_source_hashes", []):
            rel = item.get("path")
            snap = run_dir / "recovery_validation_source_snapshot" / Path(rel or "")
            if not rel or not snap.is_file() or sha(snap) != item.get("sha256"):
                raise ValueError(f"recovery-validation source snapshot mismatch: {rel}")
        for name, digest in recovery.get("recovery_artifacts", {}).items():
            p = run_dir / name
            if not p.is_file() or sha(p) != digest:
                raise ValueError(f"recovered output hash mismatch: {name}")
        if recovery_manifest.get("producer_contract_sha256") != sha(contract_path):
            raise ValueError("manifest recovery provenance names another producer contract")
    return {"status": "PASS", "bundle_sha256": sha(bundle_path), "checkpoint_markers": checked,
            "coverage_blocks": 1108, "cycle_blocks": 4, "recovered": recovery_manifest is not None}


def verify_model_freeze(run_dir: Path) -> dict:
    validate_run(run_dir)
    from validate_final_result import validate_saved
    validate_saved(run_dir)
    record_path = run_dir / "model_freeze_record.json"
    seal_path = run_dir / "model_freeze_record.sha256"
    if not record_path.is_file() or not seal_path.is_file():
        raise ValueError("model freeze record or seal is missing")
    expected = seal_path.read_text(encoding="ascii").split()[0].lower()
    if sha(record_path) != expected:
        raise ValueError("model freeze record hash mismatch")
    record = json.loads(record_path.read_text(encoding="utf-8"))
    if record.get("schema_id") != "stage16.7b-final-model-freeze-v1" or record.get("status") != "FINAL_MODEL_BUNDLE_SEALED" or record.get("final_evaluation_values_read") is not False:
        raise ValueError("model freeze status/access contract is invalid")
    for rel, digest in record.get("artifact_hashes", {}).items():
        p = run_dir / rel
        if not p.is_file() or sha(p) != digest:
            raise ValueError(f"model freeze artifact changed: {rel}")
    if (run_dir / "recovery_provenance.json").exists():
        recovery = json.loads((run_dir / "recovery_provenance.json").read_text(encoding="utf-8"))
        if record.get("recovery_provenance_sha256") != sha(run_dir / "recovery_provenance.json") or \
                record.get("producer_contract_sha256") != recovery.get("producer_contract_sha256"):
            raise ValueError("freeze does not bind the recovered result's distinct producer/recovery provenance")
    return {"status": "PASS", "model_freeze_sha256": expected}


if __name__ == "__main__":
    ap = argparse.ArgumentParser()
    ap.add_argument("run_dir", type=Path)
    ap.add_argument("--freeze", action="store_true", help="verify the separate model-freeze record and its artifacts")
    args = ap.parse_args()
    run = args.run_dir if args.run_dir.is_absolute() else ROOT / args.run_dir
    if args.freeze:
        result = verify_model_freeze(run)
        print(f"STAGE16_7B_FREEZE_VERIFY PASS sha256={result['model_freeze_sha256']}")
    else:
        result = validate_run(run)
        print(f"STAGE16_7B_BUNDLE_VERIFY PASS checkpoints={result['checkpoint_markers']} bundle={result['bundle_sha256']}")
