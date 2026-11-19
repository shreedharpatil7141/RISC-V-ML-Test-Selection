from __future__ import annotations
import json,shutil,sys,tempfile,unittest
from pathlib import Path

ROOT=Path(__file__).resolve().parents[3];HERE=Path(__file__).resolve().parent
sys.path.insert(0,str(HERE));sys.path.insert(0,str(ROOT/"scripts/machine_learning/stage16_8a"));sys.path.insert(0,str(ROOT/"scripts/simulation"))
import corrected_evaluation_corpus as corpus
import evaluation_seal_v165 as seal

RUN=ROOT/"reports/stage16_8b_preparations/run_20261119T_final18_corrected_preoutcome_v1"
ORIGINAL=ROOT/"reports/stage16_8b_references/run_20261119T_final18_iss_v1"

def readj(path):return json.loads(path.read_text(encoding="utf-8"))

class CorrectedContractTests(unittest.TestCase):
    def test_reference_identity_and_disposition_bind_exact_eighteen(self):
        manifest=readj(ORIGINAL/"iss_reference_manifest.json")
        corpus_manifest=readj(RUN/"evaluation_corpus_manifest.json")
        disposition=readj(RUN/"correction_disposition.json")
        self.assertEqual(manifest["program_count"],18)
        self.assertEqual({x["logical_id"] for x in manifest["programs"]},set(corpus_manifest["identities"]))
        self.assertEqual(len(disposition["affected_programs"]),3)
        self.assertTrue(disposition["original_manifest_preserved"])

    def test_changed_image_is_rejected_by_production_validator(self):
        metadata=readj(RUN/"pre_execution_metadata.json");manifest=readj(RUN/"evaluation_corpus_manifest.json")
        with tempfile.TemporaryDirectory() as td:
            tmp=Path(td);(tmp/"prepared").mkdir()
            for row in metadata:
                for key in ("source_path","image_path"):
                    source=RUN/"prepared"/row[key];dest=tmp/"prepared"/row[key]
                    dest.parent.mkdir(parents=True,exist_ok=True);shutil.copyfile(source,dest)
            altered=tmp/"prepared"/metadata[0]["image_path"]
            altered.write_bytes(altered.read_bytes()+b"\n")
            with self.assertRaisesRegex(ValueError,"artifact hash mismatch"):
                seal.validate_program_artifacts(tmp,metadata,manifest)

    def test_identity_mismatch_fails_closed(self):
        metadata=readj(RUN/"pre_execution_metadata.json");manifest=readj(RUN/"evaluation_corpus_manifest.json")
        bad=dict(manifest);bad["identities"]=manifest["identities"][:-1]
        with self.assertRaisesRegex(ValueError,"identity inventory"):
            seal.validate_program_artifacts(RUN,metadata,bad)

    def test_no_outcomes_or_export_before_simulator_validation(self):
        m=readj(RUN/"evaluation_corpus_manifest.json");f=readj(RUN/"evaluation_freeze.json")
        p=readj(RUN/"predictions.json")
        self.assertFalse(m["outcomes_generated"]);self.assertEqual(m["iss_preparations"],0);self.assertEqual(m["simulator_runs"],0)
        self.assertFalse(f["coverage_labels_exported"]);self.assertFalse(f["actual_costs_exported"])
        self.assertEqual(f["iss_preparations"],0);self.assertEqual(f["simulator_runs"],0)
        self.assertTrue(all(not any(k in row for k in ("label","actual_cost","coverage_outcome")) for row in p["predictions"]))

if __name__=="__main__":unittest.main(verbosity=2)
