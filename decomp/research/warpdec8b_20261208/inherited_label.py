"""Carry the same authentic File 32 metadata into the next USA batch."""
import json
from pathlib import Path
from decomp.research.warpdec8a_20261208.inherited_label import (
    NAME, inherited, require_receipt, restore_usa_label, sha,
)

BASE_COMMIT = 'a6254900b81dd142fad274d335ccbb480d24b80f'
PRIOR_ELF = '5d6f4201d7efcbb7315c61be15ff5633a543764473bff30e950d53a5a4c5fff8'
PRIOR_PROOF = '1bcf7a80c50c5cf59cff43a02da3d95c5429aa012005bcfa28d3c06ae1954ed9'

def owners_from_prior(root, rows):
    p = root / 'results/usa_warpdec8a_g2_20261208.json'
    if sha(p) != PRIOR_PROOF:
        raise ValueError('Unexpected eight-function USA proof')
    doc = json.loads(p.read_bytes())
    if doc['candidate_elf_sha256'] != PRIOR_ELF or doc['status'] != 'PASSED_G2_LOCAL':
        raise ValueError('Unexpected eight-function USA predecessor')
    names = inherited(root, rows)
    require_receipt(names, doc)
    return names

def restore_next_label(elf, stock, prior, doc):
    if sha(prior) != PRIOR_ELF:
        raise ValueError('Exact eight-function USA predecessor required')
    root = Path(__file__).resolve().parents[2]
    names = owners_from_prior(root, doc['functions'])
    return restore_usa_label(elf, stock, prior, {'functions':[names[NAME]]})

def validate_next_label(root, rows, proof):
    if proof.get('prior_elf_sha256') != PRIOR_ELF or proof.get('base_commit') != BASE_COMMIT:
        raise ValueError('Wrong predecessor for USA follow-on')
    require_receipt(owners_from_prior(root, rows), proof)
