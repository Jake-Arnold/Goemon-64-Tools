import struct
import unittest
from decomp.research.collision_geometry_20261130 import frame_audit as a


class FrameAuditTests(unittest.TestCase):
    def fixture(self, region, index=0):
        ram=bytearray(0x400000);root=0x80200000;start=root+index*a.STRIDE
        base=start+a.COMMAND_CEILING;slots=a.PROFILES[region]
        def put(addr,fmt,*v):struct.pack_into(fmt,ram,addr-0x80000000,*v)
        put(slots[0],'>I',root);put(slots[1],'>I',start+32);put(slots[2],'>I',base+256)
        put(root+a.BANK_INDEX,'>h',index);put(root+a.SUBMISSION_GENERATION,'>H',7)
        for i,(w0,w1) in enumerate([(0x03800010,0x80060000),(0x01030040,base&0x1fffffff),
            (0x01010040,(base+192)&0x1fffffff),(0x01020040,(base+128)&0x1fffffff)]):
            put(start+8*i,'>II',w0,w1)
        put(base,'>I',0x12345678)
        return ram,root,start,base

    def test_both_regions_and_banks(self):
        for region in a.PROFILES:
            for bank in (0,1):
                ram,root,start,base=self.fixture(region,bank);final=bytearray(ram)
                struct.pack_into('>I',final,a.PROFILES[region][1]-0x80000000,start+40)
                result=a.audit_pair(ram,final,region,*a.PROFILES[region][3:5])
                self.assertEqual(result['used_command_bytes'],40)
                self.assertTrue(result['packet_fits_estimate']);self.assertFalse(result['live_hook_authorized'])

    def test_reject_pc_and_generation(self):
        region='japan_0';ram,root,_,_=self.fixture(region);final=bytearray(ram)
        with self.assertRaises(ValueError):a.audit_pair(ram,final,region,0,0)
        struct.pack_into('>H',final,root+a.SUBMISSION_GENERATION-0x80000000,8)
        with self.assertRaises(ValueError):a.audit_pair(ram,final,region,*a.PROFILES[region][3:5])

    def test_reject_mutated_prefix_and_matrix(self):
        region='usa';ram,_,start,base=self.fixture(region)
        for addr in (start,base):
            final=bytearray(ram);final[addr-0x80000000]^=1
            with self.assertRaises(ValueError):a.audit_pair(ram,final,region,*a.PROFILES[region][3:5])

    def test_near_full_and_invalid_cursor(self):
        region='usa';ram,_,start,_=self.fixture(region);final=bytearray(ram)
        slot=a.PROFILES[region][1]-0x80000000
        struct.pack_into('>I',final,slot,start+a.COMMAND_CEILING-8)
        self.assertFalse(a.audit_pair(ram,final,region,*a.PROFILES[region][3:5])['packet_fits_estimate'])
        struct.pack_into('>I',final,slot,start+a.COMMAND_CEILING+8)
        with self.assertRaises(ValueError):a.read_bank(final,region)

    def test_original_signature_and_invalid_bank(self):
        region='usa';ram,root,_,_=self.fixture(region);rom=bytearray(0x60000)
        for pc in a.PROFILES[region][3:]:
            off=pc-0x80000000;rom[off+0xc00:off+0xc20]=bytes(range(32));ram[off:off+32]=bytes(range(32))
        a.authenticate(rom,ram,region)
        ram[a.PROFILES[region][3]-0x80000000]^=1
        with self.assertRaises(ValueError):a.authenticate(rom,ram,region)
        struct.pack_into('>h',ram,root+a.BANK_INDEX-0x80000000,2)
        with self.assertRaises(ValueError):a.read_bank(ram,region)

    def test_wrong_camera_command_rejected(self):
        region='japan_0';ram,_,start,_=self.fixture(region)
        ram[start-0x80000000+24]=0xBF
        with self.assertRaises(ValueError):a.audit_pair(ram,ram,region,*a.PROFILES[region][3:5])

if __name__=='__main__':unittest.main()
