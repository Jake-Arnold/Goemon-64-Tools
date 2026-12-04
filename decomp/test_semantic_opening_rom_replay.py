"""ROM-free tests for the optional private-replay verifier. All token/control fixtures are synthetic."""
import json
import struct
import unittest
from pathlib import Path
from decomp.semantic_opening_rom_replay import PHASES, decode_entry, replay

class OpeningTests(unittest.TestCase):
    def test_synthetic_control_flow(self):
        # 'A' followed by terminator, then one display-pointer instruction and a script return.
        data=struct.pack('>hhIII',33,-1,0x8010,0x08000000,0x8008)
        end,refs,text,c=decode_entry(data,4,len(data),'usa')
        self.assertEqual((end,refs,text),(16,[(0,4)],['A']))
        self.assertEqual(c[0x8010],1)
        # A high bit in the wrong address space is not a text reference.
        with self.assertRaisesRegex(ValueError,'bad text reference'):
            decode_entry(struct.pack('>hhIII',33,-1,0x8010,0x09000000,0x8008),4,16,'usa')
    def test_boundaries_and_opcode_fail_closed(self):
        for words,msg in [((0x8007,0),'unexpected'),((0x8004,2,0x800A,1),'assignment'),((0x8010,0x08000008),'unterminated'),((0x800B,2),'no script return')]:
            data=struct.pack('>'+str(len(words))+'I',*words)
            with self.subTest(words=words),self.assertRaisesRegex(ValueError,msg):
                decode_entry(data,0,len(data),'usa')
        with self.assertRaisesRegex(ValueError,'wrong expanded ROM'):replay(b'not a game','usa')
    def test_paired_events_and_receipts(self):
        root=Path(__file__).resolve().parent/'semantics'
        receipt=json.loads((root/'opening_rom_receipt.json').read_text())
        timeline=json.loads((root/'opening_state_evidence.json').read_text())
        self.assertEqual([p['state'] for p in timeline],list(range(34)))
        offsets=[]
        for reg in ('usa','japan_0'):
            ev=receipt[reg]['events']
            self.assertEqual([(x['event'],x['phase']) for x in ev],list(zip(range(650,663),PHASES)))
            self.assertEqual([x for p in timeline for x in p['regions'][reg]['numbered_events']],list(range(650,663)))
            self.assertEqual([p['state'] for p in timeline if p['scene_beat_confidence']=='Confirmed'],sorted(set(PHASES)))
            self.assertEqual([s['tier'] for s in receipt[reg]['tier_stores']],[3,3,1,2,1,2,1,2,2,3,2,3])
            self.assertTrue(all(e['script_offset']<e['end_exclusive'] and len(e['script_sha256'])==64 for e in ev))
            offsets.append([e['script_offset'] for e in ev])
        self.assertTrue(all(a!=b for a,b in zip(*offsets)), 'regional events must not be fabricated by copying the other table')
