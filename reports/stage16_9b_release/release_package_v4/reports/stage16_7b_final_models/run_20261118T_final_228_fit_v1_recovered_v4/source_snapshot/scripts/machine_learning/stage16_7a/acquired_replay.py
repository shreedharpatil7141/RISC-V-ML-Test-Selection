"""Stage 16.7A selected-only development replay boundary and checkpoint helpers."""
from __future__ import annotations

from dataclasses import dataclass
import csv
import hashlib
import json
import math
import random
from pathlib import Path
from typing import Mapping, Sequence

from policy_replay import NotEvaluable, Observation, PolicyCandidate, PolicyState, score_order

ROOT = Path(__file__).resolve().parents[3]
PROTOCOL = ROOT / "documentation/machine_learning/stage16/protocol_v1_4_1/protocol.json"
CORPUS = ROOT / "reports/stage16_6b_development/run_20261118T_dev32_v1_3_12"
EXPORTS = {
    "xsim": ROOT / "reports/stage16_6b_development_observations/run_20261118T_dev32_v1_3_12_xsim.json",
    "verilator": ROOT / "reports/stage16_6b_development_observations/run_20261118T_dev32_v1_3_12_verilator.json",
}
PROTOCOL_SHA = ""


def sha_bytes(path: Path) -> str:
    return hashlib.sha256(path.read_bytes()).hexdigest()


def atomic_json(path: Path, value: object) -> None:
    path.parent.mkdir(parents=True, exist_ok=True)
    temp = path.with_name(path.name + ".tmp")
    with temp.open("w", encoding="utf-8", newline="\n") as stream:
        json.dump(value, stream, sort_keys=True, indent=2, allow_nan=False)
        stream.write("\n")
        stream.flush()
    temp.replace(path)


def load_protocol(path: Path = PROTOCOL) -> tuple[dict, str]:
    raw = path.read_bytes()
    digest = hashlib.sha256(raw).hexdigest()
    seal = path.with_name("protocol.sha256").read_text(encoding="ascii").split()[0].lower()
    if digest != seal:
        raise ValueError("Stage 16.7A protocol v1.4.1 seal mismatch")
    protocol = json.loads(raw.decode("utf-8"))
    if protocol.get("protocol_id") != "stage16.2-ml-evaluation-v1.4.1" or protocol.get("version") != "1.4.1":
        raise ValueError("unsupported Stage 16.7A protocol")
    parent = ROOT / protocol["parent_protocol"]["path"]
    if sha_bytes(parent) != protocol["parent_protocol"]["sha256"]:
        raise ValueError("Stage 16.7A parent v1.4.0 hash mismatch")
    for name, rel in {
        "development_manifest": CORPUS / "development_manifest.json",
        "pre_execution_metadata": CORPUS / "pre_execution_metadata.json",
        "duplicate_group_audit": CORPUS / "duplicate_group_audit.json",
        "static_auxiliary_features": CORPUS / "static_auxiliary_features.json",
        "xsim_observation_export": EXPORTS["xsim"],
        "verilator_observation_export": EXPORTS["verilator"],
    }.items():
        expected = protocol["stage16_7a_acquisition"]["validated_input_raw_sha256"].get(name)
        if not expected or not rel.is_file() or sha_bytes(rel) != expected:
            raise ValueError(f"Stage 16.7A pinned input hash mismatch: {name}")
    return protocol, digest


def transitive_group_map(audit_path: Path, identities: Sequence[str]) -> dict[str, str]:
    audit = json.loads(audit_path.read_text(encoding="utf-8"))
    wanted = set(identities)
    result: dict[str, str] = {}
    for component in audit["components"]:
        members = sorted(set(component["logical_ids"]))
        group_id = hashlib.sha256("\n".join(members).encode("utf-8")).hexdigest()
        for identity in set(members) & wanted:
            if identity in result:
                raise ValueError(f"identity occurs in duplicate components: {identity}")
            result[identity] = "component:" + group_id
    missing = wanted - set(result)
    if missing:
        raise ValueError(f"identities missing from transitive group audit: {sorted(missing)}")
    return result


