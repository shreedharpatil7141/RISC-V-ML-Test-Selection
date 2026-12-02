"""Run and verify one predictor-only replay of the sealed Stage 16 batch."""
import csv
import hashlib
from itertools import product
import json
import math
from pathlib import Path
import subprocess
import sys
import time

from ml.pipeline import inference_preflight
from scripts.release_artifacts import PREP, ROOT, local_artifact, manifest, read_json

BIN_DICTIONARY = "reports/stage10_dataset/bin_dictionary.csv"
FEATURE_SCHEMA = "documentation/machine_learning/stage16/static_features_v1_4/schema.json"
KEYS = ("simulator", "coverage_feature_set", "cost_feature_set", "logical_id")
ABS_TOL = 1e-12
REL_TOL = 1e-10
TIMEOUT_SECONDS = 300


def require(test, message):
    if not test:
        raise ValueError(message)


def finite_number(value):
    return type(value) in (int, float) and math.isfinite(value)


def read_strict_json(raw):
    def reject_constant(token):
        raise ValueError(f"Invalid non-finite JSON token: {token}")

    return json.loads(raw, parse_constant=reject_constant)


def sha(raw):
    return hashlib.sha256(raw).hexdigest()


def load_contract():
    """Read only sealed metadata, static schema, and frozen predictions."""
    request = read_json(f"{PREP}/predictor_input.json")
    freeze = read_json(f"{PREP}/evaluation_freeze.json")
    schema = read_json(FEATURE_SCHEMA)
    feature_names = request["feature_names"]
    configurations = schema["configurations"]
    require(feature_names == schema["predictor_allowlist"][:-len(configurations)]
            and len(feature_names) == len(set(feature_names)),
            "Sealed feature order differs from the published static schema.")
    candidates = request["candidates"]
    ids = {r["logical_id"]: r["configuration"] for r in candidates}
    require(len(ids) == len(candidates) == freeze["eligible_program_count"]
            and set(ids) == set(freeze["candidate_ids"]),
            "Sealed predictor identity keys differ from the evaluation freeze.")
    require(all(r["configuration"] in configurations
                and len(r["feature_values"]) == len(feature_names)
                and all(v is None or finite_number(v) for v in r["feature_values"]) for r in candidates),
            "Sealed predictor input has an invalid configuration or static feature value.")

    path = local_artifact(BIN_DICTIONARY)
    with path.open(encoding="utf-8-sig", newline="") as stream:
        rows = [r for r in csv.DictReader(stream) if r["reachability"] == "reachable"]
    applicability = {r["bin_id"]: set(r["applicable_configurations"].split("|")) for r in rows}
    require(len(rows) == len(applicability) == 277, "Unexpected reachable bin inventory.")
    pairs = [(r["coverage_feature_set"], r["cost_feature_set"]) for r in freeze["feature_pairs"]]
    keys = {(sim, coverage, cost, identity)
            for (sim, (coverage, cost), identity) in product(freeze["simulators"], pairs, ids)}
    require(len(keys) == freeze["prediction_validation"]["matched_key_count"], "Unexpected frozen prediction grid.")

    input_sha = manifest()[f"{PREP}/predictor_input.json"]["sha256"]
    reference_path = local_artifact(f"{PREP}/predictions.json")
    reference_raw = reference_path.read_bytes()
    reference_sha = sha(reference_raw)
    require(input_sha == freeze["artifact_hashes"]["predictor_input.json"]
            and reference_sha == freeze["artifact_hashes"]["predictions.json"],
            "Prediction input or reference digest differs from the evaluation freeze.")
    return {
        "keys": keys, "ids": ids, "bin_applicability": applicability, "feature_order": feature_names,
        "input_sha256": input_sha, "bundle_sha256": freeze["model_bundle_sha256"],
        "protocol_sha256": freeze["model_protocol_sha256"], "reference_sha256": reference_sha,
        "reference": read_strict_json(reference_raw),
    }


def prediction_grid(records, keys):
    grid = {}
    for row in records:
        require(set(row) == {*KEYS, "coverage", "cycle"}, "Unexpected prediction fields.")
        key = tuple(row[name] for name in KEYS)
        require(key in keys and key not in grid, f"Unexpected or duplicate prediction key: {key}")
        grid[key] = row
    require(set(grid) == keys, "Prediction grid is missing candidate, simulator or view keys.")
    return grid


