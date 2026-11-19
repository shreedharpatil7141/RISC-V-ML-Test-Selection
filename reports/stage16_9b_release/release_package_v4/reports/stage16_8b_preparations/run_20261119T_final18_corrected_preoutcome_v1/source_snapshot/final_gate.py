"""Selected-only final-evaluation outcome gate. No eager outcome loading."""
from __future__ import annotations
import hashlib
import json
from pathlib import Path
from typing import Callable, Mapping


def file_sha(path: Path) -> str:
    return hashlib.sha256(path.read_bytes()).hexdigest()


def verify_freeze(freeze_path: Path) -> dict:
    seal_path = freeze_path.with_name("final_freeze_record.sha256")
    if not seal_path.is_file():
        raise ValueError("final pre-outcome freeze seal is missing")
    expected_seal = seal_path.read_text(encoding="ascii").split()[0].lower()
    if file_sha(freeze_path) != expected_seal:
        raise ValueError("final pre-outcome freeze record hash mismatch")
    record = json.loads(freeze_path.read_text(encoding="utf-8"))
    if record.get("schema_id") != "stage16.7b-prospective-evaluation-freeze-v1" or record.get("status") != "FINAL_PREDICTIONS_SEALED_BEFORE_OUTCOMES":
        raise ValueError("final outcome access requires a prospective evaluation prediction seal")
    if record.get("protocol_version") != "1.5.0" or record.get("final_evaluation_values_read") is not False:
        raise ValueError("final outcome freeze protocol/access state is invalid")
    from protocol_v15 import load_frozen_protocol
    _, protocol_hash = load_frozen_protocol()
    if record.get("protocol_sha256") != protocol_hash:
        raise ValueError("final outcome freeze protocol seal is stale or mismatched")
    if record.get("static_orders_sealed") is not True or record.get("adaptive_scoring_frozen") is not True:
        raise ValueError("static orders/adaptive scoring were not frozen before outcomes")
    for rel, expected in record.get("artifact_hashes", {}).items():
        path = freeze_path.parent / rel
        if not path.is_file() or file_sha(path) != expected:
            raise ValueError(f"pre-outcome freeze artifact mismatch: {rel}")
    required = {"final_model_bundle.mat", "final_model_bundle_manifest.json", "run_contract.json",
                "model_freeze_record.json", "model_freeze_record.sha256", record.get("static_orders_path", ""),
                record.get("prediction_path", ""), record.get("candidate_contract_path", ""),
                record.get("candidate_input_path", "")}
    if not required.issubset(record.get("artifact_hashes", {})):
        raise ValueError("prospective freeze does not bind the model bundle, run contract, and static orders")
    model_record_path = freeze_path.parent / "model_freeze_record.json"
    model_seal_path = freeze_path.parent / "model_freeze_record.sha256"
    model_record = json.loads(model_record_path.read_text(encoding="utf-8"))
    if file_sha(model_record_path) != model_seal_path.read_text(encoding="ascii").split()[0].lower() or \
            model_record.get("schema_id") != "stage16.7b-final-model-freeze-v1" or \
            model_record.get("status") != "FINAL_MODEL_BUNDLE_SEALED" or \
            model_record.get("protocol_sha256") != protocol_hash or \
            model_record.get("final_evaluation_values_read") is not False:
        raise ValueError("model bundle freeze record or seal is invalid")
    for rel, expected in model_record.get("artifact_hashes", {}).items():
        path = freeze_path.parent / rel
        if not path.is_file() or file_sha(path) != expected:
            raise ValueError(f"model freeze artifact changed: {rel}")
    ids = record.get("candidate_ids", [])
    if not ids or len(ids) != len(set(ids)):
        raise ValueError("pre-outcome freeze candidate identities are empty or duplicated")
    orders_path = freeze_path.parent / record.get("static_orders_path", "")
    if not orders_path.is_file() or file_sha(orders_path) != record.get("static_orders_sha256"):
        raise ValueError("pre-outcome static orders are missing or changed")
    orders = json.loads(orders_path.read_text(encoding="utf-8"))
    if orders.get("candidate_ids") != ids:
        raise ValueError("pre-outcome static orders have different candidate identities")
    prediction_path = freeze_path.parent / record["prediction_path"]
    input_path = freeze_path.parent / record["candidate_input_path"]
    contract_path = freeze_path.parent / record["candidate_contract_path"]
    payload = json.loads(prediction_path.read_text(encoding="utf-8"))
    predictor_input = json.loads(input_path.read_text(encoding="utf-8"))
    candidate_contract = json.loads(contract_path.read_text(encoding="utf-8"))
    if set(predictor_input) != {"schema_id", "protocol_sha256", "feature_names", "candidates"} or \
            predictor_input.get("schema_id") != "stage16.7b-predictor-input-v1" or \
            predictor_input.get("protocol_sha256") != protocol_hash or \
            predictor_input.get("candidates") != candidate_contract.get("candidates") or \
            [c.get("logical_id") for c in predictor_input.get("candidates", [])] != ids or \
            payload.get("candidate_feature_input_sha256") != file_sha(input_path) or \
            payload.get("bundle_sha256") != record.get("bundle_sha256"):
        raise ValueError("sealed candidate inputs/predictions do not share the same identities and model bundle")
    for candidate in predictor_input["candidates"]:
        if set(candidate) != {"logical_id", "configuration", "feature_values"}:
            raise ValueError("predictor-only candidate contains an unsupported or outcome-bearing field")
    from validate_final_predictions import validate
    app = candidate_contract.get("applicability", {})
    bins = ({row.get("bin_id") for row in app} if isinstance(app, list)
            else set(app) if isinstance(app, dict) else set())
    manifest = json.loads((freeze_path.parent / "final_model_bundle_manifest.json").read_text(encoding="utf-8"))
    pairs = {(p["coverage_feature_set"], p["cost_feature_set"]) for p in manifest.get("feature_pairs", [])}
    validate(payload, candidate_contract, bins, pairs, protocol_hash)
    return record


