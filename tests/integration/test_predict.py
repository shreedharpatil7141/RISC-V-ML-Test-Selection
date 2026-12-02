import contextlib
import copy
import io
import json
from pathlib import Path
import subprocess
from tempfile import TemporaryDirectory
import unittest
from unittest.mock import patch

from ml.predict import run_prediction, validate_saved_output
from scripts import project


def fixture():
    key = ("xsim", "control", "control", "id1")
    applicable = {"bin1": {"rv32imc"}, "bin2": {"rv32im"}}
    row = {
        "simulator": key[0], "coverage_feature_set": key[1],
        "cost_feature_set": key[2], "logical_id": key[3],
        "coverage": [
            {"bin_id": "bin1", "applicable": True, "probability": 0.25, "prediction_status": "fit"},
            {"bin_id": "bin2", "applicable": False, "probability": None, "prediction_status": "inapplicable"},
        ],
        "cycle": {"predicted_cycles": 8, "lower": 4, "upper": 12, "prediction_status": "fit"},
    }
    doc = {"schema_id": "stage16.7b-prediction-export-v1", "protocol_sha256": "protocol",
           "bundle_sha256": "bundle", "candidate_feature_input_sha256": "input",
           "status": "PREDICTOR_ONLY_INFERENCE_COMPLETE", "predictions": [row]}
    from hashlib import sha256
    raw = json.dumps(doc).encode()
    contract = {
        "keys": {key}, "ids": {"id1": "rv32imc"}, "bin_applicability": applicable, "feature_order": ["featureA"],
        "input_sha256": "input", "bundle_sha256": "bundle", "protocol_sha256": "protocol",
        "reference_sha256": sha256(raw).hexdigest(), "reference": doc,
    }
    return raw, contract


class PredictCommandTests(unittest.TestCase):
    def test_preflight_alias_never_dispatches_prediction(self):
        for name in ("inference", "inference-preflight"):
            with self.subTest(name=name), patch.object(project, "inference_preflight",
                    return_value={"matlab_found": True}), patch.object(project, "run_prediction") as predict:
                with contextlib.redirect_stdout(io.StringIO()) as stdout:
                    self.assertEqual(project.main([name]), 0)
                self.assertIn("Preflight only", stdout.getvalue())
                predict.assert_not_called()

    def test_predict_dispatch_preserves_native_failure_code(self):
        with patch.object(project, "run_prediction", return_value=7) as predict:
            self.assertEqual(project.main(["predict", "--output-dir", "out name", "--matlab", "custom.exe"]), 7)
        predict.assert_called_once_with(Path("out name"), Path("custom.exe"))

    def test_predict_requires_output_directory(self):
        with contextlib.redirect_stderr(io.StringIO()), self.assertRaises(SystemExit) as error:
            project.main(["predict"])
        self.assertEqual(error.exception.code, 2)

    def test_existing_output_does_not_start_matlab(self):
        with TemporaryDirectory() as temp, patch("ml.predict.ROOT", Path(temp).resolve()):
            target = Path(temp) / "existing"
            target.mkdir()
            with patch("ml.predict.subprocess.run") as native, self.assertRaisesRegex(ValueError, "already exists"):
                run_prediction(target)
            native.assert_not_called()

    def test_native_failure_and_missing_output_preserve_diagnostics(self):
        for exit_code in (9, 0):
            with self.subTest(exit_code=exit_code), TemporaryDirectory() as temp:
                root = Path(temp).resolve()
                paths = {"matlab_found": True, "matlab_executable": root / "matlab.exe", "bundle": root / "b.mat",
                         "predictor_only_input": root / "inputs.json", "entry_adapter": root / "ml/adapter.m"}
                _, contract = fixture()
                with (patch("ml.predict.ROOT", root),
                      patch("ml.predict.inference_preflight", return_value=paths),
                      patch("ml.predict.load_contract", return_value=contract),
                      patch("ml.predict.subprocess.run", return_value=subprocess.CompletedProcess([], exit_code)) as native,
                      contextlib.redirect_stdout(io.StringIO()), contextlib.redirect_stderr(io.StringIO())):
                    out = root / "fresh"
                    if exit_code:
                        self.assertEqual(run_prediction(out), exit_code)
                    else:
                        with self.assertRaisesRegex(ValueError, "without writing"):
                            run_prediction(out)
                    self.assertEqual(native.call_count, 1)
                    self.assertIn("-batch", native.call_args.args[0])
                    receipt = json.loads((out / "run.json").read_bytes())
                    self.assertEqual(receipt["native_exit_code"], exit_code)
                    self.assertEqual(receipt["status"], "FAILED")
                    self.assertTrue((out / "console.log").is_file())
                    self.assertFalse((out / "prediction_validation.json").exists())


class PredictionValidationTests(unittest.TestCase):
    def test_saved_readback_and_reference_match(self):
        raw, contract = fixture()
        with TemporaryDirectory() as temp:
            path = Path(temp) / "predictions.json"
            path.write_bytes(raw)
            report = validate_saved_output(path, contract)
            self.assertTrue(report["byte_identical_to_reference"])
            self.assertEqual(report["coverage_probabilities"], 1)
            self.assertEqual(report["inapplicable_bins"], 1)
            self.assertEqual(report["predicted_cycle_values"], 1)

    def test_rejects_invalid_keys_applicability_probability_and_cost(self):
        _, contract = fixture()
        variants = (
            ("Unexpected or duplicate", lambda row: row.update(logical_id="other")),
            ("Applicability", lambda row: row["coverage"][1].update(applicable=True)),
            ("Invalid applicable probability", lambda row: row["coverage"][0].update(probability=1.5)),
            ("Invalid predicted cycle cost", lambda row: row["cycle"].update(predicted_cycles=-1)),
            ("Numerical prediction differs", lambda row: row["coverage"][0].update(probability=0.5)),
        )
        with TemporaryDirectory() as temp:
            path = Path(temp) / "predictions.json"
            for pattern, mutate in variants:
                with self.subTest(pattern=pattern):
                    doc = copy.deepcopy(contract["reference"])
                    mutate(doc["predictions"][0])
                    path.write_text(json.dumps(doc), encoding="utf-8")
                    with self.assertRaisesRegex(ValueError, pattern):
                        validate_saved_output(path, contract)
