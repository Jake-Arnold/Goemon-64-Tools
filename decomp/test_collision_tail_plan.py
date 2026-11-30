import struct
import unittest
from decomp.research.collision_geometry_20261130 import tail_plan as t, frame_audit as a, render_pack as r, collision_decode as c

class TailPlanTests(unittest.TestCase):
    def fixture(self,delta=0x1000):
        b=a.Bank(0x80092000,0,1,0x80092000,0x80092000+delta,0x80092000+a.COMMAND_CEILING+256)
        base=b.start+a.COMMAND_CEILING-0x80000000
        cmds=[(0x03800010,0x71110),(0xbc00000e,0x2000),(0x01030040,base),(0x01010040,base+64),(0x01010040,base+192),(0x01020040,base+128)]
        v,g,rel,_=r.build_packet([(0,0,1,c.Plane((0.,0.,1.),0.,159),[(0,0,0),(10,0,0),(10,10,0),(0,10,0)])])
        return b,cmds,v,g,rel

    def test_branch_and_vertex_relocation(self):
        for delta in (0x1000,0x1008):
            b,cmds,v,g,rel=self.fixture(delta);p,m=t.make_plan(b,cmds,v,g,rel)
            self.assertEqual(struct.unpack_from('>II',p),(0xbc000006,0))
            w,target=struct.unpack_from('>II',p,8);self.assertEqual(w,0x06010000)
            offset=target+0x80000000-b.cursor;self.assertEqual(offset,m['branch_target_offset'])
            vertex_offset=offset-len(v);self.assertEqual(p[vertex_offset:offset],v)
            load=offset+8*(len(t.STATE)+len(cmds));self.assertEqual(struct.unpack_from('>I',p,load+4)[0],b.cursor+vertex_offset-0x80000000)
            self.assertEqual(p[-8:],t.words([(0xe7000000,0)]));self.assertFalse(m['live_hook_authorized'])

    def test_capacity_and_missing_relocation(self):
        b,cmds,v,g,rel=self.fixture(a.COMMAND_CEILING-16)
        with self.assertRaises(ValueError):t.make_plan(b,cmds,v,g,rel)
        b,cmds,v,g,rel=self.fixture()
        with self.assertRaises(ValueError):t.make_plan(b,cmds,v,g,[])
        with self.assertRaises(ValueError):t.make_plan(b,cmds,v,g,rel+rel)

    def test_camera_state_rejected(self):
        b,cmds,v,g,rel=self.fixture()
        with self.assertRaises(ValueError):t.make_plan(b,cmds[1:],v,g,rel)
        cmds[0]=(0x03800010,0x500000)
        with self.assertRaises(ValueError):t.make_plan(b,cmds,v,g,rel)

    def test_root_scan_reports_overlap_and_nested_unknown(self):
        b,*_=self.fixture(24);ram=bytearray(0x400000)
        off=b.start-0x80000000
        ram[off:off+24]=t.words([(0xbc000006,0),(0x01030040,b.cursor-0x80000000),(0x06000000,0x60000)])
        d=t.root_dependencies(ram,b,b.cursor,b.cursor+64)
        self.assertEqual(d['explicit_overlap_indices'],[1]);self.assertEqual(d['nested_or_dynamic_commands'],1)
        self.assertFalse(d['exclusive_tail_proven'])

    def test_wrong_full_block_rejected(self):
        with self.assertRaises(ValueError):t.wall_packet(bytes(t.WALL_SIZE))

if __name__=='__main__':unittest.main()
