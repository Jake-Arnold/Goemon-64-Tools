import hashlib
import re
import struct
import unittest
from unittest.mock import patch
from decomp.research.collision_geometry_20261130 import console_capture as c
from decomp.research.collision_geometry_20261130 import frame_audit as a


class FakeConsole:
    def __init__(self, stops):
        self.stops=iter(stops);self.breakpoints=[];self.current=None
    def add_breakpoint(self,pc): self.breakpoints.append(pc)
    def advance(self): self.current=next(self.stops);return self.pc()
    def pc(self): return self.current[0]
    def read(self,addr,size):
        off=a.guest_offset(addr,size,len(self.current[1]))
        return self.current[1][off:off+size]


class FakeChild:
    def __init__(self,events): self.events=iter(events);self.sent=[]
    def expect(self,patterns):
        event=next(self.events)
        for i,p in enumerate(patterns if isinstance(patterns,list) else [patterns]):
            m=re.search(p,event)
            if m:
                self.match=m;self.before=event[:m.start()];return i
        raise AssertionError(f'unexpected event {event!r}')
    def sendline(self,text): self.sent.append(text)


class ConsoleCaptureTests(unittest.TestCase):
    def fixture(self,region,bank=0):
        ram=bytearray(c.RAM_SIZE);root=0x80200000;start=root+bank*a.STRIDE;base=start+a.COMMAND_CEILING
        def put(addr,fmt,*v):struct.pack_into(fmt,ram,addr-0x80000000,*v)
        for slot,value in zip(a.PROFILES[region][:3],(root,start+32,base+256)):put(slot,'>I',value)
        put(root+a.BANK_INDEX,'>h',bank);put(root+a.SUBMISSION_GENERATION,'>H',7)
        put(root+0x3ADF6,'>B',2);put(root+0x3ADF8,'>H',2)
        for i,(w0,w1) in enumerate([(0x03800010,0x00060000),(0x01030040,base&0x1fffffff),
            (0x01010040,(base+192)&0x1fffffff),(0x01020040,(base+128)&0x1fffffff)]):put(start+8*i,'>II',w0,w1)
        put(base,'>h',-2);put(base+32,'>H',0x8000)
        for i,pc in enumerate(a.PROFILES[region][3:]):ram[pc-0x80000000:pc-0x80000000+32]=bytes([i])*32
        sigs=tuple(hashlib.sha256(bytes([i])*32).hexdigest() for i in range(3))
        plane=0x80300000;tree=plane+7540
        put(c.TABLE_SLOTS[region],'>II',plane,tree)
        hashes=tuple(hashlib.sha256(bytes(64)).hexdigest() for _ in range(2))
        final=bytearray(ram);struct.pack_into('>I',final,a.PROFILES[region][1]-0x80000000,start+40)
        return ram,final,sigs,hashes,root,base

    def test_both_regions_banks_and_decoded_matrix(self):
        for region in a.PROFILES:
            for bank in (0,1):
                ram,final,sigs,hashes,_,_=self.fixture(region,bank)
                p,q=a.PROFILES[region][3:5];con=FakeConsole([(p,ram),(q,final)])
                with patch.dict(c.SIGNATURES,{region:sigs}),patch.object(c,'WALL_HASHES',hashes):
                    report=c.capture_pair(con,region,2)
                self.assertEqual(report['bank'],bank);self.assertEqual(report['used_command_bytes'],40)
                self.assertEqual(report['candidate_matrices_row_major'][0][0],-1.5)
                self.assertTrue(report['collision_prefix_match_at_final']);self.assertFalse(report['live_hook_authorized'])
                self.assertEqual(con.breakpoints,[p,q])

    def test_wrong_scene_wrong_signature_and_generation(self):
        region='usa';p,q=a.PROFILES[region][3:5]
        for mutation in ('selector','signature','generation'):
            ram,final,sigs,hashes,root,_=self.fixture(region)
            if mutation=='selector':ram[root+0x3ADF6-0x80000000]=3
            elif mutation=='signature':ram[p-0x80000000]^=1
            else:struct.pack_into('>H',final,root+a.SUBMISSION_GENERATION-0x80000000,8)
            with patch.dict(c.SIGNATURES,{region:sigs}),patch.object(c,'WALL_HASHES',hashes):
                with self.assertRaisesRegex(RuntimeError,'no valid same-bank'):
                    c.capture_pair(FakeConsole([(p,ram),(q,final)]),region,2)

    def test_transient_collision_pointer_is_not_promoted(self):
        region='japan_0';ram,final,sigs,hashes,_,_=self.fixture(region)
        p,q=a.PROFILES[region][3:5];struct.pack_into('>II',final,c.TABLE_SLOTS[region]-0x80000000,0,0)
        with patch.dict(c.SIGNATURES,{region:sigs}),patch.object(c,'WALL_HASHES',hashes):
            report=c.capture_pair(FakeConsole([(p,ram),(q,final)]),region,2)
        self.assertTrue(report['collision_prefix_match_at_camera'])
        self.assertFalse(report['collision_prefix_match_at_final'])
        self.assertFalse(report['live_hook_authorized'])

    def test_debugger_prompt_and_callback_order(self):
        for events in (['(dbg) ','PC at 0x80018144.'],['PC at 0x80018144.','(dbg) ']):
            child=FakeChild(events+['PC: 80018144\r\n(dbg) ']);con=c.Console(child)
            self.assertEqual(con.wait_stop(),0x80018144);self.assertEqual(child.sent,['pc'])
        con=c.Console(FakeChild(['(dbg) ','PC at 0x80018144.','PC: 80018148\r\n(dbg) ']))
        with self.assertRaisesRegex(RuntimeError,'disagrees'):con.wait_stop()

    def test_memory_word_parser_and_read_guards(self):
        self.assertEqual(c.parse_words('11223344 FFFFFFFF\r\n',2),bytes.fromhex('11223344ffffffff'))
        for value in ('11223344','11223344 log','0x11223344 11223344'):
            with self.assertRaises(ValueError):c.parse_words(value,2)
        child=FakeChild(['11223344 55667788\r\n(dbg) ']);con=c.Console(child)
        with self.assertRaises(ValueError):con.read(0x80000000,8)
        con.stopped=True
        for addr,size in ((0x80000000,-4),(0x803ffffc,8),(0x80000001,4)):
            with self.assertRaises(ValueError):con.read(addr,size)
        self.assertEqual(con.read(0x80000000,8),bytes.fromhex('1122334455667788'))
        self.assertEqual(child.sent,['mem /2w 80000000'])

if __name__=='__main__':unittest.main()
