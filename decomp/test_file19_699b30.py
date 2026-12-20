"""ROM-free scope, relocation and negative controls for File 19."""
import copy
from collections import Counter
import unittest

from decomp import batch_registry as reg
from decomp.research.file19_699b30_20261220 import adapter


class File19Tests(unittest.TestCase):
    @classmethod
    def setUpClass(cls):
        cls.registry = reg.load_registry()
        cls.batch, = [b for b in cls.registry["batches"] if b["id"] == adapter.NS]

    def sample(self, region):
        cfg = self.batch[region]
        return [reg.ROOT, copy.deepcopy(self.batch), region, reg.batch_rows(self.batch, region),
                reg.read(reg.ROOT / cfg["proof"]),
                reg.named_relocation_head(self.registry, region, before_batch=adapter.NS)]

    def test_exact_graph(self):
        for region, (_, rom, va) in adapter.TARGETS.items():
            args = self.sample(region)
            adapter.check(*args)
            _, batch, _, rows, proof, prev = args
            self.assertTrue(adapter.claims(batch, rows, proof))
            self.assertIs(proof["semantic_relocations_exact"], False)
            ref = proof["file19_reference"]
            graph = ref["full"]
            original = ref["derived"]
            scope = reg.read(reg.ROOT / adapter.DIRECTORY / region / "scope.json")
            self.assertEqual((scope["rom"], scope["vma"]), (rom, va))
            self.assertEqual(scope["pool_vma"] - va, scope["pool_rom"] - rom)
            self.assertEqual([o for o, _ in original["jumps"]], list(range(0, 224, 4)))
            self.assertTrue(all(t % 4 == 0 and 0 <= t < scope["size"] for _, t in original["jumps"]))
            removed, added = Counter(), Counter()
            for offset, kind, name, value in original["changes"]:
                loc = (".rel.file_19", va + offset, "R_MIPS_" + kind.upper() + "16")
                removed[loc + (value, name)] += 1
                if name == ".L0800A1B0_6C1F30":
                    self.assertEqual((region, value), ("japan_0", 0x0800A1B0))
                    added[loc + (value, "D_800A1B0")] += 1
                elif name not in {"D_3ADF4", "D_3ADB6", "D_3ADCA", "D_3ADD5"}:
                    self.assertLess(value - scope["pool_vma"], 304)
                    self.assertGreaterEqual(value, scope["pool_vma"])
                    added[loc + (graph["file19"], ".file_19")] += 1
            for pos, _ in original["jumps"]:
                added[(".rel.file_19", scope["pool_vma"] + pos, "R_MIPS_32",
                       graph["file19"], ".file_19")] += 1
            self.assertEqual(sorted(removed.items()), [(tuple(k), v) for k, v in graph["removed"]])
            self.assertEqual(sorted(added.items()), [(tuple(k), v) for k, v in graph["added"]])
            self.assertEqual(batch[region]["relocs_after"], prev["count"] + 38)
            folder = reg.ROOT / adapter.DIRECTORY / region
            good = (folder / "candidate.c").read_text()
            self.assertEqual(good.count("if (w->timer >= 3)"), 1)
            self.assertEqual(good.replace("if (w->timer >= 3)", "if (w->timer >= 4)"),
                             (folder / "negative.c").read_text())

    def test_scoped_routing(self):
        other = dict(id="other", namespace="other", research_dir="research/other")
        self.assertFalse(adapter.claims(other, [], {}))
        for region in adapter.TARGETS:
            args = self.sample(region)
            self.assertTrue(adapter.claims(other, args[3], {}))
            self.assertTrue(adapter.claims(other, [], args[4]))
            args[1].pop("japan_0" if region == "usa" else "usa")
            with self.assertRaises(ValueError):
                adapter.check(*args)

    def test_changed_inputs_are_rejected(self):
        for region in adapter.TARGETS:
            for path in (
                (1, "namespace"), (1, region, "proof_sha256"), (3, 0, "rom_offset"),
                (3, 0, "source_sha256"), (4, "semantic_relocations_exact"),
                (4, "file19_reference", "derived", "jumps", 0, 1),
                (4, "file19_reference", "derived", "negative", "first_mismatch"),
                (4, "file19_reference", "full", "trials", "shadow", "retail"),
                (4, "relocations_added", 0, 0, 3), (4, "relocations_removed", 0, 1),
                (4, "guarded_abs_restorations", 0, "symbol"),
                (4, "strict_inventory", "newly_matching_c"), (5, "sha"),
            ):
                with self.subTest(region=region, path=path):
                    args = self.sample(region)
                    obj = args
                    for key in path[:-1]:
                        obj = obj[key]
                    self.assertIsNotNone(obj[path[-1]])
                    obj[path[-1]] = None
                    with self.assertRaises(ValueError):
                        adapter.check(*args)

    def test_historical_control_sources(self):
        from decomp.research.file19_699b30_20261220 import controls
        attempts = reg.read(controls.HERE / "attempts.json")
        self.assertEqual([task["region"] for task in attempts], ["japan_0", "usa"])
        for task in attempts:
            region = task["region"]
            sources = dict(controls.variants(region))
            for record in task["probes"]:
                source = sources.pop(record["variant"])
                self.assertEqual(reg.sha(source.encode()), record["source_sha256"])
            self.assertEqual(sources, {})
            self.assertEqual(task["probes"][-1]["source_sha256"], task["source_sha256"])
            self.assertEqual(task["probes"][-1]["same_words"] * 4, task["original_bytes"])
            self.assertEqual(task["probes"][-2]["same_words"] * 4 + 48, task["original_bytes"])

    def test_relative_debug_sources(self):
        directory = reg.ROOT / adapter.DIRECTORY
        records = reg.read(directory / "path_controls.json")
        self.assertEqual(len(records), 4)
        for region, (name, _, _) in adapter.TARGETS.items():
            proof = self.sample(region)[4]["file19_reference"]["derived"]
            for stem, ext in (("candidate", ".c"), ("negative", ".negative.c")):
                row, = [x for x in records if x["region"] == region and x["kind"] == stem]
                self.assertEqual(row["relative_input"], f"src/file19_699b30/{name}{ext}")
                self.assertEqual(row["source_sha256"], proof[stem]["source_sha256"])
                obj = row["relative_input_object_sha256"]
                self.assertEqual(obj, row["independent_directory_object_sha256"])
                self.assertNotEqual(obj, row["absolute_input_object_sha256"])
                self.assertEqual(row["only_section_changed"], ".mdebug")
                self.assertEqual(row["sections"][".rodata"], proof[".rodata"]["sha256"])
                if stem == "candidate":
                    self.assertEqual(row["sections"][".text"], proof[".text"]["sha256"])
                    restored = proof["guarded_abs_restorations"][-1]
                    self.assertEqual(obj, restored["original_provenance_object_sha256"])
