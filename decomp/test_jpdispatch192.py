"""ROM-free negative controls for the fixed, section-relative Japan-0 dispatcher."""
from copy import deepcopy
import json
from pathlib import Path
import unittest
from decomp.research.jpdispatch192_20261210 import scope as s
from decomp import batch_registry as registry

class Dispatcher(unittest.TestCase):
    @classmethod
    def setUpClass(cls):
        root=Path(__file__).resolve().parent
        entries=registry.load_registry(root)['batches'];cls.batch=next(x for x in entries if x['id']==s.NS)
        cls.rows=json.loads((root/cls.batch['research_dir']/'japan_0-candidates.json').read_text())
        cls.proof=json.loads((root/cls.batch[s.REGION]['proof']).read_text());cls.prior=registry.named_relocation_head(registry.load_registry(root),s.REGION,before_batch=s.NS)
    def test_exact(self):s.check_proof(s.REGION,self.rows,self.batch,self.proof,self.prior)
    def test_altered_evidence_rejected(self):
        changes=[lambda b,p,h:b.update(usa={}),lambda b,p,h:b.update(base_commit='different'),lambda b,p,h:h.update(count=80682),lambda b,p,h:p.update(semantic_relocations_exact=True),lambda b,p,h:p['relocations_removed'][0].__setitem__(1,s.VMA),lambda b,p,h:p['relocations_added'].append(s.REMOVED[0]),lambda b,p,h:p['dispatcher_provenance']['section_relative_alias'].__setitem__(5,'ABS'),lambda b,p,h:p['dispatcher_provenance']['external_alias_consumers'].pop(),lambda b,p,h:p['dispatcher_provenance']['controls'].update(wrong_alias_offset=s.OFFSET),lambda b,p,h:p['dispatcher_provenance'].update(unmodified_object=False),lambda b,p,h:p['dispatcher_provenance']['references'].pop('prior_global'),lambda b,p,h:p['dispatcher_provenance']['references']['original_local'].update(elf_sha256='0'*64),lambda b,p,h:p['dispatcher_provenance']['references']['original_local'].update(ownership_delta=[s.NAME]),lambda b,p,h:p['dispatcher_provenance']['references']['prior_global'].update(actual_graph_exact=False),lambda b,p,h:p['dispatcher_provenance']['references']['native'].update(retail_exact=False)]
        for i,apply in enumerate(changes):
            with self.subTest(case=i):
                b,p,h=deepcopy(self.batch),deepcopy(self.proof),deepcopy(self.prior);apply(b,p,h)
                with self.assertRaises((ValueError,KeyError)):s.check_proof(s.REGION,self.rows,b,p,h)
    def test_unrelated_namespace_has_no_exception(self):
        b=deepcopy(self.batch);b['namespace']='ordinary';base=registry.load_registry(Path(__file__).resolve().parent)['base_japan_0'];p=self.proof
        with self.assertRaisesRegex(ValueError,'semantic_relocations_exact failed'):
            registry.validate_native_proof(b,s.REGION,p,set(p['strict_inventory']['upstream_unmarked_names']),s.PRIOR,base,Path(__file__).resolve().parent)

if __name__=='__main__':unittest.main()