def validate_smoke_group_roles(historical_ids: Sequence[str], smoke_ids: Sequence[str],
                               combined_groups: Mapping[str, str], development_groups: Mapping[str, str]) -> None:
    """Validate a smoke subset against full-corpus development group metadata."""
    historical, smoke = set(historical_ids), set(smoke_ids)
    expected = historical | smoke
    if len(historical) != len(historical_ids) or len(smoke) != len(smoke_ids) or historical & smoke:
        raise ValueError("historical/development identity roles overlap or duplicate")
    if set(combined_groups) != expected or not smoke <= set(development_groups):
        raise ValueError("historical/development identity-group roles are incomplete")
    if any(combined_groups[identity] != development_groups[identity] for identity in smoke):
        raise ValueError("smoke development groups differ from full development audit")


def validate_observation_provenance(identity: Mapping[str, object]) -> None:
    if identity.get("source_provenance_status") != "PASS":
        raise ValueError("saved observation source provenance did not pass")
    if identity.get("reference_evidence_status") not in {
            "PRODUCER_REFERENCE", "RECONSTRUCTED_REFERENCE_TRACE_MATCHED"}:
        raise ValueError("saved observation reference evidence status is unsupported")


def validate_observation_identity(identity: Mapping[str, object], metadata: Mapping[str, object],
                                  logical_id: str, simulator: str) -> None:
    name = metadata.get("name")
    if (identity.get("logical_id") != logical_id or identity.get("simulator") != simulator
            or identity.get("role") != "development" or identity.get("test_id") != f"stage8:{name}"
            or identity.get("scenario") != name or identity.get("configuration") != metadata.get("configuration")):
        raise ValueError("saved observation identity does not match producer Stage 8 identity mapping")


def load_static_candidates(protocol: dict) -> tuple[list[str], dict[str, dict], dict[str, str]]:
    acq = protocol["stage16_7a_acquisition"]
    ids = list(acq["acquisition"]["smoke"]["logical_ids"])
    manifest = json.loads((CORPUS / "development_manifest.json").read_text(encoding="utf-8"))
    metadata = json.loads((CORPUS / "pre_execution_metadata.json").read_text(encoding="utf-8"))
    static = json.loads((CORPUS / "static_auxiliary_features.json").read_text(encoding="utf-8"))
    schema = json.loads((ROOT / "documentation/machine_learning/stage16/static_features_v1_4/schema.json").read_text(encoding="utf-8"))
    if manifest.get("status") != "STAGE16_6B_DEVELOPMENT_PREPARATION_READY" or manifest.get("program_count") != 32:
        raise ValueError("development corpus is not the frozen 32-program preparation")
    if set(ids) - set(manifest["identities"]):
        raise ValueError("protocol smoke subset is outside the frozen development manifest")
    meta_by_id = {row["logical_id"]: row for row in metadata}
    static_by_id = {row["logical_id"]: row for row in static}
    if len(meta_by_id) != 32 or len(static_by_id) != 32 or set(meta_by_id) != set(manifest["identities"]):
        raise ValueError("development static identity joins are incomplete or duplicated")
    groups = transitive_group_map(CORPUS / "duplicate_group_audit.json", manifest["identities"])
    expected_features = {name for name in schema["predictor_allowlist"] if not name.startswith("configuration_")}
    if len(expected_features) != 71:
        raise ValueError("frozen v1.4 numeric static predictor inventory is not 71")
    candidate_by_id: dict[str, dict] = {}
    for identity in ids:
        meta, row = meta_by_id[identity], static_by_id[identity]
        if meta.get("role") != "development" or meta.get("predictor_input") is not False or row.get("logical_id") != identity:
            raise ValueError(f"development role/identity contract failed: {identity}")
        features = row.get("features")
        if not isinstance(features, dict) or set(features) != expected_features:
            raise ValueError(f"static predictor row is missing: {identity}")
        candidate_by_id[identity] = {
            "logical_id": identity,
            "role": "development",
            "predictor_input": False,
            "configuration": meta["configuration"],
            "family_role": meta["family_role"],
            "group_id": groups[identity],
            "features": features,
        }
    return ids, candidate_by_id, groups


