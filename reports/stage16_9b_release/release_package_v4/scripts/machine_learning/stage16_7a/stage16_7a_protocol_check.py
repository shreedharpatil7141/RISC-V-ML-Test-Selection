#!/usr/bin/env python3
"""Label-free Stage 16.4 provenance check with one sealed v1.3.12 source successor."""
from __future__ import annotations
import copy
import hashlib
import json
import subprocess
from pathlib import Path

ROOT = Path(__file__).resolve().parents[3]
PARENT = ROOT / "documentation/machine_learning/stage16/protocol_v1/protocol.json"
PARENT_SEAL = PARENT.with_name("protocol.sha256")
V11 = ROOT / "documentation/machine_learning/stage16/protocol_v1_1/protocol.json"
V11_SEAL = V11.with_name("protocol.sha256")
V13 = ROOT / "documentation/machine_learning/stage16/protocol_v1_3_12/protocol.json"
V13_SEAL = V13.with_name("protocol.sha256")
V14 = ROOT / "documentation/machine_learning/stage16/protocol_v1_4_1/protocol.json"
V14_SEAL = V14.with_name("protocol.sha256")
EXPECTED_V10 = "de182a8b45e5e49a3deb2cb86f4afc4c39c1909d3f70eb235d12a00304ec6d6a"
EXPECTED_V11 = "b26cd6a55791bef04a43e83f44f9c1b55ed9b6783dc8eda79f1d0b034d3003b5"
BASELINE = "2b7c536710b8febad94c68d4031742da06c2120c"
LEGACY_RUNNER = "c1ae71081cf9350553a56965f28f2424c7fcc38103ccdcfb19dc1fd06bdb142c"
RUNNER_PATH = "scripts/simulation/run_stage7_enabled.py"


def canonical_bytes(path: Path) -> bytes:
    raw = path.read_bytes()
    if path.suffix.lower() in {".py", ".m", ".json", ".csv", ".md", ".txt"}:
        return raw.replace(b"\r\n", b"\n").replace(b"\r", b"\n")
    return raw


def sha(path: Path) -> str:
    return hashlib.sha256(path.read_bytes()).hexdigest()


