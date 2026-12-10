"""Independent ROM-free checks for the original USA/Japan overlay update callbacks."""
import copy
import hashlib
import json
from pathlib import Path
import unittest

from decomp import batch_registry as registry
from decomp.research.gfxcallback2_20261210 import inherited_label as guard

ROOT = Path(__file__).resolve().parent
NAME = "gfxcallback2_20261210"
RESEARCH = ROOT / "research" / NAME
REGIONS = {
    "usa": [(0x6986A0, 440)],
    "japan_0": [(0x69D198, 440)],
}

class UpdateCallback(unittest.TestCase):
    @classmethod
    def setUpClass(cls):
        cls.rows = {region: json.loads((RESEARCH / f"{region}-candidates.json").read_bytes()) for region in REGIONS}
        cls.proofs = {region: json.loads((ROOT / f"results/{region}_{NAME}_g2_20261210.json").read_bytes()) for region in REGIONS}

    def test_two_native_sources_controls_and_original_boundaries(self):
        for region, offsets in REGIONS.items():
            rows, proof = self.rows[region], self.proofs[region]
            with self.subTest(region=region):
                self.assertEqual([(r["rom_offset"], r["original_bytes"]) for r in rows], offsets)
                for r in rows:
                    self.assertEqual(r["flags"][-2:], ["-O2", "-mips2"])
                    self.assertFalse(r["nonstandard_sdk_flags"])
                    self.assertTrue(r["negative_rejected"])
                    rels = r["named_text_relocs"]
                    self.assertEqual([(o,t) for o,t,_ in rels],[(132,4),(140,4),(180,4),(192,5),(196,6)])
                    self.assertEqual(r["negative_first_difference"],0x78)
                    self.assertEqual(rels[3][2],rels[4][2])
                    self.assertIn("255", (RESEARCH/r["source"]).read_text())
                    for path_key,digest_key in [("source","source_sha256"),("negative_source","negative_sha256")]:
                        self.assertEqual(hashlib.sha256((RESEARCH / r[path_key]).read_bytes()).hexdigest(),r[digest_key])
                    self.assertNotEqual(r["source_sha256"], r["negative_sha256"])
                guard.validate(ROOT,rows,proof)
                self.assertEqual(proof["status"], "PASSED_G2_LOCAL")
                self.assertTrue(all(proof[k] for k in ("expanded_rom_exact","retail_exact","globals_exact","function_identity_exact","ownership_exact","semantic_relocations_exact")))
                self.assertEqual(proof["strict_inventory"]["newly_matching_c"],1)

    def test_metadata_and_regional_evidence_fail_closed(self):
        transforms=[
            lambda r,p:r.pop(),lambda r,p:r[0].update(region="other"),lambda r,p:r[0].update(vma=0),
            lambda r,p:r[0].update(owner="wrong.s"),lambda r,p:r[0].update(source_sha256="0"*64),
            lambda r,p:r[0].update(negative_sha256="0"*64),lambda r,p:r[0].update(nonstandard_sdk_flags=True),
            lambda r,p:r[0].update(relocation_count=4),lambda r,p:p.update(base_commit="0"*40),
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
            self.assertEqual((batch[region]["added"],batch[region]["bytes"]), (1,440))
            self.assertEqual(batch[region]["elf_sha256"],self.proofs[region]["candidate_elf_sha256"])
