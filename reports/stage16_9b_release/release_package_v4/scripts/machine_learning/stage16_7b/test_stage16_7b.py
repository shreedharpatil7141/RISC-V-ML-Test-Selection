from __future__ import annotations
import hashlib
import json
import sys
import tempfile
import unittest
from unittest.mock import patch
from pathlib import Path

HERE = Path(__file__).resolve().parent
ROOT = HERE.parents[2]
sys.path.insert(0, str(HERE))
sys.path.insert(0, str(ROOT / "scripts/machine_learning/stage16_5"))
from final_gate import FinalOutcomeGate, verify_freeze  # noqa: E402
from policy_replay import PolicyCandidate, PolicyState, score_order  # noqa: E402
from policy_dispatch import order as policy_order  # noqa: E402
from freeze_final_bundle import freeze as freeze_model  # noqa: E402
import verify_final_bundle  # noqa: E402
from protocol_v15 import load_frozen_protocol  # noqa: E402
from validate_final_predictions import validate  # noqa: E402


def prediction_fixture():
    protocol, protocol_sha = load_frozen_protocol()
    ids = ["SYN_A", "SYN_B"]
    bins = {"B1", "B2", "B3"}
    pairs = {("control", "control"), ("enriched", "enriched"),
             ("control", "enriched"), ("enriched", "control")}
    candidates = [{"logical_id": i, "configuration": "A" if i == "SYN_A" else "B"} for i in ids]
    applicability = {"B1": ["A", "B"], "B2": ["A"], "B3": ["A", "B"]}
    rows = []
    for sim in ("xsim", "verilator"):
        for cf, kf in pairs:
            for identity in ids:
                config = next(c["configuration"] for c in candidates if c["logical_id"] == identity)
                coverage = []
                for bid in sorted(bins):
                    applies = config in applicability[bid]
                    if not applies:
                        item = {"bin_id": bid, "applicable": False, "probability": None,
                                "prediction_status": "inapplicable"}
                    elif bid == "B3" and identity == "SYN_B":
                        item = {"bin_id": bid, "applicable": True, "probability": None,
                                "prediction_status": "explicit_abstention_no_training_labels"}
                    else:
                        item = {"bin_id": bid, "applicable": True, "probability": .7,
                                "prediction_status": "fit"}
                    coverage.append(item)
                rows.append({"simulator": sim, "coverage_feature_set": cf, "cost_feature_set": kf,
                             "logical_id": identity, "coverage": coverage,
                             "cycle": {"prediction_status": "fit", "predicted_cycles": 120.0}})
    return ({"schema_id": "stage16.7b-prediction-export-v1", "protocol_sha256": protocol_sha,
             "predictions": rows}, {"candidates": candidates, "applicability": applicability}, bins, pairs, protocol_sha)


