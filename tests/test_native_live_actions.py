import ctypes as C
import threading
import unittest
from types import SimpleNamespace
from unittest.mock import patch
from practice.native_live_actions import (CallbackRam, execute_action,
    finish_at_boundary, run_action)
from practice.japanese_debug_warp import (JAPAN_DEBUG_ENGINE_MODE, JAPAN_DEBUG_SCENE,
    JAPAN_DEBUG_CHARACTER, JAPAN_DEBUG_LOADING, JAPAN_DEBUG_SUBMODE, JAPAN_DEBUG_EXIT)
from practice.japan_direct_scene_reload import JAPAN_PENDING_MAP


class NativeLiveActionTests(unittest.TestCase):
    def setUp(self):
        self.buf=(C.c_uint32*(0x400000//4))()
        self.core=SimpleNamespace(region='japan',core_version=0x020600,
            rdram_pointer=lambda n:C.addressof(self.buf))
        self.ram=CallbackRam(self.core)

    def test_unaligned_edit_preserves_neighbors_and_stale_refuses(self):
        self.ram.write_guest(0x80000100,bytes.fromhex('123456789abcdef0'))
        action=dict(op='live_edit',address=0x80000103,data='abcd',expected='789a')
        self.assertEqual(execute_action(self.core,action),{'changed':True})
        self.assertEqual(self.ram.read_guest(0x80000100,8).hex(),'123456abcdb cdef0'.replace(' ',''))
        before=self.ram.read_guest(0x80000100,8)
        with self.assertRaisesRegex(RuntimeError,'changed'):execute_action(self.core,action)
        self.assertEqual(self.ram.read_guest(0x80000100,8),before)
        with self.assertRaises(ValueError):execute_action(self.core,dict(action,address=0x803fffff))
        with self.assertRaises(RuntimeError):execute_action(SimpleNamespace(region='usa',core_version=0x020600),action)

    def test_warp_uses_existing_helper_and_refuses_stale_context(self):
        for addr,size,value in [(JAPAN_DEBUG_ENGINE_MODE,1,13),(JAPAN_DEBUG_SCENE,2,0x161),
                (JAPAN_DEBUG_CHARACTER,4,1),(JAPAN_DEBUG_LOADING,4,0),
                (JAPAN_DEBUG_SUBMODE,1,0),(JAPAN_DEBUG_EXIT,1,0)]:
            self.ram.write_guest(addr,value.to_bytes(size,'big'))
        action=dict(op='scene_reload',destination=0x162,context=[13,0x161,1,0,0,0],
                    spawn=dict(destination=0x162,position=[10,20,30]),target_character=None)
        result=execute_action(self.core,action)
        self.assertEqual(result['state_after_write'],12)
        self.assertEqual(self.ram.read_guest(JAPAN_PENDING_MAP,12).hex(),'01620010000a0014001e0000')
        self.assertEqual(self.ram.read_guest(JAPAN_DEBUG_SCENE,2),b'\x01\x61')
        with self.assertRaises(RuntimeError):execute_action(self.core,action)

    def test_queue_only_callback_writes_and_recording_refuses(self):
        action=dict(op='live_edit',address=0x80000100,data='01',expected='00')
        ins=SimpleNamespace(core=self.core,region='japan',finished=False,recording=False,
            stepping=False,state_job_expected=None,live_action=None,state=2,cv=threading.Condition())
        def wait(pred,timeout):
            self.assertEqual(self.ram.read_guest(0x80000100,1),b'\x00')
            with ins.cv: finish_at_boundary(ins)
            self.assertTrue(pred())
        ins.wait=wait
        self.assertEqual(run_action(ins,action),{'changed':True})
        ins.recording=True
        with self.assertRaisesRegex(RuntimeError,'recording'):run_action(ins,action)
        ins.recording=False
        ins.wait=lambda *a,**kw: (_ for _ in ()).throw(RuntimeError('timeout'))
        with self.assertRaisesRegex(RuntimeError,'timeout'):run_action(ins,dict(action,expected='01',data='02'))
        with ins.cv: finish_at_boundary(ins)
        self.assertEqual(self.ram.read_guest(0x80000100,1),b'\x01')