def validate_exports_and_build_hidden(protocol: dict, smoke_ids: Sequence[str], bins_path: Path) -> dict[str, dict[str, Observation]]:
    """Evaluator-only parser. Call only after the protocol and smoke subset are frozen."""
    from stage9_coverage import load_dictionary

    bins = load_dictionary()
    if len(bins) != 316 or sum(x["reachability"] == "reachable" for x in bins) != 277:
        raise ValueError("coverage dictionary must have its frozen 316/277 inventory")
    bin_by_id = {b["bin_id"]: b for b in bins}
    if bins_path.exists():
        # The path is recorded for provenance; stage9_coverage supplies validated parsing.
        if bins_path.resolve() != (ROOT / "reports/stage10_dataset/bin_dictionary.csv").resolve():
            raise ValueError("unexpected dictionary path")
    hidden: dict[str, dict[str, Observation]] = {}
    counterpart_contract: dict[str, tuple[str, str]] = {}
    expected_ids = set(json.loads((CORPUS / "development_manifest.json").read_text(encoding="utf-8"))["identities"])
    for simulator, path in EXPORTS.items():
        payload = json.loads(path.read_text(encoding="utf-8"))
        if (payload.get("status") != "VALIDATED_DEVELOPMENT_OBSERVATIONS" or payload.get("role") != "development"
                or payload.get("simulator") != simulator or payload.get("program_count") != 32
                or payload.get("protocol_sha256") != json.loads((CORPUS / "development_manifest.json").read_text(encoding="utf-8"))["protocol_sha256"]):
            raise ValueError(f"saved {simulator} export has invalid role/status/protocol")
        obs_rows = payload.get("observations")
        by_id = {o.get("identity", {}).get("logical_id"): o for o in obs_rows or []}
        if len(by_id) != 32 or set(by_id) != expected_ids:
            raise ValueError(f"saved {simulator} identity inventory is incomplete or duplicated")
        hidden[simulator] = {}
        metadata_rows = json.loads((CORPUS / "pre_execution_metadata.json").read_text(encoding="utf-8"))
        expected_meta = {m["logical_id"]: m for m in metadata_rows}
        for identity, record in by_id.items():
            record = by_id[identity]
            ident = record["identity"]
            if (ident.get("status") != "PASS" or ident.get("validation_status") != "PASS"):
                raise ValueError(f"saved observation status/role mismatch: {simulator}/{identity}")
            try:
                validate_observation_provenance(ident)
            except ValueError as exc:
                raise ValueError(f"saved observation provenance/reference mismatch: {simulator}/{identity}: {exc}") from exc
            meta = expected_meta.get(identity)
            if meta is None:
                raise ValueError(f"saved observation does not join to frozen pre-execution identity: {simulator}/{identity}")
            try:
                validate_observation_identity(ident, meta, identity, simulator)
            except ValueError as exc:
                raise ValueError(f"saved observation does not join to frozen pre-execution identity: {simulator}/{identity}: {exc}") from exc
            pair = (str(ident.get("test_id")), str(ident.get("configuration")))
            if identity in counterpart_contract and counterpart_contract[identity] != pair:
                raise ValueError(f"cross-simulator counterpart join mismatch: {identity}")
            counterpart_contract[identity] = pair
        for identity in smoke_ids:
            record = by_id[identity]
            ident = record["identity"]
            unavailable = set(record.get("unavailable_bins", []))
            counts = record.get("counts", {})
            if not isinstance(counts, dict) or set(counts) - set(bin_by_id) or unavailable - set(bin_by_id):
                raise ValueError(f"unknown coverage bin in saved observation: {simulator}/{identity}")
            config = ident.get("configuration")
            label_states: dict[str, str] = {}
            hits: set[str] = set()
            for bid, definition in bin_by_id.items():
                applicable = config in str(definition["applicable_configurations"]).split("|")
                count = counts.get(bid, 0)
                if isinstance(count, bool) or not isinstance(count, int) or count < 0:
                    raise ValueError(f"invalid coverage count for {simulator}/{identity}/{bid}")
                if not applicable:
                    if count or bid in unavailable:
                        raise ValueError(f"inapplicable coverage evidence is present: {simulator}/{identity}/{bid}")
                    label_states[bid] = "inapplicable"
                elif bid in unavailable:
                    if count:
                        raise ValueError(f"unavailable bin also has positive evidence: {simulator}/{identity}/{bid}")
                    label_states[bid] = "unavailable"
                elif count > 0:
                    label_states[bid] = "observed_hit"
                    hits.add(bid)
                else:
                    # The validated producer export omits zero counts only for applicable,
                    # fully observed bins; this is its explicit observed-zero contract.
                    label_states[bid] = "observed_zero"
            cycles = ident.get("observed_cycles")
            if isinstance(cycles, bool) or not isinstance(cycles, (int, float)) or not math.isfinite(cycles) or cycles <= 0:
                raise ValueError(f"selected-only cycle value has invalid type/value: {simulator}/{identity}")
            hidden[simulator][identity] = Observation(frozenset(hits), float(cycles), label_states)
    return hidden


