"""No original data needed for negative/shape checks; optional authentic-image replay."""
import json
import os
from pathlib import Path
import unittest

from decomp import semantic_impact_rom_replay as impact

class ImpactReplay(unittest.TestCase):
    def test_empty_or_wrong_image_fails_closed(self):
        for region in impact.REGIONS:
            for raw in (b'',b'not a Goemon ROM'):
                with self.subTest(region=region, size=len(raw)), self.assertRaisesRegex(ValueError,'wrong original expanded'):
                    impact.replay(raw,region)

    def test_receipt_distinguishes_link_kinds_regions_and_geometry(self):
        receipts=json.loads((Path(__file__).parent/'semantics'/'impact_rom_receipt.json').read_text())
        self.assertEqual([r['region'] for r in receipts],['usa','japan_0'])
        self.assertEqual([r['callback_rom'] for r in receipts],[0x631E84,0x636C54])
        self.assertNotIn(0x631524,[r['callback_rom'] for r in receipts])
        self.assertEqual(len({r['constructor_sha256'] for r in receipts}),2)
        self.assertEqual(len({r['callback_sha256'] for r in receipts}),2)
        self.assertEqual(len({r['resource_sha256'] for r in receipts}),1)
        for r in receipts:
            self.assertEqual(len(set(r['moving_child_spawn_calls']+[r['constructor_call_rom'],r['callback_rom']])),4)
            self.assertEqual((r['selector'],r['model_tag'],r['model_entry']),(4,0x4B6,0x080008B0))
            self.assertEqual((r['phase_count_field'],r['primitive_triangles']),(0x817,6))
            self.assertEqual([c[2] for c in r['mesh_half_bounds_xyz']],[[0,0],[0,0]])
            self.assertEqual(r['texture_dimensions'],[[64,64]]*2)
            self.assertTrue(all(v-0x08000000>=r['stored_model_size'] for v in r['texture_segmented_addresses']))

    @unittest.skipUnless(os.getenv('GOEMON_USA_DECOMPRESSED') and os.getenv('GOEMON_JAPAN_DECOMPRESSED'),'optional private original images')
    def test_two_original_images_reproduce_committed_metadata_and_reject_swap(self):
        receipts=json.loads((Path(__file__).parent/'semantics'/'impact_rom_receipt.json').read_text())
        for r,key in zip(receipts,['GOEMON_USA_DECOMPRESSED','GOEMON_JAPAN_DECOMPRESSED']):
            raw=Path(os.environ[key]).read_bytes()
            self.assertEqual(impact.replay(raw,r['region']),r)
            other=next(v for v in impact.REGIONS if v!=r['region'])
            with self.assertRaisesRegex(ValueError,'wrong original expanded'):
                impact.replay(raw,other)