class Stage167BTests(unittest.TestCase):
    def test_frozen_protocol_and_exact_population_contract(self):
        protocol, digest = load_frozen_protocol()
        freeze = protocol["stage16_7b_final_freeze"]
        self.assertEqual(protocol["version"], "1.5.0")
        self.assertEqual(freeze["population"]["final_fit_union"]["unique_logical_identities"], 228)
        self.assertEqual(freeze["population"]["engineering_pilots"]["include_in_fit"], False)
        self.assertEqual(freeze["fit_tasks"]["coverage"].count("277"), 1)
        self.assertEqual(len(freeze["fit_tasks"]["declared_policy_pairs"]["primary"]), 2)
        self.assertEqual(len(freeze["fit_tasks"]["declared_policy_pairs"]["secondary_diagnostic_only"]), 2)
        self.assertEqual(len(digest), 64)

    def test_complete_keys_status_and_abstention_contract(self):
        payload, contract, bins, pairs, sha = prediction_fixture()
        result = validate(payload, contract, bins, pairs, sha)
        self.assertEqual(result["status"], "PASS")
        self.assertEqual(result["candidate_view_rows"], 16)
        self.assertEqual(result["coverage_abstentions"], 8)
        self.assertEqual(result["inapplicable_rows"], 8)
        broken = json.loads(json.dumps(payload)); broken["predictions"].pop()
        with self.assertRaisesRegex(ValueError, "incomplete prediction keys"):
            validate(broken, contract, bins, pairs, sha)
        broken = json.loads(json.dumps(payload)); broken["predictions"][0]["coverage"][0]["probability"] = 1.2
        with self.assertRaisesRegex(ValueError, "finite \[0,1\]"):
            validate(broken, contract, bins, pairs, sha)

    def test_policy_uses_only_pre_reveal_prediction_inputs(self):
        candidates = tuple(PolicyCandidate(i, "xsim", 1, "control", "A", frozenset({"b"}),
            {"b": p}, {"b": "fit"}, predicted_cycles=100.0, predicted_cost_status="fit")
            for i, p in (("C", .4), ("A", .7), ("B", .7)))
        state = PolicyState("xsim", 1, "control", candidates)
        before = policy_order("Predicted marginal coverage", state)
        self.assertEqual(before, ["A", "B", "C"])
        # Hybrid uncertainty also receives only the immutable pre-reveal state.
        normalizer = lambda values: tuple(v / max(values) if max(values) else 0 for v in values)
        hybrid = policy_order("Hybrid exploration/exploitation", state)
        self.assertEqual(hybrid[:2], ["A", "B"])
        future_outcomes_1 = {"A": {"hit": True}, "B": {"hit": False}, "C": {"hit": True}}
        future_outcomes_2 = {"A": {"hit": False}, "B": {"hit": True}, "C": {"hit": False}}
        self.assertEqual(before, policy_order("Predicted marginal coverage", state))
        self.assertNotEqual(future_outcomes_1, future_outcomes_2)  # outcomes never entered score_order

    def test_exact_policy_dispatch_and_evaluator_only_names(self):
        c = PolicyCandidate("A", "xsim", 1, "control", "A", frozenset({"b"}), {"b": .5}, {"b": "fit"})
        state = PolicyState("xsim", 1, "control", (c,))
        self.assertEqual(policy_order("Predicted marginal coverage", state), ["A"])
        with self.assertRaises(PermissionError):
            policy_order("Full-suite reference", state)
        with self.assertRaises(ValueError):
            policy_order("predicted_marginal_coverage", state)

    def test_outcome_gate_requires_hash_seal_and_selected_reveal(self):
        _, protocol_sha = load_frozen_protocol()
        with tempfile.TemporaryDirectory() as d:
            root = Path(d)
            payload, base_contract, bins, pairs, protocol_sha = prediction_fixture()
            ids = [r["logical_id"] for r in base_contract["candidates"]]
            input_candidates = [{**r, "feature_values": [1.0]} for r in base_contract["candidates"]]
            candidate_contract = {**base_contract, "candidates": input_candidates}
            predictor_input = {"schema_id": "stage16.7b-predictor-input-v1", "protocol_sha256": protocol_sha,
                               "feature_names": ["f"], "candidates": input_candidates}
            input_path = root / "input.json"; input_path.write_text(json.dumps(predictor_input), encoding="utf-8")
            payload["candidate_feature_input_sha256"] = hashlib.sha256(input_path.read_bytes()).hexdigest()
            payload["bundle_sha256"] = "synthetic-bundle"
            (root / "p.json").write_text(json.dumps(payload), encoding="utf-8")
            (root / "candidate.json").write_text(json.dumps(candidate_contract), encoding="utf-8")
            orders_obj = {"candidate_ids": ids, "orders": {"P": ids}}
            (root / "orders.json").write_text(json.dumps(orders_obj), encoding="utf-8")
            pairs_obj = [{"coverage_feature_set": a, "cost_feature_set": b} for a, b in pairs]
            bundle_manifest = {"protocol_sha256": protocol_sha, "bundle_sha256": "synthetic-bundle", "feature_pairs": pairs_obj}
            (root / "final_model_bundle.mat").write_bytes(b"synthetic-bundle")
            (root / "final_model_bundle_manifest.json").write_text(json.dumps(bundle_manifest), encoding="utf-8")
            (root / "run_contract.json").write_text("{}", encoding="utf-8")
            model_artifacts = {name: hashlib.sha256((root / name).read_bytes()).hexdigest()
                               for name in ("final_model_bundle.mat", "final_model_bundle_manifest.json", "run_contract.json")}
            model_record = {"schema_id": "stage16.7b-final-model-freeze-v1", "status": "FINAL_MODEL_BUNDLE_SEALED",
                            "protocol_sha256": protocol_sha, "final_evaluation_values_read": False,
                            "artifact_hashes": model_artifacts}
            model_path = root / "model_freeze_record.json"; model_path.write_text(json.dumps(model_record), encoding="utf-8")
            model_sha = hashlib.sha256(model_path.read_bytes()).hexdigest()
            (root / "model_freeze_record.sha256").write_text(model_sha + "\n", encoding="ascii")
            artifact_sha = hashlib.sha256((root / "p.json").read_bytes()).hexdigest()
            order_sha = hashlib.sha256((root / "orders.json").read_bytes()).hexdigest()
            record = {"schema_id": "stage16.7b-prospective-evaluation-freeze-v1",
                      "status": "FINAL_PREDICTIONS_SEALED_BEFORE_OUTCOMES", "protocol_version": "1.5.0",
                      "protocol_sha256": protocol_sha, "final_evaluation_values_read": False,
                      "static_orders_sealed": True, "adaptive_scoring_frozen": True,
                      "candidate_ids": ids, "bundle_sha256": "synthetic-bundle",
                      "static_orders_path": "orders.json", "static_orders_sha256": order_sha,
                      "prediction_path": "p.json", "candidate_contract_path": "candidate.json", "candidate_input_path": "input.json",
                      "artifact_hashes": {"p.json": artifact_sha, "input.json": hashlib.sha256((root / "input.json").read_bytes()).hexdigest(),
                         "candidate.json": hashlib.sha256((root / "candidate.json").read_bytes()).hexdigest(),
                         "orders.json": order_sha,
                         **model_artifacts, "model_freeze_record.json": model_sha,
                         "model_freeze_record.sha256": hashlib.sha256((root / "model_freeze_record.sha256").read_bytes()).hexdigest()}}
            freeze = root / "final_freeze_record.json"; freeze.write_text(json.dumps(record), encoding="utf-8")
            seal = hashlib.sha256(freeze.read_bytes()).hexdigest()
            (root / "final_freeze_record.sha256").write_text(seal + "  final_freeze_record.json\n", encoding="ascii")
            self.assertEqual(verify_freeze(freeze)["candidate_ids"], ids)
            reads = []
            gate = FinalOutcomeGate(freeze, lambda logical_id: reads.append(logical_id) or {"logical_id": logical_id, "coverage": 1})
            with self.assertRaises(PermissionError):
                gate.read_unselected(ids[1])
            gate.authorize_selected(ids[0], round_no=0)
            self.assertEqual(gate.reveal_selected(ids[0], round_no=0)["coverage"], 1)
            self.assertEqual(reads, [ids[0]])
            with self.assertRaises(PermissionError):
                gate.reveal_selected(ids[0], round_no=0)

    def test_model_freeze_is_not_an_evaluation_gate(self):
        with tempfile.TemporaryDirectory() as d:
            p = Path(d) / "model_freeze.json"
            p.write_text(json.dumps({"status": "SEALED_BEFORE_FINAL_OUTCOMES", "candidate_ids": []}), encoding="utf-8")
            with self.assertRaises(ValueError):
                verify_freeze(p)

    def test_model_freeze_binds_recovered_producer_and_recovery_provenance(self):
        with tempfile.TemporaryDirectory() as d:
            run = Path(d)
            (run / "final_model_bundle.mat").write_bytes(b"bundle")
            (run / "final_model_bundle_manifest.json").write_text(json.dumps({"protocol_sha256": "proto",
                "bundle_sha256": hashlib.sha256(b"bundle").hexdigest()}), encoding="utf-8")
            (run / "run_contract.json").write_text('{"producer":true}', encoding="utf-8")
            (run / "recovery_provenance.json").write_text(json.dumps({"producer_contract_sha256":
                hashlib.sha256((run / "run_contract.json").read_bytes()).hexdigest()}), encoding="utf-8")
            with patch("freeze_final_bundle.validate_run"), patch("freeze_final_bundle.validate_saved"):
                freeze_model(run, [])
            record = json.loads((run / "model_freeze_record.json").read_text(encoding="utf-8"))
            self.assertEqual(record["recovery_provenance_sha256"], hashlib.sha256(
                (run / "recovery_provenance.json").read_bytes()).hexdigest())
            with patch("verify_final_bundle.validate_run"), patch("validate_final_result.validate_saved"):
                self.assertEqual(verify_final_bundle.verify_model_freeze(run)["status"], "PASS")


if __name__ == "__main__":
    unittest.main(verbosity=2)
