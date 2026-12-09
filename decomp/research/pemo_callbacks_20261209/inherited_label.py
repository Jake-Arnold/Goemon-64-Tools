"""Retain already-published USA symbol types during the File 67 Pemo batch.

The File 32 and 35 source splits predate this batch; their independently
attested zero-size ABS FUNC labels remain part of the predecessor identity.
Never rewrite code, relocations, or a new File 67 symbol.
"""
import hashlib
import json
from pathlib import Path
import re

from decomp.research.file22dispatch_20261209 import inherited_label as previous

NAMESPACE = "pemo_callbacks_20261209"
BASE = "597cb9a980fc24afa363515a3fdb3c0cab1f5178"
PRIOR_ELF = "a1e127ca6ed01f090387312b60d544bf486e1404ad14a2e88c812a1d0d95328a"
PREVIOUS_PROOF = "84ba9c847224c437ce217d4c44ba5f98a2b3df73493df5e89f8499d96a1de4fc"
SCOPE = {
    ("func_08000CE0_72A280", "file_67.s", 0x08000CE0, 0x72A280, 196),
    ("func_08000F7C_72A51C", "file_67.s", 0x08000F7C, 0x72A51C, 276),
}
KEYS = ("name", "owner", "vma", "rom_offset", "original_bytes")

def scope(rows, base, prior):
    if (base, prior) != (BASE, PRIOR_ELF) or len(rows) != 2 or any(r.get("region") != "usa" for r in rows):
        raise ValueError("Wrong USA File 67 proof scope or exact predecessor")
    if {tuple(r.get(k) for k in KEYS) for r in rows} != SCOPE:
        raise ValueError("Wrong USA File 67 original owners or extents")

def published(root):
    raw = (root / "results/usa_file22dispatch_20261209_g2.json").read_bytes()
    if hashlib.sha256(raw).hexdigest() != PREVIOUS_PROOF:
        raise ValueError("Wrong published File 22 receipt")
    proof = json.loads(raw)
    if proof["candidate_elf_sha256"] != PRIOR_ELF or proof["status"] != "PASSED_G2_LOCAL":
        raise ValueError("Wrong USA published predecessor ELF identity")
    rows = json.loads((root / "research/file22dispatch_20261209/usa-candidates.json").read_bytes())
    previous.validate(root, rows, proof)
    return proof

def restore(elf, pristine, prior, doc):
    scope(doc["functions"], BASE, previous.actor.sha(prior))
    root = Path(__file__).resolve().parents[2]
    published(root)
    actor = previous.actor
    rows, _ = previous._published(root)
    owners = actor.checked(root, rows)
    asm = (pristine / "asm/usa/file_35.s").read_text()
    body = re.search(r"^glabel " + actor.NAME + r"\n(.*?)^endlabel " + actor.NAME + r"\b", asm, re.M | re.S)
    pattern = r"(?m)^\s*alabel " + actor.LABEL + r"\s*\n\s*/\* 6D7760 08001810 "
    if not body or len(re.findall(pattern, body[1])) != 1:
        raise ValueError("Missing authenticated original File 35 label")
    restored = previous.restore_usa_label(elf, pristine, prior, {"functions": [owners[actor.FILE32]]})
    return restored + actor.restore_inline(elf, pristine / "build/usa/mnsg.elf", prior, expected={actor.LABEL: actor.ADDR})

def validate(root, rows, proof):
    scope(rows, proof.get("base_commit"), proof.get("prior_elf_sha256"))
    old = published(root)["known_metadata_restorations"]
    keys = ("symbol", "original_identity", "compiler_quirk_outcome", "code_and_relocations_unchanged")
    def identity(records):
        return [tuple(tuple(record[key]) if key == "original_identity" and key in record else record.get(key)
                      for key in keys) for record in records]
    if identity(proof["known_metadata_restorations"]) != identity(old):
        raise ValueError("Pemo batch must carry only the already-published symbol types")
    if proof.get("guarded_abs_restorations") != []:
        raise ValueError("Pemo File 67 must not require new object ABS restorations")
