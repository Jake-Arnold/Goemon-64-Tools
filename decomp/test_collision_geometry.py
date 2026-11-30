import struct
import unittest
from unittest.mock import patch
from decomp.research.collision_geometry_20261130 import collision_decode as c, wall_probe as w


class CollisionGeometryTests(unittest.TestCase):
    def fixture(self):
        # Two planes x=0 and z=0, group AABB [-10,10]^3.
        planes=struct.pack('>ffffB3x',1,0,0,0,0)+struct.pack('>ffffB3x',0,0,1,0,159)
        tree=b''.join(struct.pack('>HHH',*r) for r in [(65535,0,0),(10,10,10),
              (65526,65526,65526),(0,4,0),(1,0,0)])
        return planes+tree

    def test_negative_child_clips_flagged_plane(self):
        data=self.fixture();r=c.decode_candidate(data,1,0,40,len(data))
        faces=list(c.patches(r));self.assertEqual(len(faces),1)
        face=faces[0][-1]
        self.assertTrue(all(-10<=p[0]<=1e-7 and abs(p[2])<1e-7 for p in face))
        self.assertTrue(w.contains(face,(-5,0,0),(0,0,1)))
        self.assertFalse(w.contains(face,(5,0,0),(0,0,1)))

    def test_positive_child(self):
        data=bytearray(self.fixture());struct.pack_into('>HHH',data,58,0,0,4)
        face=list(c.patches(c.decode_candidate(data,1,0,40,len(data))))[0][-1]
        self.assertTrue(w.contains(face,(5,0,0),(0,0,1)))
        self.assertFalse(w.contains(face,(-5,0,0),(0,0,1)))

    def test_cycle_and_bad_plane_rejected(self):
        data=bytearray(self.fixture());struct.pack_into('>HHH',data,64,1,3,0)
        with self.assertRaises(ValueError):c.decode_candidate(data,1,0,40,len(data))
        data=bytearray(self.fixture());struct.pack_into('>H',data,64,2)
        with self.assertRaises(ValueError):c.decode_candidate(data,1,0,40,len(data))

    def test_file_numbers_one_based_and_empty(self):
        data=bytearray(0x4000);struct.pack_into('>1312I',data,0,*([0x3000,0x3000]+[0x3010]*1310))
        self.assertEqual(c.file_ranges(data,0),[(2,0x3000,0x3010)])

    def test_loader_selection_and_null_and_invalid_offset(self):
        data=bytearray(512); base=0x80000000
        def put(addr,val):struct.pack_into('>I',data,addr,val)
        for off,p in ((0,base+64),(4,base+104),(8,base+112)):put(off,p)
        put(72,1);put(92,1);put(104,0x08000010);put(112,0x08000038)
        with patch.dict(c.SCENE_PROFILES,{'test':(0,256,base,base,base+4,base+8)}), \
             patch.object(c,'SCENE_COUNTS',(2,)),patch.object(c,'file_ranges',return_value=[(1,256,512)]):
            s=c.scene_selections(data,'test',0)
            self.assertEqual((s[0].file,s[0].plane_offset,s[0].tree_offset),(1,272,312))
            self.assertIsNone(s[1].plane_offset)
            put(112,0x08000100)
            with self.assertRaises(ValueError):c.scene_selections(data,'test',0)

    def test_capture_deduplicates_and_rejects_epoch_change(self):
        v=dict(scene=1,character=0,task=1,object=2,context=3,horizontal_movement=3.2,
               movement_limit=2.8,position_x=2.,position_y=7.,position_z=-315.)
        r=dict(region='japan',session_generation=1,epoch=1,serial=1,values=v,
               status='Player identity and overlay signatures match')
        data=dict(schema='goemon-live-movement-v1',rows=[r,dict(r,repeated_serial=True)])
        self.assertEqual(w.capture_points(data),('japan',[(2.,7.,-315.)]))
        data['rows'].append(dict(r,epoch=2,serial=2))
        with self.assertRaises(ValueError):w.capture_points(data)


if __name__=='__main__':unittest.main()
