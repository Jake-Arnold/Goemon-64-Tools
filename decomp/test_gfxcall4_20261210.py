"""Independent ROM-free checks for the two USA/Japan display-setup pairs."""
import copy
import hashlib
import json
from pathlib import Path
import unittest

from decomp import batch_registry as registry
from decomp.research.gfxcall4_20261210 import inherited_label as guard

ROOT = Path(__file__).resolve().parent
NAME = "gfxcall4_20261210"
RESEARCH = ROOT / "research" / NAME
REGIONS = {
    "usa": [(0x698858, 260), (0x698A58, 144)],
    "japan_0": [(0x69D350, 260), (0x69D550, 144)],
}

class DisplaySetup(unittest.TestCase):
    @classmethod
    def setUpClass(cls):
        cls.rows = {region: json.loads((RESEARCH / f"{region}-candidates.json").read_bytes()) for region in REGIONS}
        cls.proofs = {region: json.loads((ROOT / f"results/{region}_{NAME}_g2_20261210.json").read_bytes()) for region in REGIONS}

    def test_four_native_sources_controls_and_original_boundaries(self):
        for region, offsets in REGIONS.items():
            rows, proof = self.rows[region], self.proofs[region]
            with self.subTest(region=region):
                self.assertEqual([(r["rom_offset"], r["original_bytes"]) for r in rows], offsets)
                for r in rows:
                    self.assertEqual(r["flags"][-2:], ["-O2", "-mips2"])
                    self.assertFalse(r["nonstandard_sdk_flags"])
                    self.assertTrue(r["negative_rejected"])
                    rels = r["named_text_relocs"]
                    if r["original_bytes"] == 144:
                        self.assertEqual([(o,t) for o,t,_ in rels],[(0x40,4),(0x48,4),(0x78,4)])
                        self.assertEqual(r["negative_first_difference"],0x3c)
                    else:
                        self.assertEqual([(o,t) for o,t,_ in rels],[(8,5),(16,6),(20,4),(76,4),(84,5),(88,6),(96,5),(100,6),(168,4),(176,5),(180,6)])
                        self.assertEqual(r["negative_first_difference"],0x74)
                        self.assertEqual(rels[6][2],rels[7][2])
                        self.assertEqual(rels[6][2],"func_080003C0_6AC910" if region=="usa" else "func_080003C0_6B1490")
                    for path_key,digest_key in [("source","source_sha256"),("negative_source","negative_sha256")]:
                        self.assertEqual(hashlib.sha256((RESEARCH / r[path_key]).read_bytes()).hexdigest(),r[digest_key])
                    self.assertNotEqual(r["source_sha256"], r["negative_sha256"])
                guard.validate(ROOT,rows,proof)
                self.assertEqual(proof["status"], "PASSED_G2_LOCAL")
                self.assertTrue(all(proof[k] for k in ("expanded_rom_exact","retail_exact","globals_exact","function_identity_exact","ownership_exact","semantic_relocations_exact")))
                self.assertEqual(proof["strict_inventory"]["newly_matching_c"],2)

    def test_metadata_and_regional_evidence_fail_closed(self):
        transforms=[
            lambda r,p:r.pop(),lambda r,p:r[0].update(region="other"),lambda r,p:r[1].update(vma=0),
            lambda r,p:r[1].update(owner="wrong.s"),lambda r,p:r[1].update(source_sha256="0"*64),
            lambda r,p:r[0].update(negative_sha256="0"*64),lambda r,p:r[1].update(nonstandard_sdk_flags=True),
            lambda r,p:r[1].update(relocation_count=4),lambda r,p:p.update(base_commit="0"*40),
            lambda r,p:p.update(prior_elf_sha256="0"*64),lambda r,p:p["guarded_abs_restorations"].append({"symbol":"wrong"})]
        for region in REGIONS:
            ops=list(transforms)
            if region=="usa":
                ops += [lambda r,p:p["known_metadata_restorations"].pop(),
                        lambda r,p:p["known_metadata_restorations"][0].update(symbol="wrong"),
                        lambda r,p:p["known_metadata_restorations"][-1].update(code_and_relocations_unchanged=False)]
            for i,f in enumerate(ops):
                with self.subTest(region=region,mutation=i):
                    rows=copy.deepcopy(self.rows[region]);proof=copy.deepcopy(self.proofs[region]);f(rows,proof)
                    with self.assertRaises((ValueError,AssertionError)):guard.validate(ROOT,rows,proof)

    def test_registry_keeps_both_regions(self):
        batch=next(b for b in registry.load_registry(ROOT)["batches"] if b["id"]==NAME)
        self.assertEqual(batch["namespace"],NAME)
        self.assertEqual(batch["base_commit"],guard.BASE)
        for region in REGIONS:
            self.assertEqual((batch[region]["added"],batch[region]["bytes"]), (2,404))
            self.assertEqual(batch[region]["elf_sha256"],self.proofs[region]["candidate_elf_sha256"])
