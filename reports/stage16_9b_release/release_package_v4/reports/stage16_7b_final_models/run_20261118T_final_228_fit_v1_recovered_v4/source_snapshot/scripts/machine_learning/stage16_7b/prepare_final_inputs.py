#!/usr/bin/env python3
"""Prepare authorized Stage 16.7B training rows; never reads final outcomes."""
from __future__ import annotations
import argparse
import json
import os
import sys
from pathlib import Path

HERE = Path(__file__).resolve().parent
ROOT = HERE.parents[2]
if str(HERE.parent / "stage16_7a") not in sys.path:
    sys.path.insert(0, str(HERE.parent / "stage16_7a"))
if str(ROOT / "scripts/machine_learning/stage16_5") not in sys.path:
    sys.path.insert(0, str(ROOT / "scripts/machine_learning/stage16_5"))
if str(ROOT / "scripts/simulation") not in sys.path:
    sys.path.insert(0, str(ROOT / "scripts/simulation"))

from acquired_replay import EXPORTS, CORPUS, transitive_group_map, validate_exports_and_build_hidden  # noqa: E402
from protocol_v15 import load_frozen_protocol, sha  # noqa: E402

FEATURE_SCHEMA = ROOT / "documentation/machine_learning/stage16/static_features_v1_4/schema.json"
SPLITS = ROOT / "reports/stage10_dataset/split_assignments.csv"
BIN_DICTIONARY = ROOT / "reports/stage10_dataset/bin_dictionary.csv"


def atomic_json(path: Path, value: object) -> None:
    if path.exists():
        raise FileExistsError(f"refusing to overwrite prepared final-fit inputs: {path}")
    path.parent.mkdir(parents=True, exist_ok=True)
    temp = path.with_name(path.name + ".tmp")
    with temp.open("x", encoding="utf-8", newline="\n") as f:
        json.dump(value, f, sort_keys=True, indent=2, allow_nan=False)
        f.write("\n")
        f.flush()
        os.fsync(f.fileno())
    temp.replace(path)


