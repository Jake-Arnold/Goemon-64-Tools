import struct
import unittest
from decomp.research.collision_geometry_20261130 import camera_projection as p

I=[1,0,0,0,0,1,0,0,0,0,1,0,0,0,0,1]

def audit():
    return dict(schema='goemon-console-camera-audit-v1',loader_selection=[2,2],root_prefix_preserved=True,
                collision_prefix_match_at_camera=True,collision_prefix_match_at_final=True,
                candidate_camera={'extra_projection_multiply':True},candidate_matrices_row_major=[I[:] for _ in range(4)])

def triangle(*points):return b''.join(struct.pack('>hhh10x',*v) for v in points)

class ProjectionTests(unittest.TestCase):
    def test_inside(self):
        poly,stats=p.project(triangle((0,0,0),(1,0,0),(0,1,0)),audit())
        self.assertEqual(stats['fully_inside'],1);self.assertEqual(len(poly),1)
    def test_crossing_edges(self):
        _,stats=p.project(triangle((-2,0,0),(2,0,0),(0,2,0)),audit())
        self.assertEqual(stats['partially_clipped'],1)
    def test_outside(self):
        _,stats=p.project(triangle((2,0,0),(3,0,0),(2,1,0)),audit())
        self.assertEqual(stats['visible_triangles'],0)
    def test_edge_on(self):
        _,stats=p.project(triangle((0,0,0),(0,0,1),(0,1,0)),audit())
        self.assertEqual(stats['visible_triangles'],0);self.assertEqual(stats['partially_clipped'],0)
    def test_bad_audit(self):
        a=audit();a['collision_prefix_match_at_final']=False
        with self.assertRaises(ValueError):p.project(b'',a)
    def test_behind_camera(self):
        poly=p.clip_polygon([(0,0,0,-1),(1,0,0,-1),(0,1,0,-1)])
        self.assertEqual(poly,[])

if __name__=='__main__':unittest.main()
