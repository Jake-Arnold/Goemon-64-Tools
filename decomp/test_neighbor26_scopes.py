import json
import unittest
from pathlib import Path
from decomp.consolidated_batch_promotion import FLAGS
from decomp.research.neighbor8_20261205.inherited_label import check_prior
from decomp.research.neighbor8_20261205.sdk_scope import KEYS, sdk_o0_callback_allowed

class Neighbor26Scopes(unittest.TestCase):
    def test_only_three_exact_callbacks(self):
        root = Path(__file__).parent
        research = root / "research/neighbor8_20261205"
        for region, other, n in (("usa","japan_0",2),("japan_0","usa",1)):
            rows = json.loads((research / f"{region}-candidates.json").read_text())
            matched = [row for row in rows if sdk_o0_callback_allowed("neighbor26","neighbor26",region,row,FLAGS)]
            self.assertEqual(len(matched), n)
            for row in matched:
                for k in KEYS:
                    self.assertFalse(sdk_o0_callback_allowed("neighbor26","neighbor26",region,{**row,k:None},FLAGS))
                self.assertFalse(sdk_o0_callback_allowed("neighbor26","another",region,row,FLAGS))
                self.assertFalse(sdk_o0_callback_allowed("neighbor26","neighbor26",other,row,FLAGS))
                self.assertFalse(sdk_o0_callback_allowed("neighbor26","neighbor26",region,{**row,"flags":FLAGS},FLAGS))

    def test_inherited_label_owner_exclusion(self):
        root = Path(__file__).parent
        rows = json.loads((root / "research/neighbor8_20261205/usa-candidates.json").read_text())
        check_prior(root, rows)
        with self.assertRaises(ValueError):
            check_prior(root, [{**rows[0],"owner":"file_32.s"},*rows[1:]])
        with self.assertRaises(ValueError):
            check_prior(root, [{**rows[0],"rom_offset":0x6D2D8C},*rows[1:]])
