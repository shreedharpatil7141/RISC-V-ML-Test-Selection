import tempfile
import unittest
import json
from pathlib import Path, PureWindowsPath
import sys

sys.path.insert(0, str(Path(__file__).resolve().parent))
import verify_release as vr


class Stage169BPortablePathTests(unittest.TestCase):
    def test_archived_checkout_absolute_path_resolves_inside_package(self):
        with tempfile.TemporaryDirectory() as td:
            root = Path(td)
            target = root / "reports/example/evidence.txt"
            target.parent.mkdir(parents=True)
            target.write_text("saved", encoding="utf-8")
            result = vr.archived_path(r"C:\RISC-V-ML-Test-Selection\reports\example\evidence.txt", root=root)
            self.assertEqual(result, target)

    def test_recovered_checkpoint_reference_maps_to_local_recovered_copy(self):
        with tempfile.TemporaryDirectory() as td:
            root = Path(td)
            rel = Path(vr.MODEL_REL) / "checkpoints/coverage/ARCH_A.mat"
            target = root / rel
            target.parent.mkdir(parents=True)
            target.write_bytes(b"checkpoint")
            recorded = r"D:\old\reports\stage16_7b_final_models\run_20261118T_final_228_fit_v1\checkpoints\coverage\ARCH_A.mat"
            self.assertEqual(vr.archived_path(recorded, root=root), target)

    def test_unmapped_absolute_path_is_rejected(self):
        with self.assertRaisesRegex(ValueError, "unmapped archived absolute path"):
            vr.archived_path(r"C:\outside\private\artifact.bin")


class Stage169CSanitizedProfileTests(unittest.TestCase):
    def _fixture(self, root):
        (root / "release_package_manifest.json").write_text(json.dumps({
            "excluded_rebuildable_files_manifest": vr.EXCLUSIONS_REL,
        }), encoding="utf-8")
        rows = []
        for index in range(vr.EXPECTED_EXCLUSION_COUNT):
            rel = vr.EXCLUSION_PREFIX + f"generated_{index}.o"
            rows.append({"path": rel, "size_bytes": 16, "sha256": f"{index:064x}"})
        (root / vr.EXCLUSIONS_REL).write_text(json.dumps({
            "schema_id": "stage16-9c-sanitized-exclusion-manifest-v1",
            "excluded_count": len(rows), "excluded_bytes": 16 * len(rows), "files": rows,
        }), encoding="utf-8")
        for rel in vr.EVIDENCE_BINDING_JSON:
            path = root / rel
            path.parent.mkdir(parents=True, exist_ok=True)
            path.write_text("{}", encoding="utf-8")
        return rows

    def test_explicit_rebuildable_exclusions_pass_saved_evidence_profile(self):
        with tempfile.TemporaryDirectory() as td:
            root = Path(td)
            self._fixture(root)
            result = vr.verify_exclusion_profile(root)
            self.assertEqual(result["verification_profile"], "saved_evidence_only")
            self.assertEqual(result["excluded_rebuildable_file_count"], 91)

    def test_excluded_file_must_not_be_a_required_saved_evidence_binding(self):
        with tempfile.TemporaryDirectory() as td:
            root = Path(td)
            rows = self._fixture(root)
            payload = {"producer_hashes": {rows[0]["path"]: rows[0]["sha256"]}}
            (root / vr.EVIDENCE_BINDING_JSON[1]).write_text(json.dumps(payload), encoding="utf-8")
            with self.assertRaisesRegex(ValueError, "binds an excluded build output"):
                vr.verify_exclusion_profile(root)

    def test_exclusion_scope_cannot_expand_outside_reviewed_build_tree(self):
        with tempfile.TemporaryDirectory() as td:
            root = Path(td)
            rows = self._fixture(root)
            rows[0]["path"] = "reports/other/generated.o"
            (root / vr.EXCLUSIONS_REL).write_text(json.dumps({
                "schema_id": "stage16-9c-sanitized-exclusion-manifest-v1",
                "excluded_count": len(rows), "excluded_bytes": 16 * len(rows), "files": rows,
            }), encoding="utf-8")
            with self.assertRaisesRegex(ValueError, "escapes the reviewed Verilator build scope"):
                vr.verify_exclusion_profile(root)


if __name__ == "__main__":
    unittest.main()
