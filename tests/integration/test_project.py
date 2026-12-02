import json
from pathlib import Path
import sys
import unittest

from data.access import check_example, check_training_inputs, dataset_paths
from ml.pipeline import extract_image, fit_requirements, inference_preflight, selection_api
from results.saved_results import check_table, saved_comparison
from scripts.release_artifacts import ENGINEERING, ROOT, local_artifact, verify_active_sources


class FrozenIntegrationTests(unittest.TestCase):
    def test_active_rtl_matches_both_engineering_producers(self):
        count, rtl = verify_active_sources()
        self.assertEqual(rtl, 8)
        self.assertGreater(count, rtl)

    def test_authorized_role_example_and_artifact_paths(self):
        self.assertEqual(check_training_inputs(), 19)
        self.assertTrue(check_example().startswith("stage16_dev:"))
        train = dataset_paths("training")["training"]
        evaluation = dataset_paths("evaluation")["evaluation"]
        self.assertFalse(set(train) & set(evaluation))
        self.assertTrue(all("stage16_8b" in path.as_posix() for path in evaluation))
        schema = json.loads((ROOT / "data/schema.json").read_bytes())
        self.assertEqual(schema["properties"]["population"]["const"], "development")

    def test_saved_pool_comparison_and_random_caveat(self):
        evaluation, rows = saved_comparison()
        check_table(rows)
        self.assertEqual((evaluation["identity_count"], evaluation["unique_image_count"],
                          evaluation["family_count"]), (18, 15, 6))
        self.assertEqual([r["selected_count"] for r in rows], [18, 10, 10, 10, 10])
        self.assertEqual([r["covered_bin_count"] for r in rows], [60, 60, 56, 60, 60])
        self.assertEqual({r["pool_union_count_evaluator_only"] for r in rows}, {60})

    def test_active_static_and_selection_modules_stay_in_worktree(self):
        image = local_artifact(f"{ENGINEERING}/images/split_second_parcel.hex")
        features = extract_image(image, "rv32imac+zicsr+zifencei+priv-m")
        self.assertGreater(features["program_bytes"], 0)
        self.assertGreater(features["decoded_instruction_count"], 0)
        module = selection_api()
        for name, prefix in (("static_features", ROOT / "ml/stages/stage16"),
                             ("rv32c_model", ROOT / "scripts/simulation"),
                             ("policy_replay", ROOT / "ml/stages/stage16_5")):
            self.assertEqual(Path(sys.modules[name].__file__).resolve().parent, prefix)
        self.assertIs(module, sys.modules["policy_replay"])

    def test_explicit_ml_preflight_uses_local_artifacts(self):
        status = inference_preflight(ROOT / "nonexistent-matlab-for-test.exe")
        self.assertFalse(status["matlab_found"])
        self.assertEqual(status["entry_adapter"].name, "run_frozen_inference.m")
        for key in ("bundle", "predictor_only_input", "entry_adapter", "active_entry"):
            self.assertTrue(status[key].resolve().is_relative_to(ROOT))
        entry, missing = fit_requirements()
        self.assertEqual(entry.name, "s16_7b_fit_final.m")
        self.assertTrue(all(path.is_relative_to(ROOT) and not path.exists() for path in missing))

    def test_path_outside_manifest_rejected(self):
        with self.assertRaisesRegex(ValueError, "outside the published artifact inventory"):
            local_artifact("../data/schema.json")