def prepare(path: Path) -> Path:
    protocol, protocol_sha = load_frozen_protocol()
    manifest_path = CORPUS / "development_manifest.json"
    manifest = json.loads(manifest_path.read_text(encoding="utf-8"))
    metadata = json.loads((CORPUS / "pre_execution_metadata.json").read_text(encoding="utf-8"))
    static = json.loads((CORPUS / "static_auxiliary_features.json").read_text(encoding="utf-8"))
    schema = json.loads(FEATURE_SCHEMA.read_text(encoding="utf-8"))
    ids = list(manifest.get("identities", []))
    if manifest.get("program_count") != 32 or len(ids) != 32 or len(set(ids)) != 32:
        raise ValueError("final-fit preparation requires the exact 32-program development manifest")
    meta_by_id = {r.get("logical_id"): r for r in metadata}
    static_by_id = {r.get("logical_id"): r for r in static}
    if len(meta_by_id) != 32 or len(static_by_id) != 32 or set(meta_by_id) != set(ids) or set(static_by_id) != set(ids):
        raise ValueError("development feature/metadata identity join is incomplete or duplicated")
    allowed_features = list(schema["predictor_allowlist"])
    numeric_features = [n for n in allowed_features if not n.startswith("configuration_")]
    if len(numeric_features) != 71 or len(allowed_features) != 77:
        raise ValueError("Stage 16.3 v1.4 feature schema differs from frozen 71+6 schema")
    with SPLITS.open("r", encoding="utf-8-sig", newline="") as f:
        import csv
        split_rows = list(csv.DictReader(f))
    history_ids = [r["test_id"] for r in split_rows if r["split"] == "train"]
    if len(history_ids) != 196 or len(set(history_ids)) != 196 or set(ids) & set(history_ids):
        raise ValueError("historical/development identity populations are not disjoint 196+32")
    all_ids = history_ids + ids
    groups = transitive_group_map(CORPUS / "duplicate_group_audit.json", all_ids)
    if len(set(groups.values())) != 77:
        raise ValueError("transitive 228-identity grouping differs from frozen 77-component contract")
    from stage9_coverage import load_dictionary
    dictionary = load_dictionary()
    if len(dictionary) != 316 or sum(x["reachability"] == "reachable" for x in dictionary) != 277:
        raise ValueError("frozen coverage dictionary must retain 316/277 inventory")
    # This is the authorized development-training population. The reader validates
    # producer status/provenance and the complete logical/simulator identity join.
    observations = validate_exports_and_build_hidden(protocol, ids, BIN_DICTIONARY)
    dev_rows = []
    for identity in ids:
        meta, st = meta_by_id[identity], static_by_id[identity]
        if meta.get("role") != "development" or meta.get("predictor_input") is not False:
            raise ValueError(f"development role is not permitted for final fitting: {identity}")
        if st.get("logical_id") != identity or not isinstance(st.get("features"), dict):
            raise ValueError(f"static feature row does not match identity: {identity}")
        raw_features = st["features"]
        if set(raw_features) != set(numeric_features):
            raise ValueError(f"static predictor fields differ from frozen v1.4 allowlist: {identity}")
        clean = {}
        for name in numeric_features:
            value = raw_features[name]
            if value is None:
                clean[name] = None
            elif isinstance(value, bool) or not isinstance(value, (int, float)):
                raise ValueError(f"static feature is not numeric-or-null: {identity}/{name}")
            else:
                clean[name] = float(value)
        by_sim = {}
        for simulator in ("xsim", "verilator"):
            obs = observations[simulator][identity]
            coverage = [{"bin_id": b["bin_id"], "state": obs.label_states[b["bin_id"]],
                         "value": (1 if b["bin_id"] in obs.hits else 0)
                         if obs.label_states[b["bin_id"]] in {"observed_hit", "observed_zero"} else None}
                        for b in dictionary]
            by_sim[simulator] = {"coverage": coverage, "observed_cycles": obs.observed_cost}
        dev_rows.append({"logical_id": identity, "role": "development", "configuration": meta["configuration"],
                         "group_id": groups[identity], "features": clean, "simulators": by_sim})
    payload = {
        "schema_id": "stage16.7b-authorized-final-training-input-v1",
        "protocol_sha256": protocol_sha,
        "role": "authorized_development_training_rows",
        "historical_training_ids": history_ids,
        "development_ids": ids,
        "transitive_groups": groups,
        "identity_lineage": ([{"logical_id": identity, "group_id": groups[identity], "role": "historical_train"}
                              for identity in history_ids] +
                             [{"logical_id": identity, "group_id": groups[identity], "role": "development"}
                              for identity in ids]),
        "feature_names": numeric_features,
        # Preserve the complete frozen producer vocabulary, not only the
        # configurations observed in the 32 development rows.
        "allowed_configurations": list(schema["configurations"]),
        "coverage_dictionary": [{"bin_id": b["bin_id"], "reachability": b["reachability"],
                                 "applicable_configurations": b["applicable_configurations"]} for b in dictionary],
        "development_rows": dev_rows,
        "producer_hashes": {str(p.relative_to(ROOT)).replace("\\", "/"): sha(p)
                            for p in (manifest_path, CORPUS / "pre_execution_metadata.json", CORPUS / "duplicate_group_audit.json",
                                      CORPUS / "static_auxiliary_features.json", EXPORTS["xsim"], EXPORTS["verilator"])},
        "final_evaluation_values_read": False,
        "historical_validation_test_values_read": False,
        "pilots_included": False,
    }
    atomic_json(path, payload)
    print(f"STAGE16_7B_FINAL_INPUTS PREPARED historical=196 development=32 bins=316 reachable=277 simulators=2")
    return path


if __name__ == "__main__":
    ap = argparse.ArgumentParser()
    ap.add_argument("output", type=Path)
    args = ap.parse_args()
    prepare(args.output if args.output.is_absolute() else ROOT / args.output)