class FinalOutcomeGate:
    """The policy has no mapping access; outcomes are fetched only after selection."""
    def __init__(self, freeze_path: Path, outcome_reader: Callable[[str], Mapping[str, object]]):
        self.freeze = verify_freeze(freeze_path)
        self.allowed = set(self.freeze["candidate_ids"])
        self._reader = outcome_reader
        self._authorized: set[str] = set()
        self._revealed: set[str] = set()
        self.access_log: list[dict[str, object]] = []

    def authorize_selected(self, logical_id: str, *, round_no: int) -> None:
        if logical_id not in self.allowed or logical_id in self._revealed or round_no < 0:
            raise PermissionError("final outcome selection is unknown, duplicate, or invalid")
        self._authorized.add(logical_id)

    def reveal_selected(self, logical_id: str, *, round_no: int) -> dict[str, object]:
        if logical_id not in self._authorized or logical_id not in self.allowed:
            self.access_log.append({"logical_id": logical_id, "round": round_no, "authorized": False})
            raise PermissionError("attempted access to an unselected final outcome")
        if logical_id in self._revealed:
            raise PermissionError("selected final outcome was already revealed")
        value = dict(self._reader(logical_id))
        if value.get("logical_id") != logical_id:
            raise ValueError("revealed final outcome identity mismatch")
        self._revealed.add(logical_id)
        self.access_log.append({"logical_id": logical_id, "round": round_no, "authorized": True,
                                "operation": "selected_reveal"})
        return value

    def read_unselected(self, logical_id: str) -> None:
        self.access_log.append({"logical_id": logical_id, "authorized": False, "operation": "forbidden_read"})
        raise PermissionError("final outcomes are available only after a selected identity is revealed")
