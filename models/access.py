"""Verify local model payloads independently of MATLAB."""
from scripts.release_artifacts import MODEL, PREP, local_artifact, manifest, read_json


def frozen_bundle():
    bundle = read_json(f"{MODEL}/final_model_bundle_manifest.json")
    freeze = read_json(f"{MODEL}/model_freeze_record.json")
    path = f"{MODEL}/final_model_bundle.mat"
    if bundle["bundle_path"] != "final_model_bundle.mat":
        raise ValueError("Unexpected filename in the frozen bundle manifest.")
    if bundle["bundle_sha256"] != freeze["bundle_sha256"] or freeze["bundle_sha256"] != manifest()[path]["sha256"]:
        raise ValueError("Model manifest, freeze and package bindings disagree.")
    if bundle["final_evaluation_values_read"] or freeze["final_evaluation_values_read"]:
        raise ValueError("Model freeze reports final-evaluation access.")
    return local_artifact(path)


def model_paths():
    return {
        "frozen MATLAB bundle": frozen_bundle(),
        "bundle manifest": local_artifact(f"{MODEL}/final_model_bundle_manifest.json"),
        "fit validation predictions": local_artifact(f"{MODEL}/validation_predictions.json"),
        "model freeze record": local_artifact(f"{MODEL}/model_freeze_record.json"),
        "corrected final evaluation predictions": local_artifact(f"{PREP}/predictions.json"),
    }
