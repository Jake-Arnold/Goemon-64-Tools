import copy
from pathlib import Path
import json
import unittest

from decomp import texture_loader_mixed1 as texture

ROOT = Path(__file__).parent
RESEARCH = ROOT / "research" / "texture_loader_dual_20261204"

class TextureLoaderMixedOwnerTests(unittest.TestCase):
    @classmethod
    def setUpClass(cls):
        cls.rows=json.loads((RESEARCH/"usa-candidates.json").read_bytes())
        p=ROOT/"results/usa_texture_loader_dual_20261204_g2_20261204.json"
        cls.evidence=json.loads(p.read_bytes())["mixed_texture_loader"]

    def test_reviewed_controls(self):
        texture.validate_evidence(self.rows,self.evidence)

    def test_wrong_owner_or_negative_are_rejected(self):
        for key, val in (("source_owner","src/another.c"),("negative_first_difference_in_target",0),
                         ("named_relocations",155),("all_owner_gates_exact",False)):
            with self.subTest(key=key), self.assertRaises(ValueError):
                texture.validate_evidence(self.rows,{**self.evidence,key:val})

    def test_unreviewed_source_rejected(self):
        rows=copy.deepcopy(self.rows)
        rows[0]["source_sha256"]="0"*64
        with self.assertRaises(ValueError):
            texture.validate_evidence(rows,self.evidence)
