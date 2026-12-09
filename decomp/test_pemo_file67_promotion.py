"""ROM-free checks for the four bounded File 67 ownership promotions."""
import hashlib
import json
import unittest

from decomp import batch_registry as registry

ROOT = registry.ROOT
ID = "pemo_callbacks_20261209"
RESEARCH = "research/" + ID
REGIONS = {
    "usa": {
        ("func_08000CE0_72A280", "file_67.s", 0x08000CE0, 0x72A280, 196),
        ("func_08000F7C_72A51C", "file_67.s", 0x08000F7C, 0x72A51C, 276),
    },
    "japan_0": {
        ("func_08000C9C_72E65C", "72D9C0.s", 0x08000C9C, 0x72E65C, 196),
        ("func_08000F38_72E8F8", "72D9C0.s", 0x08000F38, 0x72E8F8, 276),
    },
}
FIELDS = ("name", "owner", "vma", "rom_offset", "original_bytes")


class PemoFile67Tests(unittest.TestCase):
    def check_rows(self, region, rows):
        self.assertEqual(len(rows), 2)
        self.assertEqual({tuple(row[k] for k in FIELDS) for row in rows}, REGIONS[region])
        for row in rows:
            self.assertEqual(row["flags"], registry.native.FLAGS)
            self.assertEqual(row["compiler_quirk_outcome"], "NO_NEW_COMPILER_FINDING")
            candidate = (ROOT / RESEARCH / row["source"]).read_bytes()
            negative = (ROOT / RESEARCH / row["negative_source"]).read_bytes()
            self.assertNotEqual(candidate, negative)
            self.assertEqual(hashlib.sha256(candidate).hexdigest(), row["source_sha256"])
            self.assertEqual(hashlib.sha256(negative).hexdigest(), row["negative_sha256"])

    def test_exact_scope_compiler_profile_and_distinct_controls(self):
        for region in REGIONS:
            with self.subTest(region=region):
                self.check_rows(region, json.loads((ROOT / RESEARCH / f"{region}-candidates.json").read_bytes()))

    def test_atomic_registry_receipt_requires_all_four(self):
        graph = registry.load_registry()
        batch, = [b for b in graph["batches"] if b["id"] == ID]
        self.assertEqual(batch["namespace"], ID)
        self.assertEqual(batch["research_dir"], RESEARCH)
        self.assertEqual(set(batch) & REGIONS.keys(), REGIONS.keys())
        for region in REGIONS:
            with self.subTest(region=region):
                rows = registry.batch_rows(batch, region)
                self.check_rows(region, rows)
                proof = registry.read(ROOT / batch[region]["proof"])
                names = {row["name"] for row in rows}
                self.assertEqual({x["name"] for x in proof["native"]}, names)
                self.assertTrue(all(x["native_exact"] and x["negative_rejected"] for x in proof["native"]))
                self.assertEqual(proof["observed_new_ownership"], 2)
                inventory = proof["strict_inventory"]
                self.assertEqual(inventory["identified_function_entries"], 7376)
                self.assertEqual(inventory["newly_matching_c"], 2)
                self.assertEqual(inventory["size_annotation_differences"], [])
                self.assertTrue(proof["globals_exact"])
                self.assertTrue(proof["semantic_relocations_exact"])
                self.assertTrue(proof["expanded_rom_exact"])
                self.assertTrue(proof["retail_exact"])
