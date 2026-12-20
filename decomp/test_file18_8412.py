"""ROM-free checks for the scoped File 18 match and its published evidence."""
from copy import deepcopy
import unittest
from unittest.mock import patch

from decomp import batch_registry as reg
from decomp.research.file18_8412_20261220 import adapter


class File18Tests(unittest.TestCase):
    def setUp(self):
        self.registry = reg.load_registry()
        self.batch, = (b for b in self.registry["batches"] if b["id"] == adapter.NS)

    def args(self, region):
        return [reg.ROOT, deepcopy(self.batch), region, reg.batch_rows(self.batch, region),
                reg.read(reg.ROOT / self.batch[region]["proof"]),
                reg.named_relocation_head(self.registry, region, before_batch=adapter.NS)]

    def test_two_region_exact_graph(self):
        for region, (target, _, _, _) in adapter.TARGETS.items():
            root, batch, _, rows, proof, previous = self.args(region)
            adapter.check(root, batch, region, rows, proof, previous)
            self.assertEqual(len(proof["relocations_removed"]), 4)
            self.assertEqual(sum(k[2] == "R_MIPS_32" for k, _ in proof["relocations_added"]), 21)
            ref = proof["file18_reference"]
            self.assertEqual(ref["trials"]["first"], ref["trials"]["repeat"])
            self.assertEqual(ref["trials"]["first"]["marker_removed"], target)
            self.assertIsNone(ref["trials"]["shadow"]["marker_removed"])
            self.assertEqual(ref["compiler_input"], "candidate.c")
            self.assertEqual(set(ref["replay_sha256"]), set(adapter.REPLAY_FILES))
            self.assertTrue(all(".." not in name and "/" not in name for name in ref["replay_sha256"]))
            for control in ("first", "repeat", "shadow"):
                self.assertEqual(ref["trials"][control]["retail_sha256"], proof["retail_sha256"])
            self.assertTrue(ref["trials"]["negative"]["byte_negative"])
            self.assertNotEqual(ref["trials"]["negative"]["expanded_sha256"], proof["expanded_sha256"])

    def test_scope_and_tamper_rejection(self):
        for region in adapter.TARGETS:
            for pick in ("source", "graph", "changed", "predecessor", "missing_region"):
                with self.subTest(region=region, pick=pick):
                    args = self.args(region)
                    if pick == "source":
                        args[3][0]["source_sha256"] = "0" * 64
                    elif pick == "graph":
                        args[4]["relocations_added"].pop()
                    elif pick == "changed":
                        args[4]["file18_reference"]["trials"]["negative"]["byte_negative"] = False
                    elif pick == "predecessor":
                        args[5]["sha"] = "0" * 64
                    elif pick == "missing_region":
                        args[1].pop("japan_0" if region == "usa" else "usa")
                    with self.assertRaises(ValueError):
                        adapter.check(*args)

    def test_routing_and_retained_owners(self):
        foreign = dict(id="different", namespace="different", research_dir="research/different")
        self.assertFalse(adapter.claims(foreign, [], {}))
        for region, (name, _, _, _) in adapter.TARGETS.items():
            self.assertTrue(adapter.claims(foreign, [{"name":name}], {}))
            old, pool, native = adapter.object_paths(region)
            self.assertIn("consolidate42_014_tail" if region == "usa" else "jp1686_089_000", old)
            self.assertTrue(pool.endswith("/data/ending16792_split.s.o"))
            self.assertTrue(native.endswith(f"/file18_8412/{name}.c.o"))
            with patch.object(adapter, "run", return_value={"verified": True}) as run:
                self.assertEqual(reg.run_native_batch(self.batch, region, None, None, None), {"verified":True})
                run.assert_called_once()
