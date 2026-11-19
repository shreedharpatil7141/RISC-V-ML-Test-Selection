from __future__ import annotations

import csv
import contextlib
import io
import json
import sys
import tempfile
import unittest
from pathlib import Path
from unittest import mock

sys.path.insert(0, str(Path(__file__).resolve().parent))
sys.path.insert(0, str(Path(__file__).resolve().parents[2] / "simulation"))
import final_campaign as campaign
import run_stage7_enabled as runner


class CampaignExecutionTests(unittest.TestCase):
    def test_final_role_bypasses_legacy_13_case_stage7_inventory_guard(self):
        rows=[{"name":f"final_{i}"} for i in range(18)]
        runner.validate_base_inventory(rows, final_evaluation=True)
        with self.assertRaisesRegex(RuntimeError,"Stage 7 case inventory mismatch"):
            runner.validate_base_inventory(rows, final_evaluation=False)

    def test_campaign_cli_prints_start_final_report_and_propagates_exit_code(self):
        stdout=io.StringIO()
        with mock.patch.object(campaign,"execute_campaign",return_value=7) as execute:
            with contextlib.redirect_stdout(stdout):
                code=campaign.main(["campaign","--simulator","xsim","--preparation-dir","prep","--reference-dir","refs","--engineering-dir","eng","--output-dir","fresh"])
        self.assertEqual(code,7); execute.assert_called_once()
        self.assertIn("START Stage 16.8B xsim final campaign",stdout.getvalue())
        self.assertIn("status=FAILED",stdout.getvalue())
        self.assertIn("campaign_report.json",stdout.getvalue())

    def test_windows_wrappers_have_startup_diagnostics_and_preserve_child_exit(self):
        here=Path(__file__).resolve().parent
        for filename,simulator in (("run_final_xsim.cmd","XSim"),("run_final_verilator.cmd","Verilator")):
            script=(here/filename).read_text(encoding="utf-8")
            with self.subTest(wrapper=filename):
                self.assertIn(f"START Stage 16.8B {simulator} wrapper",script)
                self.assertIn("set \"RC=%ERRORLEVEL%\"",script)
                self.assertIn("exit /b %RC%",script)
                self.assertIn("ERROR",script)

    def fixture(self, root):
        prep=root/"prep"; ref=root/"refs"; eng=root/"engineering"
        (prep/"prepared").mkdir(parents=True); (ref/"iss").mkdir(parents=True); eng.mkdir()
        cases=[]; ids=[]; names=[]; refrows=[]
        for i in range(18):
            name=f"case_{i:02d}"; identity=f"sealed:{i:02d}"; ids.append(identity); names.append(name)
            image=prep/"prepared"/(name+".hex"); image.write_text("0000\n")
            source=prep/"prepared"/(name+".s"); source.write_text("test\n")
            refrow={"logical_id":identity,"name":name,"trace_path":name+".trace","trap_path":name+".trap.tsv","z_path":name+".z.tsv","trap_count":0,"retired_instructions":1}
            for key,suffix in (("trace_path",".trace"),("trap_path",".trap.tsv"),("z_path",".z.tsv")):
                (ref/"iss"/(name+suffix)).write_text("fixture\n")
            row={"logical_id":identity,"name":name,"image_path":f"stage8_hex/{name}.hex","source_path":f"stage8_src/{name}.s","seed_hex":f"{i:08x}","role":"final_evaluation"}
            cases.append((row,refrow,source,image)); refrows.append(refrow)
        seal={"role":"final_evaluation","program_count":18,"identities":ids}
        manifest={"programs":refrows}
        return prep,ref,eng,cases,seal,manifest

    def test_gate_failure_prevents_launch_and_output_creation(self):
        with tempfile.TemporaryDirectory() as td:
            out=Path(td)/"fresh"
            with mock.patch.object(campaign,"gate",side_effect=ValueError("seal mismatch")), mock.patch.object(campaign.subprocess,"run") as run:
                with self.assertRaisesRegex(ValueError,"seal mismatch"):
                    campaign.execute_campaign("xsim",Path(td),Path(td),Path(td),out)
            run.assert_not_called(); self.assertFalse(out.exists())

    def test_exact_manifest_and_simulator_arguments_reach_runner(self):
        with tempfile.TemporaryDirectory() as td:
            prep,ref,eng,cases,seal,manifest=self.fixture(Path(td)); out=Path(td)/"fresh"
            with mock.patch.object(campaign,"gate",return_value=(cases,[],seal)), \
                 mock.patch.object(campaign.refs,"readj",side_effect=[{},manifest]), \
                 mock.patch.object(campaign,"capture_snapshot",return_value=out/"campaign_snapshot"/"snapshot.json"), \
                 mock.patch.object(campaign.subprocess,"run",return_value=mock.Mock(returncode=0)) as run:
                self.assertEqual(campaign.execute_campaign("verilator",prep,ref,eng,out),0)
            command=run.call_args.args[0]
            rendered=" ".join(command)
            self.assertIn("--sim verilator",rendered)
            self.assertIn("--stage16-final-evaluation",rendered)
            self.assertEqual((out/"runner_prepared"/"final_evaluation_case_list.txt").read_text().splitlines(),[x[0]["name"] for x in cases])
            self.assertEqual(len(json.loads((out/"runner_prepared"/"final_evaluation_manifest.json").read_text())["identities"]),18)

    def test_existing_output_is_protected(self):
        with tempfile.TemporaryDirectory() as td:
            out=Path(td)/"exists"; out.mkdir()
            with mock.patch.object(campaign,"gate") as gate:
                with self.assertRaisesRegex(ValueError,"refusing existing"):
                    campaign.execute_campaign("xsim",Path(td),Path(td),Path(td),out)
            gate.assert_not_called()

    def test_wrong_identity_or_changed_image_rejected_before_launch(self):
        for diagnostic in ("final reference: wrong, missing, reordered or duplicate identities",
                           "missing or changed artifact: sealed image"):
            with self.subTest(diagnostic=diagnostic), tempfile.TemporaryDirectory() as td:
                out=Path(td)/"fresh"
                with mock.patch.object(campaign,"gate",side_effect=ValueError(diagnostic)), mock.patch.object(campaign.subprocess,"run") as run:
                    with self.assertRaisesRegex(ValueError,"wrong|missing or changed"):
                        campaign.execute_campaign("xsim",Path(td),Path(td),Path(td),out)
                run.assert_not_called(); self.assertFalse(out.exists())

    def test_identity_and_image_contract_checks_reject_tampering(self):
        expected=[f"sealed:{i:02d}" for i in range(18)]
        with self.assertRaisesRegex(ValueError,"wrong, missing, reordered or duplicate"):
            campaign.exact_inventory(expected[:-1]+["attacker"],expected,"final reference")
        with tempfile.TemporaryDirectory() as td:
            image=Path(td)/"sealed.hex"; image.write_text("original")
            digest=campaign.SHA(image); image.write_text("changed")
            with self.assertRaisesRegex(ValueError,"missing or changed artifact"):
                campaign.check_hash(image,digest)

    def test_runner_failure_is_nonzero_and_preserves_partial_evidence(self):
        with tempfile.TemporaryDirectory() as td:
            prep,ref,eng,cases,seal,manifest=self.fixture(Path(td)); out=Path(td)/"fresh"
            with mock.patch.object(campaign,"gate",return_value=(cases,[],seal)), \
                 mock.patch.object(campaign.refs,"readj",side_effect=[{},manifest]), \
                 mock.patch.object(campaign,"capture_snapshot",return_value=out/"campaign_snapshot"/"snapshot.json"), \
                 mock.patch.object(campaign.subprocess,"run",return_value=mock.Mock(returncode=7)):
                self.assertEqual(campaign.execute_campaign("xsim",prep,ref,eng,out),7)
            report=json.loads((out/"campaign_report.json").read_text())
            self.assertEqual(report["status"],"FAILED"); self.assertTrue((out/"campaign_launcher.log").is_file())
            self.assertTrue((out/"runner_prepared"/"m_manifest.csv").is_file())


if __name__=="__main__": unittest.main()
