#!/usr/bin/env python3
"""Standalone strict validator for predictor-only Stage 16.7B JSON export."""
from __future__ import annotations
import argparse
import json
import math
from pathlib import Path


def validate(payload: dict, candidate_contract: dict, reachable_bins: set[str],
             allowed_pairs: set[tuple[str, str]], protocol_sha: str) -> dict:
    if payload.get("schema_id") != "stage16.7b-prediction-export-v1" or payload.get("protocol_sha256") != protocol_sha:
        raise ValueError("prediction export schema/protocol mismatch")
    candidates = candidate_contract.get("candidates", [])
    ids = [x.get("logical_id") for x in candidates]
    if not ids or len(ids) != len(set(ids)):
        raise ValueError("candidate contract identities are empty or duplicated")
    configs = {x["logical_id"]: x["configuration"] for x in candidates}
    applicable_raw = candidate_contract["applicability"]
    if isinstance(applicable_raw, list):
        applicable = {row["bin_id"]: row["configurations"] for row in applicable_raw}
        if len(applicable) != len(applicable_raw):
            raise ValueError("applicability dictionary has duplicate bin identities")
    elif isinstance(applicable_raw, dict):
        applicable = applicable_raw
    else:
        raise ValueError("applicability contract must be a bin mapping or keyed row list")
    if set(applicable) != reachable_bins or any(not isinstance(v, list) for v in applicable.values()):
        raise ValueError("applicability contract does not match the reachable-bin inventory")
    expected_keys = {(sim, cset, kset, logical_id) for sim in ("xsim", "verilator")
                     for cset, kset in allowed_pairs for logical_id in ids}
    rows = payload.get("predictions", [])
    seen: set[tuple[str, str, str, str]] = set()
    scored = abstained = inapplicable = 0
    for row in rows:
        key = (row.get("simulator"), row.get("coverage_feature_set"), row.get("cost_feature_set"), row.get("logical_id"))
        if key not in expected_keys or key in seen:
            raise ValueError(f"unexpected/duplicate inference key: {key}")
        seen.add(key)
        coverage = row.get("coverage")
        if not isinstance(coverage, list) or len(coverage) != len(reachable_bins):
            raise ValueError(f"coverage row count mismatch: {key}")
        by_bin = {x.get("bin_id"): x for x in coverage}
        if len(by_bin) != len(coverage) or set(by_bin) != reachable_bins:
            raise ValueError(f"coverage keys are missing/duplicate/extra: {key}")
        for bin_id, item in by_bin.items():
            should_apply = configs[row["logical_id"]] in applicable[bin_id]
            status = item.get("prediction_status")
            probability = item.get("probability")
            if item.get("applicable") is not should_apply:
                raise ValueError(f"applicability mismatch: {key}/{bin_id}")
            if not should_apply:
                if status != "inapplicable" or probability is not None:
                    raise ValueError(f"inapplicable row carries prediction: {key}/{bin_id}")
                inapplicable += 1
            elif status in {"fit", "laplace_smoothed_prevalence", "single_class_smoothed_fallback"}:
                if isinstance(probability, bool) or not isinstance(probability, (int, float)) or not math.isfinite(probability) or not 0 <= probability <= 1:
                    raise ValueError(f"eligible prediction lacks finite [0,1] probability: {key}/{bin_id}")
                scored += 1
            else:
                if probability is not None or status not in {"explicit_abstention_no_training_labels", "unavailable_prediction"}:
                    raise ValueError(f"invalid/ambiguous abstention contract: {key}/{bin_id}")
                abstained += 1
        cycle = row.get("cycle")
        if not isinstance(cycle, dict):
            raise ValueError(f"cycle prediction record missing: {key}")
        cstatus = cycle.get("prediction_status")
        cpred = cycle.get("predicted_cycles")
        if cstatus in {"fit", "insufficient_support_median_fallback"}:
            if isinstance(cpred, bool) or not isinstance(cpred, (int, float)) or not math.isfinite(cpred) or cpred <= 0:
                raise ValueError(f"cycle prediction is invalid: {key}")
        elif cstatus != "explicit_abstention_no_training_cycles" or cpred is not None:
            raise ValueError(f"cycle abstention contract is invalid: {key}")
    if seen != expected_keys:
        raise ValueError(f"incomplete prediction keys: missing={len(expected_keys-seen)} extra={len(seen-expected_keys)}")
    return {"status": "PASS", "candidate_view_rows": len(rows), "coverage_predictions": scored,
            "coverage_abstentions": abstained, "inapplicable_rows": inapplicable,
            "candidate_count": len(ids), "simulator_count": 2, "matched_key_count": len(seen)}


def decode_pairs(value: object) -> set[tuple[str, str]]:
    if not isinstance(value, list):
        raise ValueError("feature-pair inventory must be a JSON array")
    if all(isinstance(row, dict) for row in value):
        pairs = {(row.get("coverage_feature_set"), row.get("cost_feature_set")) for row in value}
    elif all(isinstance(row, list) and len(row) == 2 for row in value):
        pairs = {tuple(row) for row in value}
    else:
        raise ValueError("feature-pair rows must be exact two-field objects or 2-item arrays")
    if len(pairs) != len(value) or any(not all(isinstance(x, str) for x in pair) for pair in pairs):
        raise ValueError("feature-pair inventory contains duplicates or malformed values")
    return pairs


if __name__ == "__main__":
    ap = argparse.ArgumentParser()
    ap.add_argument("prediction_json", type=Path)
    ap.add_argument("candidate_contract_json", type=Path)
    ap.add_argument("reachable_bins_json", type=Path)
    ap.add_argument("allowed_pairs_json", type=Path)
    ap.add_argument("protocol_sha256")
    a = ap.parse_args()
    bins = set(json.loads(a.reachable_bins_json.read_text(encoding="utf-8")))
    pairs = decode_pairs(json.loads(a.allowed_pairs_json.read_text(encoding="utf-8")))
    report = validate(json.loads(a.prediction_json.read_text(encoding="utf-8")),
                      json.loads(a.candidate_contract_json.read_text(encoding="utf-8")), bins, pairs, a.protocol_sha256)
    print(f"STAGE16_7B_PREDICTION_VALIDATION PASS keys={report['matched_key_count']} scored={report['coverage_predictions']} abstained={report['coverage_abstentions']}")
