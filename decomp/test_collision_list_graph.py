import struct
import unittest
from decomp.research.collision_geometry_20261130 import list_graph as g

class ListGraphTests(unittest.TestCase):
    def fixture(self,root,child):
        ram=bytearray(0x400000);start=0x80090000;target=0x80100000
        for addr,cmds in ((start,root),(target,child)):
            for i,c in enumerate(cmds):struct.pack_into('>II',ram,addr-0x80000000+8*i,*c)
        def read(addr,n):return bytes(ram[addr-0x80000000:addr-0x80000000+n])
        end=start+8*len(root)
        return g.inspect(read,start,end,end,end+1024)
    def test_nested_overlap(self):
        d=self.fixture([(0xbc000006,0),(0x06000000,0x100000)],[(0x04000c2f,0x90010),(0xb8000000,0)])
        self.assertTrue(d['traversal_complete']);self.assertEqual(d['display_list_calls'],1)
        self.assertIn('matrix/viewport/vertex DMA',d['explicit_overlap_categories']);self.assertFalse(d['exclusive_tail_proven'])
    def test_conditional_branch_stops(self):
        d=self.fixture([(0xbc000006,0),(0x06000000,0x100000)],[(0xbe000000,0),(0xb8000000,0)])
        self.assertFalse(d['traversal_complete']);self.assertIn('conditional control or ucode load',d['unresolved_categories'])
    def test_missing_segment(self):
        d=self.fixture([(0x06000000,0x100000)],[])
        self.assertFalse(d['traversal_complete']);self.assertIn('uninitialised segment',d['unresolved_categories'])
    def test_recursive_list(self):
        d=self.fixture([(0xbc000006,0),(0x06000000,0x100000)],[(0x06000000,0x100000),(0xb8000000,0)])
        self.assertFalse(d['traversal_complete']);self.assertIn('recursive display-list call',d['unresolved_categories'])

if __name__=='__main__':unittest.main()
