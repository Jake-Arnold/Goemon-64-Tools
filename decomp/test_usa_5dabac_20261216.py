"""ROM-free strict scope and two byte-invariant caller boundaries."""
import copy
import unittest

from decomp import batch_registry as reg
from decomp.research.usa_5dabac_20261216 import scope


class ExactUSA5DABAC(unittest.TestCase):
    @classmethod
    def setUpClass(cls):
        cls.root = reg.ROOT
        cls.batch, = (b for b in reg.load_registry()["batches"] if b["id"] == scope.NS)
        cls.rows = reg.batch_rows(cls.batch, "usa", cls.root)
        cls.proof = reg.read(cls.root / cls.batch["usa"]["proof"])

    def verify(self, batch=None, rows=None, proof=None, region="usa"):
        scope.validate(self.root, batch or self.batch, region,
                       self.rows if rows is None else rows,
                       self.proof if proof is None else proof)

    def test_registered_scope_and_callers(self):
        self.verify()
        self.assertEqual(len(self.proof["usa_5dabac_caller_revisions"]),2)
        self.assertEqual([r["preserved_code_count"] for r in self.proof["usa_5dabac_caller_revisions"]],[300,264])
        rows = self.proof["usa_5dabac_caller_revisions"]
        self.assertEqual([len(r["named_text_relocs"]) for r in rows],[6,7])

    def test_route_cannot_transfer_to_new_namespace_or_region(self):
        b = copy.deepcopy(self.batch)
        b["namespace"] = b["id"] = "other"
        self.assertTrue(scope.has_claim(b,self.rows,self.proof))
        with self.assertRaises(ValueError):
            self.verify(batch=b)
        with self.assertRaises(ValueError):
            self.verify(region="japan_0")
        changed = copy.deepcopy(self.rows)
        changed[0]["counterpart"] = "wrong"
        with self.assertRaises(ValueError):
            self.verify(rows=changed)

    def test_each_caller_and_original_object_is_mandatory(self):
        for index in range(2):
            p = copy.deepcopy(self.proof)
            del p["usa_5dabac_caller_revisions"][index]
            with self.assertRaises(ValueError):
                self.verify(proof=p)
            p = copy.deepcopy(self.proof)
            p["usa_5dabac_caller_revisions"][index]["historical_raw_sha256"] = "0"*64
            with self.assertRaises(ValueError):
                self.verify(proof=p)

    def test_no_new_annotations_or_loss_of_typed_relocation(self):
        p = copy.deepcopy(self.proof)
        p["known_metadata_restorations"].append(dict(symbol="not allowed"))
        with self.assertRaises(ValueError):
            self.verify(proof=p)
        p = copy.deepcopy(self.proof)
        p["typed_relocation_sha256"] = "0"*64
        with self.assertRaises(ValueError):
            self.verify(proof=p)
        p = copy.deepcopy(self.proof)
        p["guarded_abs_restorations"] = [dict(symbol="sqrtf")]
        with self.assertRaises(ValueError):
            self.verify(proof=p)
