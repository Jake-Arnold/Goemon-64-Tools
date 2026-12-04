"""Tests for the bounded model only; original ROM replay is separate."""
import unittest
from decomp.camera_room_replay import select
class CameraSelection(unittest.TestCase):
    default=(3,(10,11,12)); first=(0x80,(-4,-4,-4),(4,4,4),(1,2,3));second=(0x81,(-4,-4,-4),(4,4,4),(4,5,6))
    def test_open_edges(self):
        for dim in range(3):
            for edge in (-4,4):
                p=[0,0,0];p[dim]=edge
                with self.subTest(dim=dim,edge=edge):self.assertEqual(select(self.default,p,[self.first]),self.default)
    def test_active_zero_and_priority(self):
        self.assertEqual(select(self.default,(0,0,0),[self.first,self.second]),(0,(1,2,3)))
        self.assertEqual(select(self.default,(0,0,0),[self.second,self.first]),(1,(4,5,6)))
    def test_termination(self):
        self.assertEqual(select(self.default,(0,0,0),[(0,(),(),()),self.first]),self.default)
        missing=(1,(2,2,2),(4,4,4),(1,1,1))
        self.assertEqual(select(self.default,(0,0,0),[missing]*10+[self.first]),self.default)
        self.assertEqual(select(self.default,(0,0,0),[missing]*9+[self.first]),(0,(1,2,3)))
    def test_empty_axis(self):
        self.assertEqual(select(self.default,(0,0,0),[(1,(-4,0,-4),(4,0,4),())]),self.default)
if __name__=='__main__':unittest.main()
