from __future__ import annotations

import hashlib
import json
import sys
import tempfile
import unittest
from pathlib import Path
from unittest import mock

HERE=Path(__file__).resolve().parent
sys.path.insert(0,str(HERE))
import final_observations as export
import stage9_coverage as cov


def fixture_payload(sim="xsim"):
    ids=[f"final:{i:02d}" for i in range(18)]
    config=cov.CONFIGS["stage8"]
    bins=[{"bin_id":"ARCH.OP.ADDI","reachability":"reachable","applicable_configurations":config,
           "coverage_class":"ARCH","definition":"fixture"}]
    observations=[]; states={}; costs=[]
    for i,identity in enumerate(ids):
        digest=hashlib.sha256(identity.encode()).hexdigest()
        observations.append({"identity":{"test_id":f"stage8:case_{i:02d}","logical_id":identity,"role":"final_evaluation",
            "simulator":sim,"configuration":config,"scenario":f"case_{i:02d}","seed":str(i),
            "dictionary_version":cov.DICTIONARY_VERSION,"schema_version":cov.SCHEMA_VERSION,"observed_cycles":50+i,
            "runtime_seconds":"0.1","status":"PASS","validation_status":"PASS","evidence_sha256":digest,
            "evidence_sources":"trace;log","validation_report":"report.txt","validation_report_sha256":digest,
            "validated_source_provenance_sha256":digest},"counts":{}})
        states[identity]={"ARCH.OP.ADDI":"observed_zero"}
        costs.append({"logical_id":identity,"cycles":50+i,"measurement":"pipeline TEST_RESULT cycles from simulator log"})
    return {"schema_id":export.SCHEMA,"status":"VALIDATED_EVALUATOR_CONTROLLED","role":"final_evaluation",
        "evaluator_controlled":True,"producer_revision":"split_parcel_mtval_20261119","simulator":sim,"program_count":18,"unique_images":15,"family_groups":6,
        "comparison_counts":{"rtl_to_iss_architectural":36,"pipe_to_golden_architectural":18},
        "scenario_counts":{"passed":18,"failed":0,"families":{"fixture":18}},"coverage_states":states,
        "coverage_state_counts":{"observed_hit":0,"observed_zero":18,"unavailable":0,"unsupported":0,
            "inapplicable":0,"unreachable":0,"not_targeted":0},"cycle_costs":costs,
        "cycle_cost_availability":{"available":18,"unavailable":0},
        "observations":observations},ids,bins


class SavedFinalObservationTests(unittest.TestCase):
    def test_successful_export_writes_both_validated_files_and_summary(self):
        with tempfile.TemporaryDirectory() as td:
            root=Path(td); out=root/"fresh"; payloads={};
            for sim in ("xsim","verilator"):
                payload,ids,bins=fixture_payload(sim); payloads[sim]=(payload,{"state_counts":payload["coverage_state_counts"],"cost_available":18,
                    "comparisons":payload["comparison_counts"],"scenarios":18,"evidence_hash_count":234})
            with mock.patch.object(export,"validate_saved_run",side_effect=lambda path,prep,ref,eng,sim:payloads[sim]), \
                 mock.patch.object(export.cov,"load_dictionary",return_value=bins):
                result=export.export_both(root/"xsim",root/"verilator",root/"prep",root/"ref",root/"eng",out)
            for sim in ("xsim","verilator"):
                dest=out/f"stage16_8b_{sim}_observations.json"
                saved=json.loads(dest.read_text(encoding="utf-8"))
                expected=[o["identity"]["logical_id"] for o in payloads[sim][0]["observations"]]
                export.validate_export_payload(saved,sim,expected,[{
                    "bin_id":"ARCH.OP.ADDI","reachability":"reachable","applicable_configurations":cov.CONFIGS["stage8"]}])
                self.assertEqual(len(saved["observations"]),18); self.assertTrue(result["campaigns"][sim]["export_sha256"])
            self.assertTrue((out/"saved_run_validation.json").is_file())

    def test_changed_snapshot_evidence_is_rejected(self):
        with tempfile.TemporaryDirectory() as td:
            root=Path(td); original=root/"sealed-input"; archived=root/"snapshot-copy"
            original.write_bytes(b"good"); archived.write_bytes(b"changed")
            snapshot=root/"snapshot.json"
            snapshot.write_text(json.dumps({"schema":"stage9-producer-snapshot-1","files":[
                {"kind":"input","path":str(original),"snapshot":str(archived),"sha256":hashlib.sha256(b"good").hexdigest()}]}))
            with self.assertRaisesRegex(ValueError,"archived snapshot bytes changed"):
                export.verify_archived_snapshot(snapshot,require_inputs_current=True)

    def test_wrong_duplicate_and_missing_identities_are_rejected(self):
        payload,ids,bins=fixture_payload()
        variants=[]
        wrong=json.loads(json.dumps(payload)); wrong["observations"][0]["identity"]["logical_id"]="wrong"; variants.append(wrong)
        duplicate=json.loads(json.dumps(payload)); duplicate["observations"][1]["identity"]["logical_id"]=ids[0]; variants.append(duplicate)
        missing=json.loads(json.dumps(payload)); missing["observations"].pop(); variants.append(missing)
        for bad in variants:
            with self.subTest(count=len(bad["observations"])):
                with self.assertRaises(ValueError): export.validate_export_payload(bad,"xsim",ids,bins)

    def test_incomplete_comparisons_and_failed_scenarios_are_rejected(self):
        for field,value in (("comparison_counts",{"rtl_to_iss_architectural":35,"pipe_to_golden_architectural":18}),
                            ("scenario_counts",{"passed":17,"failed":1})):
            payload,ids,bins=fixture_payload(); payload[field]=value
            with self.subTest(field=field),self.assertRaises(ValueError):
                export.validate_export_payload(payload,"xsim",ids,bins)

    def test_malformed_coverage_states_are_rejected(self):
        payload,ids,bins=fixture_payload(); payload["coverage_states"][ids[0]]["ARCH.OP.ADDI"]="maybe"
        with self.assertRaisesRegex(ValueError,"malformed coverage state"):
            export.validate_export_payload(payload,"xsim",ids,bins)


if __name__=="__main__": unittest.main()
