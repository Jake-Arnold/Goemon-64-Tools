import unittest
from decomp.research.collision_geometry_20261130.rdp_extent import ImageAudit
from decomp import test_collision_list_graph as graph_tests


class ExtentTests(unittest.TestCase):
    def audit(self):return ImageAudit(0x80090000,0x80090400)
    def test_texture_span_crosses_tail_from_earlier_base(self):
        a=self.audit();a.image(0xfd,319,0x8008f000)
        a.command(0xf3000000,0x000ff000)
        self.assertIn('texture load',a.report()['overlaps'])
    def test_texture_far_away(self):
        a=self.audit();a.image(0xfd,319,0x80100000)
        a.command(0xf4000000,0x000fc0fc)
        self.assertEqual(a.report()['overlaps'],[])
        self.assertEqual(a.report()['unresolved'],[])
        self.assertGreater(a.report()['minimum_estimated_gap_bytes'],0)
    def test_unresolved_load_and_draw(self):
        a=self.audit();a.command(0xf3000000,0);a.command(0xbf000000,0)
        self.assertEqual(len(a.report()['unresolved']),2)
    def test_color_and_depth_span(self):
        a=self.audit();a.image(0xff,0x0010013f,0x80300000)
        a.image(0xfe,0,0x8008ff00)
        a.command(0xed000000,(1280<<12)|960);a.command(0xbf000000,0)
        self.assertEqual(a.report()['overlaps'],['depth image'])
        self.assertEqual(a.report()['last_color_width'],320)
    def test_reversed_tile_and_out_of_ram(self):
        a=self.audit();a.image(0xfd,319,0x803ffff0)
        a.command(0xf4004004,0);a.command(0xf3000000,0)
        self.assertEqual(len(a.report()['unresolved']),2)
    def test_graph_integrates_nested_texture_extent(self):
        d=graph_tests.ListGraphTests().fixture([(0xbc000006,0),(0x06000000,0x100000)],
            [(0xfd00013f,0x8f000),(0xf3000000,0),(0xb8000000,0)])
        self.assertTrue(d['traversal_complete'])
        self.assertIn('texture load',d['explicit_overlap_categories'])
        self.assertFalse(d['exclusive_tail_proven'])

if __name__=='__main__':unittest.main()
