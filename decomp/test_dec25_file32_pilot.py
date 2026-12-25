import copy
import unittest
from decomp import batch_registry as reg
from decomp.research.dec25_file32_pilot import adapter as a

class File32PilotScopeTest(unittest.TestCase):
    def setUp(self):
        self.batch,=[b for b in reg.load_registry()['batches'] if b['id']==a.NS]
        self.rows=reg.batch_rows(self.batch,'usa')
        self.proof=reg.read(reg.ROOT/self.batch['usa']['proof'])
        self.previous=reg.named_relocation_head(reg.load_registry(),'usa',before_batch=a.NS)
    def check(self,proof=None,previous=None):
        a.check(reg.ROOT,self.batch,'usa',self.rows,self.proof if proof is None else proof,self.previous if previous is None else previous)
    def test_frozen_native_proof(self):
        self.check()
    def test_wrong_predecessor_rejected(self):
        bad=copy.deepcopy(self.previous);bad['count']-=1
        with self.assertRaises(ValueError):self.check(previous=bad)
    def test_changed_proof_rejected(self):
        bad=copy.deepcopy(self.proof);bad['semantic_relocations_after']-=1
        with self.assertRaises(ValueError):self.check(proof=bad)
if __name__=='__main__':unittest.main()
