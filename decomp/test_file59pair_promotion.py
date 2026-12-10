"""No ROM needed: only genuine File 59 scope and original metadata may pass."""
import copy
import json
import unittest
from pathlib import Path

from decomp.research.file59pair_20261209 import inherited_label as rules


ROOT = Path(__file__).resolve().parent


class File59PairScopeTests(unittest.TestCase):
    @classmethod
    def setUpClass(cls):
        cls.targets = json.loads((ROOT / 'research/file59pair_20261209/usa-candidates.json').read_bytes())
        cls.proof = json.loads((ROOT / 'results/usa_file59pair_20261209_g2_20261209.json').read_bytes())

    def test_published_shape(self):
        rules.validate(ROOT, self.targets, self.proof)

    def test_bad_scope_or_metadata_is_rejected(self):
        mutations = {
            'target count': lambda r, p: r.pop(),
            'region': lambda r, p: r[0].update(region='japan_0'),
            'address': lambda r, p: r[0].update(vma=0),
            'source': lambda r, p: r[0].update(source_sha256='0' * 64),
            'compiler': lambda r, p: r[1].update(nonstandard_sdk_flags=True),
            'relocation count': lambda r, p: r[1].update(relocation_count=17),
            'base': lambda r, p: p.update(base_commit='0' * 40),
            'predecessor ELF': lambda r, p: p.update(prior_elf_sha256='0' * 64),
            'missing label': lambda r, p: p['known_metadata_restorations'].pop(),
            'wrong label': lambda r, p: p['known_metadata_restorations'][-1].update(symbol='wrong'),
            'label changed code': lambda r, p: p['known_metadata_restorations'][-1].update(code_and_relocations_unchanged=False),
            'missing asset': lambda r, p: p['guarded_abs_restorations'].pop(),
            'wrong asset': lambda r, p: p['guarded_abs_restorations'][1].update(symbol='other'),
            'asset size': lambda r, p: p['guarded_abs_restorations'][0].update(undefined_size=4),
            'asset changed two bytes': lambda r, p: p['guarded_abs_restorations'][0].update(st_info_bytes_changed=2),
        }
        for case, mutate in mutations.items():
            with self.subTest(case=case):
                rows, proof = copy.deepcopy(self.targets), copy.deepcopy(self.proof)
                mutate(rows, proof)
                with self.assertRaises(ValueError):
                    rules.validate(ROOT, rows, proof)
