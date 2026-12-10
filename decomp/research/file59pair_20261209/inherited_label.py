"""Retain independently attested USA symbol annotations for the File 59 pair.

The File 32 and 35 source splits predate this batch; their independently
attested zero-size ABS FUNC labels remain part of the predecessor identity.
Restore exactly one pre-existing local label type inside the second native source; never alter code, data, relocation or address.
"""
import hashlib
import json
from pathlib import Path
import re

from decomp.research.file22dispatch_20261209 import inherited_label as previous
from decomp.research.pemo_callbacks_20261209 import inherited_label as pemo

NAMESPACE = "file59pair_20261209"
BASE = "4c4aff1aa43b364caf6fd4fb7936fcd54ac0ca0b"
PRIOR_ELF = "f31de63a7b67553f4eec5ecccb09332cd9356c9a98c4b3f3e81072713578c0b1"
PREVIOUS_PROOF = "98a3df7349c57c9739c064f021a0e9cd6af559f611676b270bf9e60080ff7ec7"
SCOPE = {
    ("func_080019C4_71D444", "file_59.s", 0x080019C4, 0x71D444, 136),
    ("func_08001AA0_71D520", "file_59.s", 0x08001AA0, 0x71D520, 136),
}
LOCAL_NAME = "D_08001B10_71D590"
LOCAL_ADDR = 0x08001B10
LOCAL_OWNER = "func_08001AA0_71D520"
ASSETS = {"D_9001000", "D_9002000", "D_9003000"}
KEYS = ("name", "owner", "vma", "rom_offset", "original_bytes")

def scope(rows, base, prior):
    if (base, prior) != (BASE, PRIOR_ELF) or len(rows) != 2 or any(r.get("region") != "usa" for r in rows):
        raise ValueError("Wrong USA File 59 proof scope or exact predecessor")
    hashes = {
        "func_080019C4_71D444": "591d1ad131b2fff47e2ed3ee1919fd7846441e5add9dda46e54e9f773351108c",
        "func_08001AA0_71D520": "6957275ee4a263b2db2f1f58b60105c0933075858a1aa642816f2cafe2df4b45",
    }
    if any(r.get("source_sha256") != hashes.get(r.get("name"))
           or r.get("nonstandard_sdk_flags", False) or r.get("relocation_count") != 16 for r in rows):
        raise ValueError("Unexpected File 59 source, profile or named relocation count")
    if {tuple(r.get(k) for k in KEYS) for r in rows} != SCOPE:
        raise ValueError("Wrong USA File 59 original owners or extents")

def published(root):
    raw = (root / "results/usa_pemo_callbacks_20261209_g2_20261209.json").read_bytes()
    if hashlib.sha256(raw).hexdigest() != PREVIOUS_PROOF:
        raise ValueError("Wrong published File 67 Pemo receipt")
    proof = json.loads(raw)
    if proof["candidate_elf_sha256"] != PRIOR_ELF or proof["status"] != "PASSED_G2_LOCAL":
        raise ValueError("Wrong USA published predecessor ELF identity")
    rows = json.loads((root / "research/pemo_callbacks_20261209/usa-candidates.json").read_bytes())
    pemo.validate(root, rows, proof)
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
    restored += actor.restore_inline(elf, pristine / "build/usa/mnsg.elf", prior, expected={actor.LABEL: actor.ADDR})
    # This is an inline label at the jalr, not a new function. Independently
    # require the original File 59 boundary, instruction and exact label.
    txt = (pristine / "asm/usa/file_59.s").read_text()
    holdout = re.search(r"^glabel " + LOCAL_OWNER + r"\n(.*?)^endlabel " + LOCAL_OWNER + r"\b", txt, re.M | re.S)
    sites = re.findall(r"(?m)^\s*alabel (\w+)\s*\n\s*/\* (\w+) (\w+) (\w+) \*/\s+jalr\b", holdout[1] if holdout else "")
    if sites != [(LOCAL_NAME, "71D590", "08001B10", "0320F809")] or (LOCAL_ADDR - 0x08001AA0) != 0x70:
        raise ValueError("Missing exact +0x70 original File 59 inline label witness")
    return restored + actor.restore_inline(elf, pristine / "build/usa/mnsg.elf", prior, expected={LOCAL_NAME: LOCAL_ADDR})

def validate(root, rows, proof):
    scope(rows, proof.get("base_commit"), proof.get("prior_elf_sha256"))
    old = published(root)["known_metadata_restorations"]
    keys = ("symbol", "original_identity", "compiler_quirk_outcome", "code_and_relocations_unchanged")
    def identity(records):
        return [tuple(tuple(record[key]) if key == "original_identity" and key in record else record.get(key)
                      for key in keys) for record in records]
    current = proof["known_metadata_restorations"]
    if len(current) != len(old) + 1 or identity(current[:-1]) != identity(old):
        raise ValueError("Unexpected inherited label identity, order, or count")
    last = current[-1]
    if (last.get("symbol") != LOCAL_NAME or last.get("original_identity") != [f"{LOCAL_ADDR:08x}", "0", "FUNC", "GLOBAL", "DEFAULT", "ABS", LOCAL_NAME]
        or last.get("code_and_relocations_unchanged") is not True or last.get("compiler_quirk_outcome") != "EXISTING_QUIRK_REPRODUCED"):
        raise ValueError("Unverified original File 59 inline annotation")
    expected = {(f"build/usa/src/{NAMESPACE}/{n}.c.o", sym) for n, *_ in SCOPE for sym in ASSETS}
    r = proof.get("guarded_abs_restorations", [])
    if len(r)!=6 or {(a["object"], a["symbol"]) for a in r}!=expected:
        raise ValueError("Unexpected segmented address annotations")
    for a in r:
        if a.get("undefined_size")!=1 or a.get("st_info_bytes_changed")!=1 or a.get("code_and_relocations_unchanged") is not True or a.get("compiler_outcome")!="EXISTING_QUIRK_REPRODUCED":
            raise ValueError("Expected exactly one original undefined-symbol metadata byte per restoration")
