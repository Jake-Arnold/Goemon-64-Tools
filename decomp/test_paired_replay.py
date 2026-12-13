"""ROM-free controls for paired sweep admission, split owners and handoffs."""

import copy
import csv
import os
import shlex
import struct
import subprocess
import tempfile
import unittest
import zipfile
from pathlib import Path
from types import SimpleNamespace

from decomp import batch_registry as reg
from decomp import run_promotion as rp
from decomp import sweep_kit as packet
from decomp.research.sweep511_20261213 import bindings, owners, scope


class AdmissionTests(unittest.TestCase):
    @classmethod
    def setUpClass(cls):
        cls.batch = next(b for b in reg.load_registry()["batches"] if b["id"] == scope.NS)
        cls.rows = {r: scope.rows(r) for r in scope.PINS}
        cls.proofs = {r: reg.read(reg.ROOT / cls.batch[r]["proof"]) for r in scope.PINS}

    def test_inventory(self):
        claims = {(x["region"], x["rom_offset"]) for rows in self.rows.values() for x in rows}
        with (scope.HERE / "remaining.csv").open() as source:
            pending = {(x["region"], int(x["rom_offset"], 16)) for x in csv.DictReader(source)}
        self.assertEqual((len(claims), len(pending)), (511, 101))
        self.assertTrue(claims.isdisjoint(pending))
        self.assertEqual(sum(f["primary"] for rows in self.rows.values() for f in rows), 472)
        self.assertEqual(
            sum(f["original_bytes"] for rows in self.rows.values() for f in rows), 136152
        )
        self.assertEqual(sum(f.get("table_count", 0) for f in self.rows["japan_0"]), 114)
        for r in self.rows:
            scope.validate(self.batch, r, self.rows[r], self.proofs[r], reg.ROOT)

    def test_scoped_sdk_flags(self):
        for r, rows in self.rows.items():
            audio = [x for x in rows if "-O3" in x["flags"]]
            self.assertEqual(len(audio), 9)
            x = audio[0]
            self.assertTrue(scope.sdk(scope.NS, scope.NS, r, x, rp.FLAGS))
            for field in (
                "region",
                "source_sha256",
                "negative_sha256",
                "code_sha256",
                "name",
                "owner",
                "original_bytes",
                "rom_offset",
                "vma",
                "flags",
            ):
                with self.subTest(field=field):
                    bad = dict(x, **{field: "changed"})
                    self.assertFalse(scope.sdk(scope.NS, scope.NS, r, bad, rp.FLAGS))
            self.assertFalse(scope.sdk("wrong", scope.NS, r, x, rp.FLAGS))

    def test_partial_or_damaged_receipts(self):
        r = "usa"
        for field in ("parent_objects_sha256", "prior_elf_sha256", "candidate_elf_sha256"):
            bad = dict(self.proofs[r], **{field: "0" * 64})
            with self.assertRaises(ValueError):
                scope.validate(self.batch, r, self.rows[r], bad, reg.ROOT)
        for name in ("guarded_abs_restorations", "known_metadata_restorations"):
            bad = copy.deepcopy(self.proofs[r])
            bad[name].pop()
            with self.assertRaises(ValueError):
                scope.validate(self.batch, r, self.rows[r], bad, reg.ROOT)
        for field in (
            "source_manifest_sha256",
            "expanded_sha1",
            "semantic_relocation_sha256",
            "semantic_relocations_exact",
            "globals_exact",
            "observed_new_ownership",
        ):
            bad = dict(self.proofs[r], **{field: None})
            with self.assertRaises(ValueError):
                reg.validate_native_proof(
                    self.batch,
                    r,
                    bad,
                    set(bad["strict_inventory"]["upstream_unmarked_names"]),
                    bad["prior_elf_sha256"],
                    reg.load_registry()["base_usa"],
                )
        partial = dict(self.batch)
        del partial["japan_0"]
        with self.assertRaises(ValueError):
            scope.validate(partial, r, self.rows[r], self.proofs[r], reg.ROOT)

    def test_reject_weak_controls(self):
        r = "usa"
        for key in ("negative_first_byte", "negative_sha256", "whole_owner_exact", "flags"):
            bad = copy.deepcopy(self.proofs[r])
            bad["native"][0][key] = None
            with self.assertRaises(ValueError):
                scope.validate(self.batch, r, self.rows[r], bad, reg.ROOT)
        bad = copy.deepcopy(self.proofs[r])
        next(x for x in bad["native"] if "binding" in x)["owner_proof"]["checked_data_bytes"] = 0
        with self.assertRaises(ValueError):
            scope.validate(self.batch, r, self.rows[r], bad, reg.ROOT)

    def test_unique_marker(self):
        name = "func_80023560_24160"
        marker = f'#pragma GLOBAL_ASM("asm/usa/{name}.s")\n'
        self.assertEqual(owners.render(marker, name, "body"), "body\n")
        for template in ("", marker * 2):
            with self.assertRaises(ValueError):
                owners.render(template, name, "body")

    def test_host_behavior_and_mutant(self):
        with tempfile.TemporaryDirectory() as work:
            for negative in (False, True):
                exe = Path(work) / "cases"
                args = shlex.split(os.environ.get("CC", "cc"))
                args += [
                    "-O1",
                    "-std=c11",
                    "-Wall",
                    "-Wextra",
                    "-Werror",
                    "-fsanitize=address,undefined",
                    "-fno-sanitize-recover=all",
                    "-no-pie",
                ]
                if negative:
                    args += ["-DNEGATIVE"]
                subprocess.run([*args, scope.HERE / "test_behavior.c", "-o", exe], check=True)
                result = subprocess.run([exe], capture_output=True, text=True)
                self.assertEqual(result.returncode, int(negative), result.stderr)
                if negative:
                    self.assertIn("failed behavior check", result.stderr)
                else:
                    self.assertIn("73043 host behavior checks passed", result.stdout)


