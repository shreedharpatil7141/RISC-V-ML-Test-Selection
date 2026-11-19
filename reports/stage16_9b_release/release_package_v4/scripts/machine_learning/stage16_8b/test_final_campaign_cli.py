from __future__ import annotations

import contextlib
import hashlib
import io
import tempfile
import unittest
from pathlib import Path
from unittest import mock
import sys

sys.path.insert(0, str(Path(__file__).resolve().parent))
import final_campaign as campaign


class EngineeringCliTests(unittest.TestCase):
    def test_cli_dispatches_to_requested_evidence_directory(self):
        with tempfile.TemporaryDirectory() as td:
            evidence = Path(td)
            output = io.StringIO()
            with mock.patch.object(campaign, "verify_engineering", return_value={"xsim": "abc"}) as verify:
                with contextlib.redirect_stdout(output):
                    code = campaign.main(["verify-engineering", "--engineering-dir", str(evidence)])
            self.assertEqual(code, 0)
            verify.assert_called_once_with(evidence)
            self.assertIn("verification: PASS", output.getvalue())

    def test_saved_evidence_hash_accepts_fixture_and_rejects_missing_or_changed(self):
        with tempfile.TemporaryDirectory() as td:
            artifact = Path(td) / "evidence.bin"
            artifact.write_bytes(b"controlled evidence")
            digest = hashlib.sha256(artifact.read_bytes()).hexdigest()
            campaign.check_hash(artifact, digest)
            with self.assertRaisesRegex(ValueError, "missing or changed artifact"):
                campaign.check_hash(artifact.with_name("missing.bin"), digest)
            artifact.write_bytes(b"changed evidence")
            with self.assertRaisesRegex(ValueError, "missing or changed artifact"):
                campaign.check_hash(artifact, digest)

    def test_cli_reports_verification_failure_with_nonzero_status(self):
        errors = io.StringIO()
        with mock.patch.object(campaign, "verify_engineering", side_effect=ValueError("missing or changed artifact: fixture")):
            with contextlib.redirect_stderr(errors):
                code = campaign.main(["verify-engineering"])
        self.assertNotEqual(code, 0)
        self.assertIn("missing or changed artifact: fixture", errors.getvalue())


if __name__ == "__main__":
    unittest.main()
