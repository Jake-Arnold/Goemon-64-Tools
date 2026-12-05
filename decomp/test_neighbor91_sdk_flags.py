import json
import unittest
from pathlib import Path

from decomp.consolidated_batch_promotion import FLAGS
from decomp.research.neighbor4_20261205.flags_scope import sdk_flags_allowed


class Neighbor91SDKScope(unittest.TestCase):
    def test_allow_only_thirty_original_sdk_sites(self):
        root = Path(__file__).parent / "research/neighbor4_20261205"
        for region, wrong_region in (("usa", "japan_0"), ("japan_0", "usa")):
            rows = json.loads((root / f"{region}-candidates.json").read_text())
            scoped = [r for r in rows if r["flags"] == FLAGS[:-2] + ["-O1", "-mips3", "-32"]]
            self.assertEqual(len(scoped), 15)
            for row in scoped:
                self.assertTrue(sdk_flags_allowed("neighbor91", "neighbor91", region, row, FLAGS))
                for field, value in {
                    "name": "other", "region": wrong_region, "owner": "other.s",
                    "rom_offset": row["rom_offset"] + 4, "vma": row["vma"] + 4,
                    "original_bytes": row["original_bytes"] + 4, "flags": FLAGS,
                }.items():
                    with self.subTest(region=region, name=row["name"], field=field):
                        self.assertFalse(sdk_flags_allowed("neighbor91", "neighbor91", region,
                                                         {**row, field: value}, FLAGS))
                self.assertFalse(sdk_flags_allowed("another", "neighbor91", region, row, FLAGS))
                self.assertFalse(sdk_flags_allowed("neighbor91", "another", region, row, FLAGS))
                self.assertFalse(sdk_flags_allowed("neighbor91", "neighbor91", wrong_region, row, FLAGS))


class Neighbor91ABIHeader(unittest.TestCase):
    def test_restore_o32_mode_flags_only(self):
        from decomp.research.neighbor4_20261205.flags_scope import with_original_o32_flags

        def elf(flags):
            return (b"\x7fELF\x01\x02\x01" + bytes(9) + bytes.fromhex("0001000800000001")
                    + bytes(12) + flags.to_bytes(4, "big") + b"untouched-bytes")
        native, original = elf(0x20000000), elf(0x20001101)
        self.assertEqual(with_original_o32_flags(native, original), elf(0x20001100))
        for wrong in (b"", elf(0x10000000), elf(0x20001100), elf(0x20001001)):
            with self.assertRaises(ValueError):
                with_original_o32_flags(wrong, original)
            with self.assertRaises(ValueError):
                with_original_o32_flags(native, wrong)
