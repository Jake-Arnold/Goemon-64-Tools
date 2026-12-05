import json
import unittest
from pathlib import Path

from decomp.consolidated_batch_promotion import FLAGS
from decomp.research.neighbor6_20261205.sdk_scope import KEYS, sdk_o3_allowed


class Neighbor122SDKScope(unittest.TestCase):
    def test_only_original_eight_can_use_o3(self):
        path = Path(__file__).parent / "research/neighbor6_20261205"
        for region, other in (("usa", "japan_0"), ("japan_0", "usa")):
            rows = json.loads((path / f"{region}-candidates.json").read_text())
            enabled = [row for row in rows if sdk_o3_allowed("neighbor122", "neighbor122", region, row, FLAGS)]
            self.assertEqual({r["name"] for r in enabled}, {"guAlign", "guFrustum", "guPosition", "guLookAt"})
            for row in enabled:
                for key in KEYS:
                    self.assertFalse(sdk_o3_allowed("neighbor122", "neighbor122", region, {**row, key: None}, FLAGS))
                self.assertFalse(sdk_o3_allowed("neighbor122", "neighbor122", other, row, FLAGS))
                self.assertFalse(sdk_o3_allowed("neighbor122", "wrong", region, row, FLAGS))
                self.assertFalse(sdk_o3_allowed("wrong", "neighbor122", region, row, FLAGS))
                self.assertFalse(sdk_o3_allowed("neighbor122", "neighbor122", region, {**row, "flags": FLAGS}, FLAGS))
                self.assertFalse(sdk_o3_allowed("neighbor122", "neighbor122", region, {**row, "flags": [*row["flags"], "-g3"]}, FLAGS))


class Neighbor122File32Annotation(unittest.TestCase):
    def test_only_exact_inline_label_receipt_accepted(self):
        from decomp.research.neighbor6_20261205.inline_label import IDENTITY, LABEL, NAME, require_receipt
        path = Path(__file__).parent / "research/neighbor6_20261205/usa-candidates.json"
        rows = {x["name"]: x for x in json.loads(path.read_text())}
        good = dict(symbol=LABEL, original_identity=IDENTITY, code_and_relocations_unchanged=True,
                    compiler_quirk_outcome="EXISTING_QUIRK_REPRODUCED")
        require_receipt(rows, {"known_metadata_restorations":[good]})
        for proof_rows in ([], [good, good], [{**good, "original_identity":IDENTITY[:-1]}],
                           [{**good, "code_and_relocations_unchanged":False}]):
            with self.assertRaises(ValueError):
                require_receipt(rows, {"known_metadata_restorations":proof_rows})
        with self.assertRaises(ValueError):
            require_receipt({**rows, NAME:{**rows[NAME], "vma":rows[NAME]["vma"]+4}},
                            {"known_metadata_restorations":[good]})