def validate_view_join(logical_ids: Sequence[str], simulator_ids: Sequence[str], feature_ids: Sequence[str]) -> None:
    if len(logical_ids) != len(set(logical_ids)) or len(simulator_ids) != len(set(simulator_ids)):
        raise ValueError("duplicate logical identity in acquisition views")
    if set(logical_ids) != set(simulator_ids) or set(logical_ids) != set(feature_ids):
        raise ValueError("simulator/feature acquisition views are not identity aligned")


@dataclass(frozen=True)
class AcquiredLabel:
    state: str
    value: int | None


class SelectedOnlyGate:
    """Policy-facing gate with no API for unselected outcomes."""
    def __init__(self, simulator: str, pool_ids: Sequence[str], hidden: Mapping[str, Observation], *, run_id: str):
        if simulator not in {"xsim", "verilator"}:
            raise ValueError("invalid simulator")
        self.simulator = simulator
        self.pool_ids = tuple(pool_ids)
        if len(self.pool_ids) != len(set(self.pool_ids)) or set(hidden) != set(self.pool_ids):
            raise ValueError("duplicate or misaligned gate identity inventory")
        self.__outcomes = dict(hidden)
        self.__selected: set[str] = set()
        self.__revealed: dict[str, Observation] = {}
        self.run_id = run_id
        self.access_log: list[dict] = []

    def authorize_selected(self, logical_id: str, *, round_no: int, feature_set: str) -> None:
        if logical_id not in self.pool_ids or logical_id in self.__selected:
            raise PermissionError(f"selection is outside pool or duplicated: {logical_id}")
        self.__selected.add(logical_id)
        self.access_log.append({"run_id": self.run_id, "simulator": self.simulator, "feature_set": feature_set,
                                "round": round_no, "logical_id": logical_id, "operation": "selected", "authorized": True})

    def reveal_selected(self, logical_id: str, *, round_no: int, feature_set: str) -> Observation:
        if logical_id not in self.__selected:
            self.access_log.append({"run_id": self.run_id, "simulator": self.simulator, "feature_set": feature_set,
                                    "round": round_no, "logical_id": logical_id, "operation": "reveal", "authorized": False})
            raise PermissionError(f"outcome access denied for unselected candidate {logical_id}")
        if logical_id in self.__revealed:
            raise PermissionError(f"outcome already revealed: {logical_id}")
        result = self.__outcomes[logical_id]
        self.__revealed[logical_id] = result
        self.access_log.append({"run_id": self.run_id, "simulator": self.simulator, "feature_set": feature_set,
                                "round": round_no, "logical_id": logical_id,
                                "operation": "reveal_coverage_and_observed_cycles", "authorized": True})
        return result

    def acquired_for_fit(self, bin_id: str) -> dict[str, AcquiredLabel]:
        result = {}
        for identity, outcome in self.__revealed.items():
            state = outcome.label_states[bin_id]
            value = 1 if state == "observed_hit" else 0 if state == "observed_zero" else None
            result[identity] = AcquiredLabel(state, value)
        return result

    def selected_ids(self) -> tuple[str, ...]:
        return tuple(i for i in self.pool_ids if i in self.__selected)