class PoolTests(unittest.TestCase):
    def test_each_table_target_and_relocation(self):
        row = {
            "binding": {"purpose": "jump table", "symbol": "jtbl_80001000_000010"},
            "vma": 0x80000000,
            "original_bytes": 16,
            "table_count": 2,
        }
        data = struct.pack(">4I", 0, 8, 0, 0)
        rom = bytes(16) + struct.pack(">2I", 0x80000000, 0x80000008)

        def run(pool=data, offset=4, label=".text", kind=2):
            fake = SimpleNamespace(
                names=[".rodata"],
                payload=lambda i: pool,
                relocations=lambda i: [
                    SimpleNamespace(
                        offset=x, relocation_type=kind, symbol=SimpleNamespace(name=label)
                    )
                    for x in (0, offset)
                ],
            )
            return bindings.verify_pool(row, fake, rom)

        self.assertEqual(run(), rom[16:])
        for change in (
            dict(offset=8),
            dict(label="wrong"),
            dict(kind=4),
            dict(pool=data[:-1] + b"\1"),
            dict(pool=struct.pack(">4I", 0, 4, 0, 0)),
            dict(pool=struct.pack(">4I", 0, 10, 0, 0)),
            dict(pool=struct.pack(">4I", 0, 16, 0, 0)),
        ):
            with self.assertRaises(ValueError):
                run(**change)


class KitTests(unittest.TestCase):
    def test_source_only_roundtrip(self):
        with tempfile.TemporaryDirectory() as work:
            a, b = (Path(work) / s for s in ("a.zip", "b.zip"))
            info = packet.pack(scope.HERE, a, scope.BASE)
            self.assertEqual(info, packet.pack(scope.HERE, b, scope.BASE))
            self.assertEqual(info["regions"]["usa"]["active_owners"], 184)
            self.assertEqual(info["regions"]["japan_0"]["active_owners"], 202)
            with self.assertRaises(ValueError):
                packet.verify(a, "f" * 40)
            with zipfile.ZipFile(b, "a") as z:
                z.writestr("extra.txt", "unlisted")
            with self.assertRaises(ValueError):
                packet.verify(b)

    def test_stale_pair_wrong_extent_or_overlap(self):
        rows = scope.rows("usa")[:2]

        def changed(values):
            def read(name):
                return (
                    packet.encode(values)
                    if name == "usa-candidates.json"
                    else (scope.HERE / name).read_bytes()
                )

            return packet.collect(["usa"], read)

        for field, value in (
            ("source_sha256", "1" * 64),
            ("negative_sha256", "2" * 64),
            ("original_bytes", 0),
            ("rom_offset", 4),
            ("region", "japan_0"),
            ("owner", "../bad"),
        ):
            with self.assertRaises(ValueError):
                changed([dict(rows[0], **{field: value})])
        with self.assertRaises(ValueError):
            changed(
                [
                    dict(rows[0], original_bytes=rows[1]["rom_offset"] - rows[0]["rom_offset"] + 4),
                    rows[1],
                ]
            )

    def test_unsafe_kit_paths(self):
        for path in ("/absolute", "nested/../other", "directory//file", "A:\\file", "./file"):
            with self.assertRaises(ValueError):
                packet.safe(path)


class CombinedDec13AdmissionTests(unittest.TestCase):
    def test_exact_paired_receipt_and_holds(self):
        from decomp.research.combined_dec13_20261213 import scope as combined

        batch = next(b for b in reg.load_registry()["batches"] if b["id"] == combined.NS)
        held = reg.read(combined.HERE / "holds.json")
        self.assertEqual(len(held), 32)
        for region, expected in {"usa": (175, 61504), "japan_0": (167, 56504)}.items():
            rows = combined.rows(region)
            self.assertEqual((len(rows), sum(x["original_bytes"] for x in rows)), expected)
            self.assertTrue(set(held).isdisjoint(x["name"] for x in rows))
            proof = reg.read(reg.ROOT / batch[region]["proof"])
            combined.validate(reg.ROOT, batch, region, rows, proof)
            corrupt = copy.deepcopy(proof)
            corrupt["native"][0]["negative_rejected"] = False
            with self.assertRaises(ValueError):
                combined.validate(reg.ROOT, batch, region, rows, corrupt)
            corrupt = copy.deepcopy(proof)
            corrupt["guarded_abs_restorations"].pop()
            with self.assertRaises(ValueError):
                combined.validate(reg.ROOT, batch, region, rows, corrupt)
