"""ROM-free controls for the two File 18 ending owners."""
from copy import deepcopy
import unittest

from decomp import batch_registry as reg
from decomp.research.ending16792_20261219 import adapter as ending


class EndingTests(unittest.TestCase):
    @classmethod
    def setUpClass(cls):
        cls.registry = reg.load_registry()
        cls.batch, = [b for b in cls.registry["batches"] if b["id"] == ending.NS]

    def sample(self, region):
        return [reg.ROOT, deepcopy(self.batch), region, reg.batch_rows(self.batch, region),
                reg.read(reg.ROOT / self.batch[region]["proof"]),
                reg.named_relocation_head(self.registry, region, before_batch=ending.NS)]

    def test_complete_scope(self):
        for region in ending.TARGETS:
            args = self.sample(region)
            ending.check(*args)
            _, batch, _, rows, proof, _ = args
            self.assertTrue(ending.claims(batch, rows, proof))
            _, _, _, _, _, head = args
            graph = proof["ending_reference"]["full"]
            removed = {tuple(row): count for row, count in graph["removed"]}
            added = {tuple(row): count for row, count in graph["added"]}
            self.assertEqual(len(removed), 44)
            self.assertEqual(len(added), 75)
            self.assertEqual(sum(added.values()) - sum(removed.values()), 31)
            self.assertEqual(sum(row[2] == "R_MIPS_32" for row in added), 49)
            self.assertTrue(all(row[0] == ".rel.file_18" for row in (*added, *removed)))
            self.assertEqual(head["count"] + 31, batch[region]["relocs_after"])
            self.assertEqual(proof["semantic_relocations_exact"], False)
            folder = reg.ROOT / ending.DIRECTORY / region
            good = (folder / "candidate.c").read_text()
            self.assertEqual(good.count("arg0 + 0x5C"), 1)
            self.assertEqual(good.replace("arg0 + 0x5C", "arg0 + 0x58"),
                             (folder / "negative.c").read_text())

    def test_no_normal_route_or_unpaired_registration(self):
        ordinary = dict(id="other", namespace="other", research_dir="research/other")
        self.assertFalse(ending.claims(ordinary, [], {}))
        for region in ending.TARGETS:
            args = self.sample(region)
            self.assertTrue(ending.claims(ordinary, args[3], {}))
            self.assertTrue(ending.claims(ordinary, [], args[4]))
            args[1].pop("japan_0" if region == "usa" else "usa")
            with self.assertRaises(ValueError):
                ending.check(*args)

    def test_mutations_fail_closed(self):
        for region in ending.TARGETS:
            for path in (
                (1, "namespace"), (1, region, "proof_sha256"), (3, 0, "rom_offset"),
                (3, 0, "source_sha256"), (4, "semantic_relocations_exact"),
                (4, "ending_reference", "derived", "jumps", 0, 1),
                (4, "ending_reference", "derived", "negative", "first_mismatch"),
                (4, "ending_reference", "full", "trials", "shadow", "retail"),
                (4, "relocations_added", 0, 0, 3), (4, "relocations_removed", 0, 1),
                (4, "strict_inventory", "newly_matching_c"), (5, "sha"),
            ):
                with self.subTest(region=region, path=path):
                    args = self.sample(region)
                    d = args
                    for key in path[:-1]:
                        d = d[key]
                    self.assertIsNotNone(d[path[-1]])
                    d[path[-1]] = None
                    with self.assertRaises(ValueError):
                        ending.check(*args)
