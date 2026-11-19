from __future__ import annotations
import json,shutil,sys,tempfile,unittest
from pathlib import Path
ROOT=Path(__file__).resolve().parents[3];HERE=Path(__file__).resolve().parent
sys.path.insert(0,str(HERE))
import prepare_corrected_references as refs
import validate_corrected_references as validator

RUN=ROOT/"reports/stage16_8b_references/run_corrected_v165_scenario_checked_iss_v1"

class SavedReferenceValidationTests(unittest.TestCase):
    def test_saved_run_is_complete_but_preserves_scenario_failure(self):
        result=validator.validate(RUN)
        self.assertEqual(result["status"],"SCENARIO_FAIL")
        self.assertEqual(result["program_count"],18)
        self.assertEqual(result["terminated"],18)
        self.assertEqual(result["scenario_valid"],15)
        self.assertEqual(result["expected_traps"],6)
        self.assertEqual(result["unexpected_traps"],0)

    def test_wrong_evaluation_seal_rejected(self):
        with tempfile.TemporaryDirectory() as td:
            fake=Path(td);original=refs.PREP/"evaluation_freeze.json"
            (fake/"evaluation_freeze.json").write_bytes(original.read_bytes()+b" ")
            with self.assertRaisesRegex(ValueError,"evaluation freeze SHA-256 mismatch"):
                refs.verify_sealed_inputs(fake)

    def test_missing_required_trace_rejected(self):
        with tempfile.TemporaryDirectory() as td:
            fake=Path(td);shutil.copytree(RUN,fake,dirs_exist_ok=True)
            doc=json.loads((fake/"iss_reference_manifest.json").read_text(encoding="utf-8"))
            missing=fake/"iss"/doc["programs"][0]["trace_path"];missing.unlink()
            with self.assertRaisesRegex(FileNotFoundError,"required ISS evidence missing"):
                validator.validate(fake)

if __name__=="__main__":unittest.main(verbosity=2)