def policy_order(pool_ids: Sequence[str], simulator: str, feature_set: str, seed: int) -> list[str]:
    if len(pool_ids) != len(set(pool_ids)):
        raise ValueError("duplicate candidate IDs")
    candidates = tuple(PolicyCandidate(i, simulator, 1, feature_set, "rv32imac+zicsr+zifencei+priv-m",
                                       frozenset(), {}, {}) for i in pool_ids)
    state = PolicyState(simulator, 1, feature_set, candidates)
    result = score_order(state, "random", seed=seed)
    if sorted(result) != sorted(pool_ids) or len(result) != len(pool_ids):
        raise ValueError("Stage 16.5 random policy returned a malformed ranking")
    return result


def build_fit_request(*, protocol_sha: str, simulator: str, feature_set: str, round_no: int,
                      bin_id: str, candidates: Mapping[str, dict], acquired: Mapping[str, AcquiredLabel],
                      groups: Mapping[str, str], historical_ids: Sequence[str],
                      historical_groups: Mapping[str, str]) -> dict:
    if simulator not in {"xsim", "verilator"} or feature_set not in {"control", "enriched"}:
        raise ValueError("unsupported simulator/feature view")
    if set(acquired) - set(candidates):
        raise ValueError("fit request contains acquired identity outside smoke candidate pool")
    if len(historical_ids) != 196 or len(set(historical_ids)) != 196 or set(historical_ids) & set(candidates):
        raise ValueError("historical training identity population is not exact or collides with development pool")
    if set(historical_ids) - set(historical_groups):
        raise ValueError("historical training identity lacks transitive group lineage")
    if any(candidates[i].get("role") != "development" or candidates[i].get("predictor_input") is not False
           for i in candidates):
        raise PermissionError("candidate role/predictor contract is invalid")
    candidate_rows = [candidates[i] for i in candidates]
    acquired_rows = []
    for identity, obs in acquired.items():
        if obs.state not in {"observed_hit", "observed_zero", "unavailable", "inapplicable"}:
            raise ValueError(f"unsupported acquired label state: {obs.state}")
        if obs.state in {"observed_hit", "observed_zero"} and obs.value not in {0, 1}:
            raise ValueError("observed acquired label must be binary")
        if obs.state in {"unavailable", "inapplicable"} and obs.value is not None:
            raise ValueError("unavailable/inapplicable acquired label cannot carry a value")
        acquired_rows.append({"logical_id": identity, "group_id": groups[identity], "state": obs.state,
                              "value": obs.value})
    if len(acquired_rows) != len(acquired) or len({x["logical_id"] for x in acquired_rows}) != len(acquired_rows):
        raise ValueError("acquired fit rows are duplicated or incomplete")
    return {"schema_id": "stage16.7a-round-fit-request-v1", "protocol_sha256": protocol_sha,
            "simulator": simulator, "feature_set": feature_set, "round": round_no,
            "bin_id": bin_id, "candidate_rows": candidate_rows, "acquired_rows": acquired_rows,
            "historical_ids": list(historical_ids),
            "historical_group_ids": [historical_groups[i] for i in historical_ids],
            "acquired_cycle_costs_used": False}


def write_csv_atomic(path: Path, rows: Sequence[dict], fields: Sequence[str]) -> None:
    path.parent.mkdir(parents=True, exist_ok=True)
    temp = path.with_name(path.name + ".tmp")
    with temp.open("w", encoding="utf-8", newline="") as stream:
        writer = csv.DictWriter(stream, fieldnames=fields, lineterminator="\n")
        writer.writeheader()
        writer.writerows(rows)
        stream.flush()
    temp.replace(path)


def validate_checkpoint(path: Path, *, contract_hash: str, input_hashes: Mapping[str, str], source_hashes: Mapping[str, str]) -> dict:
    block = json.loads(path.read_text(encoding="utf-8"))
    if block.get("complete") is not True:
        raise ValueError("checkpoint is incomplete")
    if block.get("contract_sha256") != contract_hash or block.get("input_hashes") != dict(input_hashes) or block.get("source_hashes") != dict(source_hashes):
        raise ValueError("checkpoint execution contract does not match")
    for rel, expected in block.get("artifacts", {}).items():
        artifact = path.parent / rel
        if not artifact.is_file() or sha_bytes(artifact) != expected:
            raise ValueError(f"checkpoint artifact hash mismatch: {rel}")
    return block

