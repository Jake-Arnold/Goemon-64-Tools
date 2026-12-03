"""Fail-closed scope and evidence checks for the complete Controller Pak source owner."""
import copy
import json
from pathlib import Path
import unittest

from decomp import return_zero_mixed1 as m

ROOT = Path(__file__).resolve().parent


class ReturnZeroMixedTests(unittest.TestCase):
    @classmethod
    def setUpClass(cls):
        cls.rows = json.loads((ROOT / "research/pr_consolidation_20261203/usa-candidates.json").read_text())
        cls.proof = json.loads((ROOT / "results/usa_pr_consolidation_20261203_g2_20261203.json").read_text())["mixed_return_zero"]

    def test_exact_only(self):
        m.validate_rows("usa", self.rows)
        m.validate_evidence(self.rows, self.proof)
        for key, val in (("source_sha256", "0"*64), ("negative_sha256", "0"*64),
                         ("name", "func_8000B51C_C11C"), ("original_bytes", 100),
                         ("owner", "file_19.s"), ("flags", ["-O0"])):
            with self.subTest(key=key), self.assertRaises(ValueError):
                m.validate_rows("usa", [{**self.rows[0], key: val}])
        with self.assertRaises(ValueError):
            m.validate_rows("japan_0", self.rows)
        with self.assertRaises(ValueError):
            m.validate_rows("usa", self.rows * 2)

    def test_missing_or_weaker_receipt_rejected(self):
        for key in self.proof:
            proof = copy.deepcopy(self.proof)
            del proof[key]
            with self.subTest(key=key), self.assertRaises(ValueError):
                m.validate_evidence(self.rows, proof)
        for key, val in (("native_owner_bytes", 104), ("named_relocations", 0),
                         ("negative_first_difference_in_target", 0), ("retained_asm", []),
                         ("function_identities", {}), ("all_owner_gates_exact", False)):
            with self.subTest(key=key), self.assertRaises(ValueError):
                m.validate_evidence(self.rows, {**self.proof, key: val})

    def test_changed_predecessor_rejected(self):
        with self.assertRaises(ValueError):
            m.replacement(m.PRAGMA, "int unrelated(void) { return 0; }", m.SOURCE)
