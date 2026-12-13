"""Focused tests for the held standalone constant/table proof."""
import struct
import unittest
from unittest.mock import patch

from decomp.research.combined_held_diag_20261213 import bindings


class PoolObject:
    names = [".rodata"]

    def __init__(self, data):
        self.data = data

    def payload(self, i):
        if i != 0:
            raise AssertionError("wrong section read")
        return self.data


class HeldStandalonePoolTests(unittest.TestCase):
    def test_every_table_word_binds_to_its_exact_original_destination(self):
        count = 43
        vma = 0x80001000
        values = [i * 4 for i in range(count)]
        data = struct.pack(f">{count}I", *values)
        original = struct.pack(f">{count}I", *(vma + i for i in values))
        row = {
            "binding": {"symbol": "jtbl_80010000_20", "purpose": "jump table"},
            "table_count": count,
            "original_bytes": 4 * count,
            "vma": vma,
        }
        rom = b"\0" * 0x20 + original
        sites = [[4 * i, 2, ".text"] for i in range(count)]
        with patch.object(bindings, "relocations", return_value=sites):
            padded = data + bytes((-len(data)) % 16)
            self.assertEqual(bindings.verify_pool(row, PoolObject(padded), rom), original)
            for i in range(count):
                mutated = bytearray(padded)
                mutated[4 * i + 3] ^= 4
                with self.subTest(i=i), self.assertRaises(ValueError):
                    bindings.verify_pool(row, PoolObject(mutated), rom)

    def test_double_needs_all_eight_bytes_and_zero_padding(self):
        literal = bytes.fromhex("3ff199999999999a")
        row = {"binding": {"symbol": "D_80010000_20", "purpose": "double"}}
        rom = b"\0" * 0x20 + literal
        with patch.object(bindings, "relocations", return_value=[]):
            data = literal + bytes(8)
            self.assertEqual(bindings.verify_pool(row, PoolObject(data), rom), literal)
            for i in range(len(data)):
                bad = bytearray(data)
                bad[i] ^= 4
                with self.subTest(i=i), self.assertRaises(ValueError):
                    bindings.verify_pool(row, PoolObject(bad), rom)

    def test_an_unpinned_owner_is_rejected_before_using_an_object(self):
        row = {
            "name": "func_08003818_6EC968",
            "binding": {"symbol": "jtbl_080057D8_6EE929", "purpose": "jump table"},
            "table_count": 5,
        }
        with self.assertRaisesRegex(ValueError, "unreviewed binding"):
            bindings.bind(row, None, None, {}, {}, b"")


if __name__ == "__main__":
    unittest.main()