def main() -> int:
    v14_raw = canonical_bytes(V14)
    v14_hash = hashlib.sha256(v14_raw).hexdigest()
    if v14_hash != V14_SEAL.read_text(encoding="ascii").split()[0].lower():
        raise ValueError("Stage 16.7A protocol v1.4.1 seal mismatch")
    v14 = json.loads(v14_raw)
    if v14["version"] != "1.4.1" or v14["stage16_7a_acquisition"]["source_compatibility"]["status"] != "FROZEN_PRE_OUTCOME_ACCESS":
        raise ValueError("Stage 16.7A source compatibility amendment is unsupported")
    p0_raw = canonical_bytes(PARENT)
    p0_hash = hashlib.sha256(p0_raw).hexdigest()
    if p0_hash != EXPECTED_V10 or p0_hash != PARENT_SEAL.read_text(encoding="ascii").split()[0].lower():
        raise ValueError("Stage 16.4 parent v1.0 seal mismatch")
    p0 = json.loads(p0_raw)
    if p0["status"] != "FROZEN_FOR_IMPLEMENTATION" or p0["baseline"]["commit"] != BASELINE:
        raise ValueError("Stage 16.4 frozen baseline/status mismatch")
    tag = subprocess.check_output(["git", "rev-parse", "stage15-complete^{}"], cwd=ROOT, text=True).strip()
    if tag != BASELINE:
        raise ValueError("Stage 15 baseline tag mismatch")

    p1_raw = canonical_bytes(V11)
    p1_hash = hashlib.sha256(p1_raw).hexdigest()
    if p1_hash != EXPECTED_V11 or p1_hash != V11_SEAL.read_text(encoding="ascii").split()[0].lower():
        raise ValueError("Stage 16.4 protocol v1.1 seal mismatch")
    p1 = json.loads(p1_raw)
    if p1["parent_protocol"]["sha256"] != p0_hash or p1["amendment"]["status"] != "APPROVED_FOR_IMPLEMENTATION":
        raise ValueError("Stage 16.4 protocol lineage/status mismatch")
    if p0["screening"]["model_features"] != ["program_bytes", "unique_byte_values", "configuration"]:
        raise ValueError("Stage 16.4 frozen control feature list mismatch")

    checked = 0
    for section in ("inputs", "sources", "protocol_sources"):
        for rel, expected in p0["hashes"][section].items():
            path = ROOT / rel
            actual = hashlib.sha256(canonical_bytes(path)).hexdigest()
            if rel == RUNNER_PATH:
                if expected != LEGACY_RUNNER:
                    raise ValueError("unexpected historical Stage 16.4 runner hash")
                v13_raw = V13.read_bytes()
                v13_hash = hashlib.sha256(v13_raw).hexdigest()
                v13_seal = V13_SEAL.read_text(encoding="ascii").split()[0].lower()
                if v13_hash != v13_seal:
                    raise ValueError("Stage 16.6 protocol v1.3.12 seal mismatch")
                v13 = json.loads(v13_raw)
                successor = v13["development_amendment"]["execution_sources"].get(rel)
                if not successor or sha(path) != successor:
                    raise ValueError("current Stage 16.6 runner does not match sealed v1.3.12 successor")
            elif actual != expected:
                raise ValueError(f"frozen {section} hash mismatch: {rel}")
            checked += 1

    schema_path = ROOT / p1["amendment"]["feature_schema_path"]
    schema = json.loads(schema_path.read_text(encoding="utf-8"))
    if hashlib.sha256(canonical_bytes(schema_path)).hexdigest() != p1["amendment"]["feature_schema_sha256"]:
        raise ValueError("v1.4 feature schema hash mismatch")
    feature_sets = p1["screening"]["feature_comparison"]["paired_feature_sets"]
    enriched = feature_sets["static_v1_4_enriched"]
    if (len(schema["predictor_allowlist"]) != 77 or schema["predictor_allowlist"] != enriched["schema_predictor_allowlist"]
            or len(enriched["numeric_static_predictors"]) != 71 or len(enriched["configuration_indicators_in_export"]) != 6):
        raise ValueError("v1.4 static feature allowlist mismatch")
    if feature_sets["byte_configuration_control"]["predictors"] != p0["screening"]["model_features"]:
        raise ValueError("v1.1 control feature list differs from frozen v1.0")
    parent_view, amended_view = copy.deepcopy(p0), copy.deepcopy(p1)
    for view in (parent_view, amended_view):
        view.pop("protocol_id", None); view.pop("protocol_version", None)
        view.pop("parent_protocol", None); view.pop("amendment", None)
        view.get("screening", {}).pop("feature_comparison", None)
        if "validation" in view:
            checks = view["validation"].get("checks", [])
            view["validation"]["checks"] = [x for x in checks if x not in {
                "parent protocol v1.0 seal retained", "v1.4 schema/export hashes and exact 77-field allowlist",
                "paired feature-set identity/fold parity"}]
    if parent_view != amended_view:
        raise ValueError("v1.1 contains changes outside its approved feature amendment")
    export = ROOT / p1["amendment"]["feature_export_path"]
    for filename, hash_key in (("manifest.json", "feature_export_manifest_sha256"),
                                ("features.csv", "feature_export_features_sha256"),
                                ("feature_validity.csv", "feature_export_validity_sha256"),
                                ("feature_provenance.csv", "feature_export_provenance_sha256")):
        if hashlib.sha256(canonical_bytes(export / filename)).hexdigest() != p1["amendment"][hash_key]:
            raise ValueError(f"v1.4 feature export hash mismatch: {filename}")
    print(f"STAGE16_7A_TRAINING_INPUT_PREFLIGHT PASS v1.0={p0_hash} v1.1={p1_hash} v1.4.1={v14_hash} stage15={tag} checked={checked} runner_successor=v1.3.12 labels=training-only")
    return 0


if __name__ == "__main__":
    try:
        raise SystemExit(main())
    except (OSError, ValueError, subprocess.CalledProcessError, KeyError) as exc:
        raise SystemExit(f"STAGE16_7A_TRAINING_INPUT_PREFLIGHT FAIL: {exc}") from exc
