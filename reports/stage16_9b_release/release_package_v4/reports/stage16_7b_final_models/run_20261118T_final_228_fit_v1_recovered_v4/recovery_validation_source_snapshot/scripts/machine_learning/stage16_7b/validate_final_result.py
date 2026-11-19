#!/usr/bin/env python3
"""Standalone no-fit/no-replay validation of saved final predictions and bundle."""
from __future__ import annotations
import argparse
import json
from pathlib import Path
from verify_final_bundle import validate_run, sha
from validate_final_predictions import validate, decode_pairs


def validate_prediction_files(run_dir: Path, protocol_sha256: str, candidate_input_name: str) -> dict:
    names = {"predictions": "validation_predictions.json", "contract": "validation_candidate_contract.json",
             "bins": "validation_bins.json", "pairs": "validation_pairs.json", "input": candidate_input_name}
    for name in names.values():
        if not (run_dir / name).is_file():
            raise FileNotFoundError(f"saved validation input is missing: {name}")
    payload = json.loads((run_dir / names["predictions"]).read_text(encoding="utf-8"))
    contract = json.loads((run_dir / names["contract"]).read_text(encoding="utf-8"))
    predictor_input = json.loads((run_dir / names["input"]).read_text(encoding="utf-8"))
    if predictor_input.get("schema_id") != "stage16.7b-predictor-input-v1" or \
            payload.get("candidate_feature_input_sha256") != sha(run_dir / names["input"]) or \
            predictor_input.get("candidates") != contract.get("candidates"):
        raise ValueError("saved candidate input does not match the validated prediction contract")
    result = validate(payload, contract,
                      set(json.loads((run_dir / names["bins"]).read_text(encoding="utf-8"))),
                      decode_pairs(json.loads((run_dir / names["pairs"]).read_text(encoding="utf-8"))),
                      protocol_sha256)
    return result


def validate_saved(run_dir: Path) -> dict:
    validate_run(run_dir)
    manifest = json.loads((run_dir / "final_model_bundle_manifest.json").read_text(encoding="utf-8"))
    record = manifest["prediction_validation"]
    if record.get("final_evaluation_values_read") is not False or record.get("predictor_only") is not True:
        raise ValueError("saved final validation crosses the predictor-only boundary")
    result = validate_prediction_files(run_dir, manifest["protocol_sha256"], record["candidate_input_path"])
    if result["candidate_count"] != record.get("candidate_count"):
        raise ValueError("saved result candidate count differs from its validation manifest")
    return result


if __name__ == "__main__":
    ap = argparse.ArgumentParser()
    ap.add_argument("run_dir", type=Path)
    a = ap.parse_args()
    run = a.run_dir if a.run_dir.is_absolute() else Path(__file__).resolve().parents[3] / a.run_dir
    result = validate_saved(run)
    print(f"STAGE16_7B_SAVED_RESULT_VALIDATION PASS keys={result['matched_key_count']} scored={result['coverage_predictions']} abstained={result['coverage_abstentions']}")