def compare_values(actual, expected, path, differences):
    if isinstance(expected, dict):
        require(isinstance(actual, dict) and actual.keys() == expected.keys(), f"Fields differ at {path}.")
        for key in expected:
            compare_values(actual[key], expected[key], f"{path}/{key}", differences)
    elif finite_number(expected):
        require(finite_number(actual) and math.isclose(actual, expected, rel_tol=REL_TOL, abs_tol=ABS_TOL),
                f"Numerical prediction differs from the sealed reference at {path}.")
        if path.endswith("/probability"):
            differences["probability"] = max(differences["probability"], abs(actual - expected))
        if path.endswith("/predicted_cycles"):
            differences["cycles"] = max(differences["cycles"], abs(actual - expected))
    else:
        require(type(actual) is type(expected) and actual == expected, f"Prediction metadata differs at {path}.")


def validate_saved_output(path, contract):
    raw = path.read_bytes()
    actual = read_strict_json(raw)
    reference = contract["reference"]
    expected_header = {
        "schema_id": "stage16.7b-prediction-export-v1",
        "protocol_sha256": contract["protocol_sha256"],
        "bundle_sha256": contract["bundle_sha256"],
        "candidate_feature_input_sha256": contract["input_sha256"],
        "status": "PREDICTOR_ONLY_INFERENCE_COMPLETE",
    }
    for doc in (actual, reference):
        require({k: v for k, v in doc.items() if k != "predictions"} == expected_header,
                "Prediction export header or model/input binding differs.")
    grid = prediction_grid(actual["predictions"], contract["keys"])
    expected_grid = prediction_grid(reference["predictions"], contract["keys"])
    applicability = contract["bin_applicability"]
    differences = {"probability": 0.0, "cycles": 0.0}
    probabilities = inapplicable = abstentions = cost_values = 0
    for key, row in grid.items():
        configuration = contract["ids"][key[-1]]
        bins = {r["bin_id"]: r for r in row["coverage"]}
        expected_bins = {r["bin_id"]: r for r in expected_grid[key]["coverage"]}
        require(len(row["coverage"]) == len(bins) == len(applicability) and bins.keys() == applicability.keys(),
                f"Coverage bin identities are missing or duplicated at {key}.")
        for bin_id, prediction in bins.items():
            applies = configuration in applicability[bin_id]
            require(prediction["applicable"] is applies, f"Applicability differs at {key}/{bin_id}.")
            status = prediction["prediction_status"]
            value = prediction["probability"]
            if not applies:
                require(value is None and status == "inapplicable", f"Nonapplicable bin has a prediction at {key}/{bin_id}.")
                inapplicable += 1
            elif status == "explicit_abstention_no_training_labels":
                require(value is None, f"Abstaining bin has a prediction at {key}/{bin_id}.")
                abstentions += 1
            else:
                require(status != "inapplicable" and finite_number(value) and 0 <= value <= 1,
                        f"Invalid applicable probability at {key}/{bin_id}.")
                probabilities += 1
            compare_values(prediction, expected_bins[bin_id], f"{key}/{bin_id}", differences)

        cycle = row["cycle"]
        value = cycle["predicted_cycles"]
        if cycle["prediction_status"] == "explicit_abstention_no_training_cycles":
            require(all(cycle[k] is None for k in ("predicted_cycles", "lower", "upper")),
                    f"Abstaining cycle model has estimates at {key}.")
        else:
            require(finite_number(value) and value > 0, f"Invalid predicted cycle cost at {key}.")
            lower, upper = cycle["lower"], cycle["upper"]
            require((lower is None and upper is None) or
                    (finite_number(lower) and finite_number(upper) and 0 < lower <= value <= upper),
                    f"Invalid predicted cycle interval at {key}.")
            cost_values += 1
        compare_values(cycle, expected_grid[key]["cycle"], f"{key}/cycle", differences)

    readback_sha = sha(path.read_bytes())
    require(readback_sha == sha(raw), "Prediction bytes changed on saved-output readback.")
    return {
        "status": "PASS", "saved_prediction_sha256": readback_sha,
        "reference_prediction_sha256": contract["reference_sha256"],
        "byte_identical_to_reference": readback_sha == contract["reference_sha256"],
        "feature_count": len(contract["feature_order"]), "feature_order": contract["feature_order"],
        "candidate_identities": len(contract["ids"]), "candidate_view_rows": len(grid),
        "reachable_bins_per_view": len(applicability), "coverage_probabilities": probabilities,
        "inapplicable_bins": inapplicable, "coverage_abstentions": abstentions,
        "predicted_cycle_values": cost_values, "maximum_absolute_difference": differences,
        "absolute_tolerance": ABS_TOL, "relative_tolerance": REL_TOL,
    }


