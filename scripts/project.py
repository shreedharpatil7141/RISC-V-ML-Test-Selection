"""Windows quick start for the integrated frozen Stage 16 project."""
import argparse
from pathlib import Path
import subprocess
import sys
import unittest

ROOT = Path(__file__).resolve().parents[1]
sys.path.insert(0, str(ROOT))

from data.access import check_example, check_training_inputs, dataset_paths
from ml.pipeline import extract_image, fit_requirements, inference_preflight, selection_api
from ml.predict import run_prediction
from models.access import model_paths
from results.saved_results import check_table, saved_comparison, show_demo
from scripts.release_artifacts import ENGINEERING, local_artifact, verify_active_sources, verify_release


def output_paths(paths):
    for label, value in paths.items():
        if isinstance(value, (tuple, list)):
            for item in value:
                print(f"{label}: {item}")
        else:
            print(f"{label}: {value}")


def test_suite(*, prediction_only=False):
    if not prediction_only:
        selection_api()
    pattern = "test_predict.py" if prediction_only else "test_*.py"
    suite = unittest.defaultTestLoader.discover(str(ROOT / "tests/integration"), pattern=pattern)
    if not suite.countTestCases():
        raise ValueError("No focused integration tests were discovered.")
    return 0 if unittest.TextTestRunner(verbosity=2).run(suite).wasSuccessful() else 1


def runner_help():
    runner = ROOT / "scripts/simulation/run_fetch_fault_engineering.py"
    return subprocess.run([sys.executable, "-I", "-B", str(runner), "--help"], cwd=ROOT, check=False).returncode


def main(argv=None):
    parser = argparse.ArgumentParser(description=__doc__)
    subs = parser.add_subparsers(required=True, dest="task")
    subs.add_parser("demo", help="read the saved 18-test versus 10-test comparison")
    verify = subs.add_parser("verify", help="verify source mappings, fit inputs, saved table, and release assets")
    verify.add_argument("--local-only", action="store_true", help="skip the published full saved-artifact verifier")
    data = subs.add_parser("data", help="verify and locate data for one explicit population")
    data.add_argument("population", choices=("training", "development", "evaluation"))
    subs.add_parser("models", help="verify and locate frozen model and prediction files")
    infer = subs.add_parser("inference-preflight", aliases=["inference"],
                            help="preflight only; verify predictor-only inputs and MATLAB prerequisites")
    infer.add_argument("--matlab", type=Path, help="path to MATLAB R2025a, overrides STAGE16_MATLAB_EXE")
    infer.add_argument("--require-matlab", action="store_true", help="fail if the specified MATLAB executable is absent")
    predict = subs.add_parser("predict", help="execute the sealed predictor-only replay in native MATLAB")
    predict.add_argument("--output-dir", type=Path, required=True, help="fresh directory in the worktree, outside reports")
    predict.add_argument("--matlab", type=Path, help="path to MATLAB R2025a, overrides STAGE16_MATLAB_EXE")
    subs.add_parser("training", help="verify authorized inputs and show prerequisites for the full producer fit")
    subs.add_parser("features", help="extract static predictors from the saved split-parcel image")
    subs.add_parser("runner-help", help="show the active focused engineering runner's options without running it")
    tests = subs.add_parser("tests", help="run focused integration and frozen policy unit tests")
    tests.add_argument("--prediction-only", action="store_true",
                       help="run prediction dispatch, failure and validation tests without reading outcome artifacts")
    args = parser.parse_args(argv)
    try:
        match args.task:
            case "demo":
                show_demo()
            case "verify":
                count, rtl = verify_active_sources()
                inputs = check_training_inputs()
                check_example()
                check_table(saved_comparison()[1])
                print(f"Integration PASS: {count} promoted sources ({rtl} corrected RTL), "
                      f"{inputs} fit inputs, development example, and saved result table.", flush=True)
                if not args.local_only:
                    return verify_release()
            case "data":
                output_paths(dataset_paths(args.population))
                if args.population == "evaluation":
                    print("Consumed final evaluation. Exclude this population from fitting, calibration, and tuning.")
            case "models":
                output_paths(model_paths())
            case "inference-preflight" | "inference":
                print("Preflight only. MATLAB is not launched by this command.")
                paths = inference_preflight(args.matlab)
                found = paths.pop("matlab_found")
                output_paths(paths)
                if not found and args.require_matlab:
                    raise ValueError("MATLAB executable missing. Set STAGE16_MATLAB_EXE or pass --matlab to its full path.")
                print("Frozen artifact preflight PASS. Inference requires MATLAB R2025a and Statistics and Machine Learning Toolbox.")
                if not found:
                    print("MATLAB executable missing. Set STAGE16_MATLAB_EXE or pass --matlab to its full path.")
                print("Executable presence is a file check. MATLAB, toolbox licensing and inference were not run.")
            case "predict":
                return run_prediction(args.output_dir, args.matlab)
            case "training":
                count = check_training_inputs()
                entry, missing = fit_requirements()
                print(f"Verified {count} frozen inputs for 196 historical training and 32 development identities.")
                print(f"Active fit entry: {entry}")
                if missing:
                    print("Known producer refit prerequisites absent from the v4 saved-verification profile:")
                    for path in missing:
                        print(f"  {path}")
                print("The training command verifies inputs only.")
            case "features":
                image = local_artifact(f"{ENGINEERING}/images/split_second_parcel.hex")
                features = extract_image(image, "rv32imac+zicsr+zifencei+priv-m")
                for name in ("program_bytes", "unique_byte_values", "decoded_instruction_count"):
                    print(f"{name}: {features[name]}")
                print(f"Static extraction only: {image}")
            case "runner-help":
                return runner_help()
            case "tests":
                return test_suite(prediction_only=args.prediction_only)
    except (ValueError, OSError, KeyError) as error:
        print(f"Stage 16: {error}", file=sys.stderr)
        return 1
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
