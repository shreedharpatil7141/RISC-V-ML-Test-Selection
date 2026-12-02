"""Integration entry points for frozen static extraction and MATLAB components."""
import importlib
import os
from pathlib import Path
import sys

from scripts.release_artifacts import MODEL, PREP, ROOT, digest, local_artifact, read_json
from models.access import frozen_bundle

STAGES = ROOT / "ml/stages"
MATLAB_PATHS = tuple(STAGES / name for name in ("stage16_4", "stage16_7a", "stage16_7b"))
DEFAULT_MATLAB = Path(r"C:\Program Files\MATLAB\R2025a\bin\matlab.exe")
POSITIVE_SCORE_SHA256 = "b114dbf6615e874cfea93d8a3b36eede5e1523f6d2528d4c621e08565e910c04"
LEGACY_FIT_INPUTS = (
    *(f"documentation/machine_learning/stage16/{version}/{name}"
      for version in ("protocol_v1", "protocol_v1_1", "protocol_v1_3_12")
      for name in ("protocol.json", "protocol.sha256")),
    "reports/stage16_3_static_features_v1_4/analysis_status.jsonl",
)


def active_module(stage, name):
    directory = STAGES / stage
    if str(directory) not in sys.path:
        sys.path.insert(0, str(directory))
    module = importlib.import_module(name)
    if Path(module.__file__).resolve() != directory / f"{name}.py":
        raise ValueError(f"Unexpected module path for {name}: {module.__file__}")
    return module


def extract_image(image, configuration, code_regions=None, entry_pc=0):
    module = active_module("stage16", "static_features")
    path = Path(image).resolve(strict=True)
    if not path.is_file():
        raise ValueError(f"Expected a readmemh image file: {path}")
    memory, payload, _ = module.parse_readmemh(path.read_text(encoding="ascii"))
    values, _ = module.extract_static(memory, payload, configuration, code_regions, entry_pc)
    return values


def selection_api():
    return active_module("stage16_5", "policy_replay")


def inference_preflight(matlab=None):
    bundle = frozen_bundle()
    source = f"{PREP}/predictor_input.json"
    predictors = local_artifact(source)
    request = read_json(source)
    frozen = read_json(f"{PREP}/evaluation_freeze.json")
    if (
        frozen["model_bundle_sha256"] != digest(bundle)
        or request["schema_id"] != "stage16.7b-predictor-input-v1"
        or request["protocol_sha256"] != frozen["model_protocol_sha256"]
        or set(request) != {"schema_id", "protocol_sha256", "candidates", "feature_names"}
        or not request["candidates"]
        or any(set(row) != {"logical_id", "configuration", "feature_values"}
               or len(row["feature_values"]) != len(request["feature_names"]) for row in request["candidates"])
    ):
        raise ValueError("The sealed predictor-only request and model freeze disagree.")
    entry = MATLAB_PATHS[-1] / "s16_7b_infer_final.m"
    adapter = ROOT / "ml/run_frozen_inference.m"
    if not (adapter.is_file() and entry.is_file() and (MATLAB_PATHS[0] / "s16_4_preprocess_apply.m").is_file()):
        raise ValueError("Active MATLAB inference or preprocessing source is missing under ml/stages.")
    helper = MATLAB_PATHS[0] / "s16_4_positive_score.m"
    if not helper.is_file() or digest(helper) != POSITIVE_SCORE_SHA256:
        raise ValueError(f"Required historical predictor helper missing or changed: {helper}")
    executable = Path(matlab or os.environ.get("STAGE16_MATLAB_EXE") or DEFAULT_MATLAB).resolve()
    return {"bundle": bundle, "predictor_only_input": predictors, "entry_adapter": adapter, "active_entry": entry,
            "matlab_paths": (MATLAB_PATHS[0], MATLAB_PATHS[-1]),
            "matlab_executable": executable, "matlab_found": executable.is_file()}


def fit_requirements():
    entry = MATLAB_PATHS[-1] / "s16_7b_fit_final.m"
    if not entry.is_file() or not (MATLAB_PATHS[1] / "s16_7a_load_training.m").is_file():
        raise ValueError("Active final-fit or training input source is missing under ml/stages.")
    from scripts.release_artifacts import PACKAGE
    return entry, [PACKAGE / relative for relative in LEGACY_FIT_INPUTS if not (PACKAGE / relative).is_file()]