def quote_matlab(path):
    return "'" + str(path).replace("'", "''") + "'"


def save_json(path, value):
    with path.open("x", encoding="utf-8") as stream:
        json.dump(value, stream, indent=2, allow_nan=False)
        stream.write("\n")


def run_prediction(output_dir, matlab=None):
    output_dir = Path(output_dir).resolve()
    require(output_dir.is_relative_to(ROOT) and output_dir != ROOT
            and not any(output_dir.is_relative_to(ROOT / d) for d in ("reports", ".git")),
            "Use a fresh output directory inside the integration worktree and outside reports and .git.")
    require(not output_dir.exists(), f"Prediction output directory already exists: {output_dir}")
    paths = inference_preflight(matlab)
    require(paths["matlab_found"], f"MATLAB executable is missing: {paths['matlab_executable']}")
    contract = load_contract()
    output_dir.mkdir(parents=True, exist_ok=False)

    predictions = output_dir / "predictions.json"
    console = output_dir / "console.log"
    matlab_log = output_dir / "matlab.log"
    args = ", ".join(quote_matlab(path) for path in (paths["bundle"], paths["predictor_only_input"], predictions))
    batch = f"addpath({quote_matlab(paths['entry_adapter'].parent)}, '-begin'); run_frozen_inference({args});"
    command = [str(paths["matlab_executable"]), "-wait", "-logfile", str(matlab_log), "-batch", batch]
    status = {
        "status": "FAILED", "command": command, "timeout_seconds": TIMEOUT_SECONDS,
        "bundle_sha256": contract["bundle_sha256"], "input_sha256": contract["input_sha256"],
        "reference_sha256": contract["reference_sha256"],
    }
    start = time.monotonic()
    try:
        print(f"Launching native MATLAB predictor-only replay. Output: {output_dir}", flush=True)
        with console.open("xb") as stream:
            result = subprocess.run(command, cwd=output_dir, stdout=stream, stderr=subprocess.STDOUT,
                                    timeout=TIMEOUT_SECONDS, check=False)
        status["native_exit_code"] = result.returncode
        if result.returncode != 0:
            status["error"] = f"MATLAB exited with code {result.returncode}."
            print(f"{status['error']} See {console} and {matlab_log}.", file=sys.stderr)
            return result.returncode
        require(predictions.is_file(), f"MATLAB exited successfully without writing {predictions}.")
        status["status"] = "VALIDATION_FAILED"
        validation = validate_saved_output(predictions, contract)
        save_json(output_dir / "prediction_validation.json", validation)
        status["status"] = "PASS"
        print(f"Prediction validation PASS: {validation['candidate_view_rows']} candidate/view rows, "
              f"{validation['coverage_probabilities']} probabilities, "
              f"{validation['predicted_cycle_values']} cycle predictions. Saved output: {predictions}")
        return 0
    except subprocess.TimeoutExpired:
        status["status"] = "TIMEOUT"
        status["error"] = f"MATLAB exceeded the {TIMEOUT_SECONDS}-second limit."
        print(f"{status['error']} See {console} and {matlab_log}.", file=sys.stderr)
        return 124
    except (ValueError, OSError, KeyError, TypeError) as error:
        status["error"] = str(error)
        raise ValueError(f"{error} See {output_dir}.") from error
    finally:
        status["elapsed_seconds"] = time.monotonic() - start
        save_json(output_dir / "run.json", status)
