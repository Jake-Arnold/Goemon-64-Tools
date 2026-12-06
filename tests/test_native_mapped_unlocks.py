"""Existing mapped Japanese Unlocks through an owned core callback."""
import ctypes as C
import unittest
from types import SimpleNamespace

from practice.native_live_actions import CallbackRam, execute_action
from practice.region_unlocks import japan_unlock_lead
from practice.unlocks import UNLOCKS


class NativeMappedUnlockTests(unittest.TestCase):
    def setUp(self):
        self.buffer = (C.c_uint32 * (0x400000 // 4))()
        self.core = SimpleNamespace(region='japan', core_version=0x020600,
                                    rdram_pointer=lambda n: C.addressof(self.buffer))
        self.ram = CallbackRam(self.core)
        self.items = {item.slug: item for item in UNLOCKS}

    def addr(self, slug):
        return japan_unlock_lead(self.items[slug]).address

    def test_mapped_unlock_uses_existing_translation_and_preserves_neighbors(self):
        address = self.addr('mini_ebisumaru')
        self.ram.write_guest(address - 1, b'\x12\x00\x34')
        action = dict(op='mapped_unlocks', changes=[['mini_ebisumaru', 1], ['chain_pipe', 2]])
        self.assertEqual(execute_action(self.core, action), dict(changed=2, total=2))
        self.assertEqual(self.ram.read_guest(address - 1, 3), b'\x12\x01\x34')
        self.assertEqual(self.ram.read_guest(self.addr('chain_pipe'), 1), b'\x01')
        self.assertEqual(execute_action(self.core, action), dict(changed=0, total=2))

    def test_invalid_batch_rejected_before_any_write(self):
        address = self.addr('mini_ebisumaru')
        for other in (['unknown', 1], ['mini_ebisumaru', 0], ['chain_pipe', 99]):
            with self.subTest(other=other), self.assertRaises(ValueError):
                execute_action(self.core, dict(op='mapped_unlocks', changes=[['mini_ebisumaru', 1], other]))
            self.assertEqual(self.ram.read_guest(address, 1), b'\x00')
