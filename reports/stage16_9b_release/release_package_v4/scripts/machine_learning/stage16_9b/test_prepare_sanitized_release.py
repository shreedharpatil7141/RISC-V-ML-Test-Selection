import sys
import unittest
from pathlib import Path

sys.path.insert(0, str(Path(__file__).resolve().parent))
import prepare_sanitized_release as prep


class Stage169CSanitizedPackagingTests(unittest.TestCase):
    def rows(self):
        return [
            {"path": prep.SCOPE_PREFIX + f"generated_{i}.o", "size_bytes": 1, "sha256": f"{i:064x}"}
            for i in range(91)
        ]

    def test_accepts_exact_reviewed_build_tree_list(self):
        self.assertEqual(len(prep.validate_exclusion_rows(self.rows())), 91)

    def test_rejects_exclusion_outside_build_tree(self):
        rows = self.rows()
        rows[-1]["path"] = "reports/unrelated/generated.o"
        with self.assertRaisesRegex(ValueError, "escapes the reviewed Verilator build directory"):
            prep.validate_exclusion_rows(rows)

    def test_rejects_duplicate_or_incomplete_exclusion_list(self):
        rows = self.rows()
        rows[-1] = dict(rows[0])
        with self.assertRaisesRegex(ValueError, "unique reviewed"):
            prep.validate_exclusion_rows(rows)
        with self.assertRaisesRegex(ValueError, "unique reviewed"):
            prep.validate_exclusion_rows(rows[:-1])

    def test_rejects_non_generated_file_extension(self):
        rows = self.rows()
        rows[0]["path"] = prep.SCOPE_PREFIX + "important_trace.log"
        with self.assertRaisesRegex(ValueError, "non-build-output extension"):
            prep.validate_exclusion_rows(rows)


if __name__ == "__main__":
    unittest.main()
