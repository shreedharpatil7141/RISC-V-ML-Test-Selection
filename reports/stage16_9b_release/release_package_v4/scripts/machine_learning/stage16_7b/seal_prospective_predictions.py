#!/usr/bin/env python3
"""Seal candidate predictions and static orders before any final outcomes."""
from __future__ import annotations
import argparse
import json
from pathlib import Path
from final_gate import file_sha
from verify_final_bundle import validate_run, verify_model_freeze
from validate_final_predictions import validate as validate_predictions


def seal(run_dir: Path, candidate_contract_path: Path, candidate_input_path: Path,
         prediction_path: Path, static_orders_path: Path) -> Path:
    validate_run(run_dir)
    verify_model_freeze(run_dir)
    contract_path = run_dir / "run_contract.json"
    manifest = json.loads((run_dir / "final_model_bundle_manifest.json").read_text(encoding="utf-8"))
    candidate_contract_path = candidate_contract_path if candidate_contract_path.is_absolute() else run_dir / candidate_contract_path
    candidate_input_path = candidate_input_path if candidate_input_path.is_absolute() else run_dir / candidate_input_path
    prediction_path = prediction_path if prediction_path.is_absolute() else run_dir / prediction_path
    static_orders_path = static_orders_path if static_orders_path.is_absolute() else run_dir / static_orders_path
    for p in (candidate_contract_path, candidate_input_path, prediction_path, static_orders_path):
        if not p.is_file():
            raise FileNotFoundError(f"pre-outcome candidate/prediction/order artifact is missing: {p}")
    contract = json.loads(candidate_contract_path.read_text(encoding="utf-8"))
    candidate_input = json.loads(candidate_input_path.read_text(encoding="utf-8"))
    if candidate_input.get("schema_id") != "stage16.7b-predictor-input-v1" or candidate_input.get("protocol_sha256") != manifest.get("protocol_sha256"):
        raise ValueError("prospective candidate input schema/protocol mismatch")
    if candidate_input.get("candidates") != contract.get("candidates"):
        raise ValueError("candidate contract identity/configuration/features differ from the predictor input")
    ids = [row.get("logical_id") for row in contract.get("candidates", [])]
    if not ids or len(ids) != len(set(ids)):
        raise ValueError("prospective candidate identity set is empty or duplicated")
    orders = json.loads(static_orders_path.read_text(encoding="utf-8"))
    if orders.get("candidate_ids") != ids or not isinstance(orders.get("orders"), dict) or not orders["orders"]:
        raise ValueError("static orders do not bind the exact candidate identities")
    for policy, order_ids in orders["orders"].items():
        if not isinstance(order_ids, list) or len(order_ids) != len(set(order_ids)) or set(order_ids) - set(ids):
            raise ValueError(f"static order is malformed or contains an unknown identity: {policy}")
    predictions = json.loads(prediction_path.read_text(encoding="utf-8"))
    if predictions.get("status") != "PREDICTOR_ONLY_INFERENCE_COMPLETE" or predictions.get("protocol_sha256") != manifest.get("protocol_sha256"):
        raise ValueError("prediction artifact is incomplete or from another protocol")
    if predictions.get("candidate_feature_input_sha256") != file_sha(candidate_input_path):
        raise ValueError("prediction artifact does not bind the supplied predictor-only input")
    if predictions.get("bundle_sha256") != manifest.get("bundle_sha256"):
        raise ValueError("prediction artifact does not bind the validated final model bundle")
    manifest_pairs = manifest.get("feature_pairs", [])
    pairs = {(p["coverage_feature_set"], p["cost_feature_set"]) for p in manifest_pairs}
    app_contract = contract.get("applicability", {})
    bins = ({row.get("bin_id") for row in app_contract} if isinstance(app_contract, list)
            else set(app_contract) if isinstance(app_contract, dict) else set())
    if not bins or not pairs:
        raise ValueError("prospective candidate contract lacks frozen bins or model pairs")
    validate_predictions(predictions, contract, bins, pairs, manifest["protocol_sha256"])
    for rel in (candidate_contract_path, candidate_input_path, prediction_path, static_orders_path):
        try:
            rel.relative_to(run_dir)
        except ValueError as ex:
            raise ValueError("all candidate, prediction, and order artifacts must be inside the run directory") from ex
    base = run_dir / "final_freeze_record.json"
    seal_file = run_dir / "final_freeze_record.sha256"
    if base.exists() or seal_file.exists():
        raise FileExistsError("prospective freeze record already exists; refusing overwrite")
    artifacts = {p.relative_to(run_dir).as_posix(): file_sha(p) for p in
                 (run_dir / "final_model_bundle.mat", run_dir / "final_model_bundle_manifest.json", contract_path,
                  candidate_contract_path, candidate_input_path, prediction_path, static_orders_path,
                  run_dir / "model_freeze_record.json", run_dir / "model_freeze_record.sha256")}
    record = {"schema_id": "stage16.7b-prospective-evaluation-freeze-v1",
              "status": "FINAL_PREDICTIONS_SEALED_BEFORE_OUTCOMES", "protocol_version": "1.5.0",
              "protocol_sha256": manifest["protocol_sha256"], "bundle_sha256": manifest["bundle_sha256"],
              "artifact_hashes": artifacts, "candidate_ids": ids, "static_orders_sealed": True,
              "static_orders_path": static_orders_path.relative_to(run_dir).as_posix(),
              "static_orders_sha256": file_sha(static_orders_path),
              "candidate_input_path": candidate_input_path.relative_to(run_dir).as_posix(),
              "prediction_path": prediction_path.relative_to(run_dir).as_posix(),
              "candidate_contract_path": candidate_contract_path.relative_to(run_dir).as_posix(),
              "static_order_sha256": file_sha(static_orders_path), "adaptive_scoring_frozen": True,
              "adaptive_orders_precomputed": False, "adaptive_update_rule": "recompute from immutable model scores and selected reveals only",
              "final_evaluation_values_read": False, "target_within_budget_success_probability": "unvalidated_not_exported"}
    record_path = run_dir / "final_freeze_record.json"
    tmp = record_path.with_suffix(".json.tmp")
    with tmp.open("x", encoding="utf-8", newline="\n") as f:
        json.dump(record, f, sort_keys=True, indent=2); f.write("\n"); f.flush()
    tmp.replace(record_path)
    seal_file.write_text(file_sha(record_path) + "  final_freeze_record.json\n", encoding="ascii", newline="\n")
    print(f"STAGE16_7B_PROSPECTIVE_FREEZE PASS candidates={len(ids)} static_orders=sealed adaptive_algorithm=frozen outcomes=0")
    return record_path


if __name__ == "__main__":
    ap = argparse.ArgumentParser()
    ap.add_argument("run_dir", type=Path)
    ap.add_argument("candidate_contract", type=Path)
    ap.add_argument("candidate_input", type=Path)
    ap.add_argument("predictions", type=Path)
    ap.add_argument("static_orders", type=Path)
    a = ap.parse_args()
    run_dir = a.run_dir.resolve()
    seal(run_dir, a.candidate_contract, a.candidate_input, a.predictions, a.static_orders)
