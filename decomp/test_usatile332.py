"""ROM-free regression for the USA File 22 owner and its installed proof."""

import copy
import unittest

from decomp import batch_registry as reg
from decomp.research.usatile332_20261212 import adapter, scope


class UsaTilemap(unittest.TestCase):
    def setUp(self):
        self.batch = next(b for b in reg.usa_batches() if b["id"] == scope.NS)
        self.rows = reg.batch_rows(self.batch, "usa")
        self.proof = reg.read(reg.ROOT / scope.PROOF)
        self.head = reg.named_relocation_head(reg.load_registry(), "usa", before_batch=scope.NS)

    def validate(self, proof):
        scope.check(reg.ROOT, "usa", self.rows, self.batch, proof, self.head)

    def test_published_edge(self):
        self.validate(self.proof)
        self.assertEqual(self.batch, scope.entry())
        links = self.proof["tilemap"]["links"]
        self.assertEqual(links["candidate"]["new_native"], [scope.ID])
        self.assertEqual(links["reference"]["new_native"], [])
        self.assertEqual(links["negative"]["only_changed_byte"], 0x69ECE4 + 259)
        for key in ("expanded", "retail", "inventory"):
            self.assertEqual(links["candidate"][key], links["reference"][key])

    def test_wrong_predecessor_and_region(self):
        with self.assertRaises(ValueError):
            scope.check(reg.ROOT, "japan_0", self.rows, self.batch, self.proof, self.head)
        self.head["count"] -= 1
        with self.assertRaises(ValueError):
            self.validate(self.proof)

    def test_clipping_is_only_source_delta(self):
        (row,) = self.rows
        positive = (adapter.HERE / row["source"]).read_bytes()
        negative = (adapter.HERE / row["negative_source"]).read_bytes()
        self.assertEqual(positive.count(b"xl >= 320"), 1)
        self.assertEqual(positive.replace(b"xl >= 320", b"xl >= 288"), negative)

    def test_zero_tail_and_sibling(self):
        anchor = "build/usa/asm/usa/consolidate42_019_tail.s.o"
        plan = anchor + "(.text);"
        paths = {k: k + ".o" for k in ("prefix", "candidate", "tail")}
        self.assertEqual(
            adapter.splice(plan, anchor, list(paths), paths).split(),
            ["prefix.o(.text);", "candidate.o(.text);", "tail.o(.text);"],
        )
        for bad in ("", plan * 2, plan + anchor + "(.data);"):
            with self.assertRaises(ValueError):
                adapter.splice(bad, anchor, list(paths), paths)
        self.assertEqual(self.proof["tilemap"]["compile"]["owner_bytes"], 300 + 1808 + 12)

    def test_changed_evidence_rejected(self):
        for path, replacement in (
            (("tilemap", "links", "candidate", "retail"), "0" * 64),
            (("tilemap", "links", "negative", "only_changed_byte"), 0),
            (("tilemap", "links", "candidate", "new_native"), [scope.SIB]),
            (("tilemap", "compile", "named_fixups"), []),
            (("tilemap", "raw_digest"), "0" * 64),
            (("tilemap", "compile", "object_sha256", "prefix"), "0" * 64),
            (("native", 0, "negative_rejected"), False),
            (("guarded_abs_restorations", 0, "symbol"), "unrelated"),
            (("installed_plan_sha256",), "0" * 64),
            (("installed_elf_sha256",), scope.HEAD["elf_sha256"]),
        ):
            with self.subTest(path=path):
                bad = copy.deepcopy(self.proof)
                obj = bad
                for field in path[:-1]:
                    obj = obj[field]
                obj[path[-1]] = replacement
                with self.assertRaises(ValueError):
                    self.validate(bad)

    def test_unknown_native_inputs_refused(self):
        with self.assertRaises(ValueError):
            adapter.run(
                "usa",
                None,
                None,
                adapter.HERE / "usa-candidates.json",
                None,
                scope.BASE,
                "0" * 64,
                "uv",
                1,
            )
