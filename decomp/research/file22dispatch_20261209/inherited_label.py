"""Replay only the six already-published USA labels for the File 22 dispatcher."""
from pathlib import Path
import json
import re

from decomp.research.neighbor6_20261205.inline_label import restore_usa_label
from decomp.research.usactor1_20261209 import inline_label as actor

BASE = "ad2a025fb6d234bd156789912935d77663524c30"
PREVIOUS = "c16d1330ab568efea40b5bcafc041086b50f13543d1210dbef0c990b77530e76"
NAME = "func_801CB460_69E080"
SCOPE = (NAME, "69E080.s", 0x801CB460, 0x69E080, 92)
KEYS = ("name", "owner", "vma", "rom_offset", "original_bytes")
GUARDED = f"build/usa/src/file22dispatch_20261209/{NAME}.c.o"

def _scope(rows):
    if len(rows) != 1 or tuple(rows[0].get(k) for k in KEYS) != SCOPE:
        raise ValueError("Wrong File 22 source scope")

def _published(root):
    rows = json.loads((root / "research/usactor1_20261209/usa-candidates.json").read_bytes())
    proof = json.loads((root / "results/usa_usactor1_20261209_g2.json").read_bytes())
    if proof["candidate_elf_sha256"] != PREVIOUS:
        raise ValueError("Wrong predecessor File 35 ELF")
    actor.validate_inventory(root, rows, proof)
    return rows, proof

def restore(elf, pristine, prior, doc):
    _scope(doc["functions"])
    root = Path(__file__).resolve().parents[2]
    if actor.sha(prior) != PREVIOUS:
        raise ValueError("Wrong File 22 predecessor ELF")
    rows, _ = _published(root)
    owners = actor.checked(root, rows)
    asm = (pristine / "asm/usa/file_35.s").read_text()
    body = re.search(r"^glabel " + actor.NAME + r"\n(.*?)^endlabel " + actor.NAME + r"\b", asm, re.M | re.S)
    pattern = r"(?m)^\s*alabel " + actor.LABEL + r"\s*\n\s*/\* 6D7760 08001810 "
    if not body or len(re.findall(pattern, body[1])) != 1:
        raise ValueError("Missing stock File 35 label at +0x24")
    restored = restore_usa_label(elf, pristine, prior, {"functions": [owners[actor.FILE32]]})
    return restored + actor.restore_inline(elf, pristine / "build/usa/mnsg.elf", prior, expected={actor.LABEL: actor.ADDR})

def validate(root, rows, proof):
    _scope(rows)
    if proof["base_commit"] != BASE or proof["prior_elf_sha256"] != PREVIOUS:
        raise ValueError("Wrong File 22 proof base")
    _, previous = _published(root)
    keys = ("symbol", "original_identity", "compiler_quirk_outcome", "code_and_relocations_unchanged")
    def signature(receipt):
        return [tuple(x.get(k) for k in keys) for x in receipt["known_metadata_restorations"]]
    if signature(proof) != signature(previous):
        raise ValueError("File 22 must inherit all and only the published labels")
    guards = proof["guarded_abs_restorations"]
    if len(guards) != 1 or (guards[0]["object"], guards[0]["symbol"], guards[0]["undefined_size"]) != (GUARDED, "D_3ADD6", 0):
        raise ValueError("Unexpected File 22 object type restoration")
