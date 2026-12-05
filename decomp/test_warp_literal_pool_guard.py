"""ROM-free negative tests over the real regional warp receipts."""
from copy import deepcopy
import json
from pathlib import Path

import unittest

from decomp import batch_registry as reg
from decomp.research.warp_literal_pools_20261205 import adapter

ROOT = Path(__file__).resolve().parent


def load_verified(region):
    entry = next(x for x in reg.load_registry(ROOT)["batches"] if x["id"] == adapter.NAMESPACE)
    rows = reg.batch_rows(entry, region, ROOT)
    proof = json.loads((ROOT / entry[region]["proof"]).read_text())
    return region, entry, rows, proof


MUTATIONS = (
    "pool_negative", "pool_name", "relocation_count", "relocation_addend",
    "relocation_section", "expanded", "retail", "ownership", "ordinary_gate",
    "different_predecessor", "different_c_source",
)
def mutate(verified, mutation):
    r, entry, rows, proof = deepcopy(verified)
    d = proof["warp_evidence"]
    if mutation == "pool_negative":
        proof["warp_pool_witnesses"][0]["negative_controls"][0]["rejected"] = False
    elif mutation == "pool_name":
        proof["warp_pool_witnesses"][0]["pool_symbol"] = "not_the_original_pool"
    elif mutation == "relocation_count":
        d["semantic_relocation_dual_reference"]["local_added"].pop()
    elif mutation == "relocation_addend":
        d["semantic_relocation_dual_reference"]["local_added"][0][0][3] += 4
    elif mutation == "relocation_section":
        d["semantic_relocation_dual_reference"]["local_added"][0][0][-1] = ".wrong"
    elif mutation == "expanded":
        d["links"]["shadow"]["expanded_rom_exact"] = False
    elif mutation == "retail":
        d["retail_exact"] = False
    elif mutation == "ownership":
        d["links"]["native"]["ownership_exact"] = False
    elif mutation == "ordinary_gate":
        proof["semantic_relocations_exact"] = True
    elif mutation == "different_predecessor":
        entry[r]["prior_elf_sha256"] = "f" * 64
    elif mutation == "different_c_source":
        rows[0]["source_sha256"] = "0" * 64
    return r, entry, rows, proof


class WarpLiteralPoolProofTests(unittest.TestCase):
    def test_exact_regional_receipts(self):
        for r in adapter.SCOPE:
            with self.subTest(region=r):
                r, entry, rows, proof = load_verified(r)
                adapter.check_proof(r, rows, entry, proof)

    def test_wrong_evidence_is_rejected(self):
        for region in adapter.SCOPE:
            verified = load_verified(region)
            for mutation in MUTATIONS:
                with self.subTest(region=region, mutation=mutation):
                    r, entry, rows, proof = mutate(verified, mutation)
                    with self.assertRaises(ValueError):
                        adapter.check_proof(r, rows, entry, proof)
