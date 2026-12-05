"""ROM-free tests for the fixed 350-function adapter scope and metadata witness."""
import copy
import json
from pathlib import Path
import unittest

from decomp.research.neighbor350_20261205 import adapter


class Neighbor350EvidenceTests(unittest.TestCase):
    def setUp(self):
        root = Path(adapter.__file__).parent
        self.rows = {r: json.loads((root / f"{r}-candidates.json").read_text()) for r in adapter.SCOPE}
        self.batch = dict(id=adapter.NAMESPACE, research_dir=adapter.RESEARCH_DIR,
                          base_commit=adapter.BASE, usa={}, japan_0={})
        self.usa = {"native": [
            {**row, "whole_owner_exact": True, "owner": adapter.MIXED[row["name"]],
             "first_negative_difference": 0}
            for row in self.rows["usa"] if row["name"] in adapter.MIXED
        ]}
        self.jp = {"inline_entry_witness": {
            "name": adapter.SYMBOL, "owner": adapter.OWNER, "vma": adapter.VMA, "extent": 0,
            "original_type": "FUNC", "original_without_anchor_type": "NOTYPE",
            "native_object_unchanged": True, "zero_allocated_payload_and_relocations": True,
        }}

    def test_fixed_scope_and_required_evidence(self):
        adapter.check_proof("usa", self.rows["usa"], self.batch, self.usa)
        adapter.check_proof("japan_0", self.rows["japan_0"], self.batch, self.jp)
        for region in adapter.SCOPE:
            with self.assertRaises(ValueError):
                adapter.scope(region, self.rows[region][1:], adapter.BASE)

    def test_other_baseline_or_regional_subset_rejected(self):
        for changed in ({**self.batch, "base_commit": "0" * 40},
                        dict(self.batch, research_dir="research/other"),
                        {k:v for k,v in self.batch.items() if k != "japan_0"}):
            with self.assertRaises(ValueError):
                adapter.check_proof("usa", self.rows["usa"], changed, self.usa)

    def test_wrong_owner_or_negative_rejected(self):
        for key, value in (("owner", "different.c"), ("negative_sha256", "0" * 64),
                           ("first_negative_difference", -1), ("whole_owner_exact", False)):
            proof = copy.deepcopy(self.usa)
            proof["native"][0][key] = value
            with self.assertRaises(ValueError):
                adapter.check_proof("usa", self.rows["usa"], self.batch, proof)

    def test_wrong_inline_metadata_rejected(self):
        for key, value in (("extent", 4), ("original_type", "NOTYPE"), ("vma", adapter.VMA + 4),
                           ("native_object_unchanged", False), ("zero_allocated_payload_and_relocations", False)):
            proof = copy.deepcopy(self.jp)
            proof["inline_entry_witness"][key] = value
            with self.assertRaises(ValueError):
                adapter.check_proof("japan_0", self.rows["japan_0"], self.batch, proof)


if __name__ == "__main__":
    unittest.main()
