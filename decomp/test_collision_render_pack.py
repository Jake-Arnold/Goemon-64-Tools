import struct
import unittest
from decomp.research.collision_geometry_20261130 import collision_decode as c, render_pack as r


class RenderPackTests(unittest.TestCase):
    def face(self, points=None):
        return (0,0,1,c.Plane((0.,0.,1.),0.,159),points or [(0,0,0),(10,0,0),(10,10,0),(0,10,0)])

    def test_quad_words_and_relocation(self):
        v,g,rel,stats=r.build_packet([self.face()])
        self.assertEqual(stats['triangles'],2);self.assertEqual(len(v),96)
        self.assertEqual(struct.unpack('>8I',g),(0x0400185f,0,0xbf000000,0x204,0xbf000000,0x6080a,0xb8000000,0))
        self.assertEqual(struct.unpack_from('>I',r.relocate(g,rel,6,16),4)[0],0x06000010)
        self.assertEqual(v[12:16],bytes(r.COLORS['wall']))

    def test_bounded_cache_and_budget(self):
        v,g,rel,stats=r.build_packet([self.face()]*6)
        self.assertEqual(stats['batches'],2);self.assertEqual(rel[1]['vertex_offset'],480)
        with self.assertRaises(ValueError):r.build_packet([self.face()]*6,limit=11)
        with self.assertRaises(ValueError):r.relocate(g,rel,6,0xfffff0)

    def test_degenerate_rounding_and_invalid_coordinates(self):
        _,_,_,stats=r.build_packet([self.face([(0,0,0),(.1,0,0),(0,.1,0)])])
        self.assertEqual(stats['degenerate_dropped'],1);self.assertEqual(stats['triangles'],0)
        with self.assertRaises(ValueError):r.vertex((32768,0,0))
        with self.assertRaises(ValueError):r.vertex((float('nan'),0,0))

    def test_relocation_rejects_nonvertex_or_already_resolved(self):
        _,g,rel,_=r.build_packet([self.face()])
        with self.assertRaises(ValueError):r.relocate(g,[{'word_offset':12,'vertex_offset':0}],6)
        with self.assertRaises(ValueError):r.relocate(r.relocate(g,rel,6),rel,6)

if __name__=='__main__':unittest.main()
