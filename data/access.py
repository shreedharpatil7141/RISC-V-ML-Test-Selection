"""Role-aware access to the frozen dataset artifacts and the real example."""
import json
from scripts.release_artifacts import MANIFEST_SHA, MODEL, ROOT, local_artifact, manifest, read_json

CATALOG = ROOT / "data/artifact_catalog.json"


def dataset_paths(role):
    catalog = json.loads(CATALOG.read_bytes())
    if catalog["package_manifest_sha256"] != MANIFEST_SHA:
        raise ValueError("Dataset catalog is for a different published package.")
    return {role: [local_artifact(path) for path in catalog["populations"][role]["paths"]]}


def check_training_inputs():
    run = read_json(f"{MODEL}/run_contract.json")
    expected = {"historical_train": 196, "development": 32, "historical_validation": 0,
                "historical_test": 0, "final_evaluation": 0, "pilots": 0}
    if run["populations"] != expected:
        raise ValueError("Unexpected role membership in the frozen final-fit contract.")
    for item in run["input_hashes"]:
        path = item["path"]
        if manifest()[path]["sha256"] != item["sha256"]:
            raise ValueError(f"Fit input is bound to a different manifest digest: {path}")
        local_artifact(path)
    return len(run["input_hashes"])


def check_example():
    example = json.loads((ROOT / "data/examples/development_example.json").read_bytes())
    source = example["source"]
    if source["package_path"] != f"{MODEL}/authorized_final_training_rows.json":
        raise ValueError("Example must use the authorized development rows.")
    if manifest()[source["package_path"]]["sha256"] != source["sha256"]:
        raise ValueError("Example provenance digest differs.")
    original = read_json(source["package_path"])
    if original["final_evaluation_values_read"] or example["population"] != "development":
        raise ValueError("Example crosses the final-evaluation boundary.")
    row = example["record"]
    lookup = {r["logical_id"]: r for r in original["development_rows"]}
    if lookup[row["logical_id"]] != row or row["logical_id"] not in original["development_ids"]:
        raise ValueError("Example differs from its authorized development row.")
    return row["logical_id"]
