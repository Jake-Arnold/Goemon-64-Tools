"""ROM-free USA native reload guards, no emulator or game assets."""
import unittest

from practice.backends.memory import SYS_EXPECTED_PTR, SYS_POINTER_ADDR, CHARACTER_ID_ADDR
from practice.checkpoints import STATE_ADDR, MAP_ADDR, PHASE_ADDR, SUBMODE_ADDR, EXIT_ADDR
from practice.backends.memory import LOADING_FLAG_ADDR
from practice.entrances import Spawn
from practice.experimental_controls import ACTIVE_CHARACTER_ADDR
from practice.scene_controls import PENDING_MAP_ADDR
from practice.usa_native_scene_reload import usa_native_scene_probe, stage_usa_native_scene_reload


class Memory:
    def __init__(self):
        self.data = bytearray(0x400000)
        self.writes = []

    def read_guest(self, addr, n):
        return bytes(self.data[addr-0x80000000:addr-0x80000000+n])

    def write_guest(self, addr, data):
        self.writes.append((addr, data))
        self.data[addr-0x80000000:addr-0x80000000+len(data)] = data

    def set(self, a, n, v):
        self.write_guest(a, v.to_bytes(n, 'big'))


class UsaNativeSceneTests(unittest.TestCase):
    def setUp(self):
        self.ram = Memory()
        for addr, width, value in [
            (SYS_POINTER_ADDR, 4, SYS_EXPECTED_PTR), (STATE_ADDR, 1, 13),
            (MAP_ADDR, 2, 0x161), (PHASE_ADDR, 1, 1),
            (CHARACTER_ID_ADDR, 4, 1), (LOADING_FLAG_ADDR, 1, 0),
            (SUBMODE_ADDR, 1, 0), (EXIT_ADDR, 1, 0),
        ]:
            self.ram.set(addr, width, value)
        self.ram.writes.clear()
        self.source = [13, 0x161, 1, 0, 0, 0]
        self.spawn = Spawn(destination=0x12C,position=(10,20,30),heading=0x100,mode=16,entrance_id='12D:002')

    def test_probe_is_read_only_and_validates_system_identity(self):
        self.assertEqual(usa_native_scene_probe(self.ram)['context'], self.source)
        self.assertFalse(self.ram.writes)
        self.ram.set(SYS_POINTER_ADDR, 4, 0)
        self.ram.writes.clear()
        with self.assertRaisesRegex(RuntimeError, 'not initialized'):
            usa_native_scene_probe(self.ram)
        self.assertEqual(self.ram.writes, [])

    def test_stage_verified_native_spawn_with_no_active_scene_or_character_write(self):
        result = stage_usa_native_scene_reload(self.ram, 0x12C, expected_context=self.source, spawn=self.spawn)
        self.assertEqual(result['status'], 'reload_requested_playability_unverified')
        self.assertEqual(self.ram.read_guest(PENDING_MAP_ADDR,12),self.spawn.pending_bytes())
        self.assertEqual(self.ram.read_guest(STATE_ADDR,1),b'\x0c')
        self.assertEqual(self.ram.read_guest(MAP_ADDR,2),b'\x01\x61')
        self.assertEqual(self.ram.read_guest(ACTIVE_CHARACTER_ADDR,4),b'\x00\x00\x00\x01')
        self.assertEqual([a for a,d in self.ram.writes],[PENDING_MAP_ADDR,STATE_ADDR])

    def test_refuses_stale_and_unplayable_gameplay_without_writes(self):
        for field, width, new in [(STATE_ADDR,1,12),(MAP_ADDR,2,0x162),
                                   (LOADING_FLAG_ADDR,1,1),(PHASE_ADDR,1,0),
                                   (EXIT_ADDR,1,1),(SYS_POINTER_ADDR,4,0)]:
            with self.subTest(field=hex(field)):
                self.setUp()
                self.ram.set(field,width,new)
                self.ram.writes.clear()
                with self.assertRaises((RuntimeError, ValueError)):
                    stage_usa_native_scene_reload(self.ram, 0x12C, expected_context=self.source, spawn=self.spawn)
                self.assertEqual(self.ram.writes, [])

    def test_refuses_missing_or_fake_entrance_and_destination(self):
        for destination,spawn in [(0x12C,None), (0x12C,Spawn(0x12D,(1,2,3))),
                                  (0xFFFF, Spawn(0xFFFF,(1,2,3)))]:
            with self.subTest(destination=destination),self.assertRaises(ValueError):
                stage_usa_native_scene_reload(self.ram,destination,expected_context=self.source,spawn=spawn)
        self.assertFalse(self.ram.writes)

    def test_does_not_replay_outdated_context_or_same_scene(self):
        with self.assertRaises(RuntimeError):
            stage_usa_native_scene_reload(self.ram, 0x12C, expected_context=[13,0x160,1,0,0,0], spawn=self.spawn)
        with self.assertRaises(ValueError):
            stage_usa_native_scene_reload(self.ram, 0x161, expected_context=self.source, spawn=Spawn(0x161,(0,1,2)))
        self.assertFalse(self.ram.writes)

    def test_rolls_back_pending_entrance_if_mode_write_fails(self):
        original = self.ram.read_guest(PENDING_MAP_ADDR,12)
        write = self.ram.write_guest
        def fail_mode(addr,data):
            if addr == STATE_ADDR:raise OSError('mode failed')
            return write(addr,data)
        self.ram.write_guest = fail_mode
        with self.assertRaisesRegex(OSError, 'mode failed'):
            stage_usa_native_scene_reload(self.ram,0x12C,expected_context=self.source,spawn=self.spawn)
        self.assertEqual(self.ram.read_guest(PENDING_MAP_ADDR,12),original)
        self.assertEqual(self.ram.read_guest(STATE_ADDR,1),b'\r')


if __name__=='__main__': unittest.main()
