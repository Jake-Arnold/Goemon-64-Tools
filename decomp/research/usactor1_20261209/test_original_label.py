"""Negative controls for the narrowly scoped File 35 original annotation."""
from copy import deepcopy
import json
from pathlib import Path
import unittest
from . import inline_label as a

class ScopeTests(unittest.TestCase):
    def setUp(self):
        self.d=Path(__file__).resolve().parent
        self.rows=json.loads((self.d/'usa-candidates.json').read_text())
    def test_original_scope(self):
        a.check(self.rows)
    def test_scope_rejects_one_changed_identity(self):
        for k in a.KEYS:
            rows=deepcopy(self.rows);rows[0][k]='wrong'
            with self.subTest(k=k), self.assertRaises(ValueError):a.check(rows)
    def test_rejects_extra_functions(self):
        with self.assertRaises(ValueError):a.check(self.rows+self.rows)
    def test_wrong_base_without_reading_any_receipts(self):
        with self.assertRaises(ValueError):a.validate(self.d,self.rows,{'base_commit':'wrong','prior_elf_sha256':a.PRIOR})

    def test_checked_in_receipt_rejects_mutations(self):
        root = self.d.parents[1]
        proof = json.loads((root / "results/usa_usactor1_20261209_g2.json").read_bytes())
        a.validate_inventory(root, self.rows, proof)
        wrong_identity = deepcopy(proof)
        wrong_identity["known_metadata_restorations"][-1]["original_identity"][2] = "NOTYPE"
        invented = deepcopy(proof)
        invented["known_metadata_restorations"].append({"symbol": "unreviewed"})
        missing = deepcopy(proof)
        missing["known_metadata_restorations"].pop(0)
        patched_code = deepcopy(proof)
        patched_code["known_metadata_restorations"][-1]["code_and_relocations_unchanged"] = False
        wrong_abs = deepcopy(proof)
        wrong_abs["guarded_abs_restorations"] = [{"object": "unreviewed", "symbol": a.LABEL}]
        for changed in (wrong_identity, invented, missing, patched_code, wrong_abs):
            with self.subTest(changed=changed["known_metadata_restorations"][-1].get("symbol")):
                with self.assertRaises(ValueError):
                    a.validate_inventory(root, self.rows, changed)
