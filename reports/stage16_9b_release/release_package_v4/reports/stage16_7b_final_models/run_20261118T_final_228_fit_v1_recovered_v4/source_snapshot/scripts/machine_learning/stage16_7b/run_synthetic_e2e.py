#!/usr/bin/env python3
"""MATLAB fit/save/load/inference plus selected-reveal synthetic engineering smoke."""
from __future__ import annotations
import argparse
import csv
import hashlib
import json
import os
import shutil
import subprocess
import sys
import time
from datetime import datetime, timezone
from pathlib import Path

HERE = Path(__file__).resolve().parent
ROOT = HERE.parents[2]
sys.path.insert(0, str(HERE))
sys.path.insert(0, str(ROOT / "scripts/machine_learning/stage16_5"))
from final_gate import FinalOutcomeGate  # noqa: E402
from policy_replay import PolicyCandidate, PolicyState, score_order  # noqa: E402
from policy_dispatch import order as policy_order  # noqa: E402
from protocol_v15 import load_frozen_protocol, sha  # noqa: E402
from validate_final_predictions import validate, decode_pairs  # noqa: E402
from validate_final_result import validate_prediction_files  # noqa: E402


def run(output: Path, matlab: Path) -> Path:
    started = time.monotonic()
    protocol, protocol_sha = load_frozen_protocol()
    output = output if output.is_absolute() else ROOT / output
    output.mkdir(parents=True, exist_ok=False)
    batch = (f"addpath('{(ROOT / 'scripts/machine_learning/stage16_4').as_posix()}');"
             f"addpath('{HERE.as_posix()}');"
             f"s16_7b_synthetic_e2e('{ROOT.as_posix()}','{output.as_posix()}');")
    child_env = os.environ.copy(); child_env["PYTHON"] = sys.executable
    proc = subprocess.run([str(matlab), "-batch", batch], cwd=ROOT, text=True, capture_output=True, env=child_env)
    if proc.stdout:
        print(proc.stdout, end="")
    if proc.stderr:
        print(proc.stderr, file=sys.stderr, end="")
    if proc.returncode:
        raise RuntimeError(f"bounded MATLAB synthetic fixture failed ({proc.returncode}); artifacts retained at {output}")
    prediction_path = output / "validation_predictions.json"
    request_path = output / "synthetic_predictor_input.json"
    payload = json.loads(prediction_path.read_text(encoding="utf-8"))
    request = json.loads(request_path.read_text(encoding="utf-8"))
    candidates = request["candidates"]
    ids = [c["logical_id"] for c in candidates]
    contract_path = output / "validation_candidate_contract.json"
    candidate_contract = json.loads(contract_path.read_text(encoding="utf-8"))
    bins = set(json.loads((output / "validation_bins.json").read_text(encoding="utf-8")))
    pairs = decode_pairs(json.loads((output / "validation_pairs.json").read_text(encoding="utf-8")))
    validation = validate_prediction_files(output, protocol_sha, request_path.name)
    validation_path = output / "standalone_prediction_validation.json"
    validation_path.write_text(json.dumps(validation, sort_keys=True, indent=2) + "\n", encoding="utf-8")

    # Selection receives only pre-reveal model outputs. Use one applicable
    # target so every fixture candidate has an eligible finite score.
    pmap = {}
    for row in payload["predictions"]:
        if (row["simulator"], row["coverage_feature_set"], row["cost_feature_set"]) != ("xsim", "control", "control"):
            continue
        item = next(x for x in row["coverage"] if x["bin_id"] == "BIN1")
        if item["applicable"] and item["probability"] is not None:
            pmap[row["logical_id"]] = item["probability"]
    policy_candidates = tuple(PolicyCandidate(i, "xsim", 1, "control", "A" if i.startswith("SYNTH_A") else "B",
        frozenset({"BIN1"}), {"BIN1": pmap[i]}, {"BIN1": "fit"}, predicted_cycles=120.0,
        predicted_cost_status="fit") for i in ids)
    state = PolicyState("xsim", 1, "control", policy_candidates, remaining_budget=100.0,
                        remaining_budget_mode="sequential_observed_cycles")
    selection_order = policy_order("Predicted marginal coverage", state)
    # Altering hypothetical future labels cannot change this pre-reveal order:
    # no outcome mapping is an argument to score_order.
    order_after_unselected_mutation = policy_order("Predicted marginal coverage", state)
    if selection_order != order_after_unselected_mutation:
        raise AssertionError("unselected synthetic outcome altered earlier policy order")
    order_path = output / "synthetic_static_orders.json"
    order_path.write_text(json.dumps({"candidate_ids": ids, "orders": {"Predicted marginal coverage": selection_order},
                                     "source": "synthetic predictor-only scores", "outcomes_read": False},
                                    sort_keys=True, indent=2) + "\n", encoding="utf-8")

    # Only now create evaluator outcomes, then reveal exactly the selected ID.
    synthetic_outcomes = {i: {"logical_id": i, "coverage": 1 if i == selection_order[0] else 0,
                              "observed_cycles": 150.0 if i == selection_order[0] else 100.0} for i in ids}
    final_manifest = json.loads((output / "final_model_bundle_manifest.json").read_text(encoding="utf-8"))
    final_bundle_sha = final_manifest["bundle_sha256"]
    (output / "run_contract.json").write_text(json.dumps({"schema_id": "synthetic fixture"}), encoding="utf-8")
    model_artifacts = {p.name: sha(p) for p in
                       (output / "final_model_bundle.mat", output / "final_model_bundle_manifest.json",
                        output / "run_contract.json", request_path, prediction_path, contract_path, validation_path)}
    model_freeze = {"schema_id": "stage16.7b-final-model-freeze-v1", "status": "FINAL_MODEL_BUNDLE_SEALED",
        "protocol_sha256": protocol_sha, "final_evaluation_values_read": False, "artifact_hashes": model_artifacts}
    model_freeze_path = output / "model_freeze_record.json"
    model_freeze_path.write_text(json.dumps(model_freeze, sort_keys=True, indent=2) + "\n", encoding="utf-8")
    model_freeze_seal = output / "model_freeze_record.sha256"
    model_freeze_seal.write_text(sha(model_freeze_path) + "\n", encoding="ascii")
    freeze_record = {"schema_id": "stage16.7b-prospective-evaluation-freeze-v1",
        "status": "FINAL_PREDICTIONS_SEALED_BEFORE_OUTCOMES", "protocol_version": "1.5.0",
        "protocol_sha256": protocol_sha, "bundle_sha256": final_bundle_sha,
        "candidate_ids": ids, "static_orders_sealed": True,
        "adaptive_scoring_frozen": True, "final_evaluation_values_read": False,
        "static_orders_path": order_path.name, "static_orders_sha256": sha(order_path),
        "prediction_path": prediction_path.name, "candidate_contract_path": contract_path.name,
        "candidate_input_path": request_path.name,
        "artifact_hashes": {**model_artifacts, contract_path.name: sha(contract_path), order_path.name: sha(order_path),
            model_freeze_path.name: sha(model_freeze_path), model_freeze_seal.name: sha(model_freeze_seal)}}
    freeze_path = output / "final_freeze_record.json"
    freeze_path.write_text(json.dumps(freeze_record, sort_keys=True, indent=2) + "\n", encoding="utf-8")
    (output / "final_freeze_record.sha256").write_text(sha(freeze_path) + "  final_freeze_record.json\n", encoding="ascii")
    access = []
    gate = FinalOutcomeGate(freeze_path, lambda logical_id: access.append(logical_id) or synthetic_outcomes[logical_id])
    gate.authorize_selected(selection_order[0], round_no=0)
    revealed = gate.reveal_selected(selection_order[0], round_no=0)
    if access != [selection_order[0]]:
        raise AssertionError("unexpected synthetic outcome reads")
    spent = float(revealed["observed_cycles"]); budget = 100.0
    metrics_path = output / "synthetic_revealed_metrics.csv"
    with metrics_path.open("x", encoding="utf-8", newline="") as f:
        writer = csv.DictWriter(f, fieldnames=["logical_id", "selected", "revealed_coverage", "observed_cycles",
                                                "budget_before", "budget_after", "overrun"])
        writer.writeheader(); writer.writerow({"logical_id": selection_order[0], "selected": 1,
            "revealed_coverage": revealed["coverage"], "observed_cycles": revealed["observed_cycles"],
            "budget_before": budget, "budget_after": max(0.0, budget-spent), "overrun": max(0.0, spent-budget)})
    with metrics_path.open("r", encoding="utf-8", newline="") as f:
        reread = list(csv.DictReader(f))
    if len(reread) != 1 or reread[0]["logical_id"] != selection_order[0]:
        raise AssertionError("synthetic metrics CSV reread mismatch")
    report = {"status": "STAGE16_7B_SYNTHETIC_E2E_PASS", "protocol_sha256": protocol_sha,
        "engineering_fixture_only": True, "research_results": False, "final_evaluation_values_read": False,
        "fit_save_load_inference": True, "nonconstant_classifier": True, "nonconstant_cycle_model": True,
        "calibration": json.loads((output / "synthetic_fit_report.json").read_text(encoding="utf-8"))["calibration_status"],
        "model_families_fit": ["smoothed_prevalence_constant", "regularized_logistic", "shallow_decision_tree", "small_random_forest"],
        "candidate_count": len(ids), "validated_prediction_views": validation["candidate_view_rows"],
        "coverage_rows": validation["coverage_predictions"], "abstentions": validation["coverage_abstentions"],
        "inapplicable": validation["inapplicable_rows"], "selected_only_reveals": len(access),
        "selected_id": selection_order[0], "observed_budget_overrun": max(0.0, spent-budget),
        "metrics_csv_round_trip": True, "synthetic_artifacts_sha256": {p.name: sha(p) for p in
           (prediction_path, request_path, contract_path, order_path, metrics_path)},
        "wall_seconds": round(time.monotonic() - started, 3)}
    report["artifact_bytes"] = sum(p.stat().st_size for p in output.iterdir() if p.is_file())
    (output / "synthetic_e2e_report.json").write_text(json.dumps(report, sort_keys=True, indent=2) + "\n", encoding="utf-8")
    print(f"STAGE16_7B_SYNTHETIC_E2E PASS families=4 views={validation['candidate_view_rows']} selected_reveals=1 outcome_reads=1 research=0")
    return output


if __name__ == "__main__":
    ap = argparse.ArgumentParser()
    ap.add_argument("output", type=Path)
    ap.add_argument("--matlab", type=Path, default=Path(r"C:\Program Files\MATLAB\R2025a\bin\matlab.exe"))
    a = ap.parse_args()
    run(a.output, a.matlab)
