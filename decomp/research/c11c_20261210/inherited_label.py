"""Require original USA C11C scope; retain the predecessor's proven symbols."""
import hashlib
import json
import re
import struct
from decomp.usa_opening_new2_promotion import elf_sections, stable_globals
from pathlib import Path
from decomp.research.gfxcallback2_20261210 import inherited_label as previous

BASE = '0f442a22be6e6d0ebf40817ac45ab17b7b7dc46c'
ELF = '85c03874e132c3c08f60c45619bcd60a1ac27e690e793d96d7696e861375595c'
RECEIPT = '655696e06bfc450fca84c7846d9a602a354fb7a5dfbc72817489ee6f3339cd00'
SCOPE = ('func_8000B51C_C11C', 'usa', 'BEA0.s', 2147530012, 49436, 92, '15a216d9ecfcd902a852ff55fdbc5fda150655d67385de58a50be9a9c1faef18', '4de17bb149de49838439504436a65fe8b0ab162c13d6d944dde8791dac5c43bb', 6)

def restore(elf, pristine, prior, doc):
    root = Path(__file__).resolve().parents[2]
    receipt = root / "results/usa_gfxcallback2_20261210_g2_20261210.json"
    if hashlib.sha256(receipt.read_bytes()).hexdigest() != RECEIPT or hashlib.sha256(prior.read_bytes()).hexdigest() != ELF:
        raise ValueError("Unexpected published predecessor")
    rows = doc["functions"]
    keys = ("name","region","owner","vma","rom_offset","original_bytes","source_sha256","negative_sha256","relocation_count")
    if len(rows) != 1 or tuple(rows[0].get(k) for k in keys) != SCOPE:
        raise ValueError("Unexpected matching-C scope")
    old = json.loads(receipt.read_bytes())
    previous.validate(root, json.loads((root / "research/gfxcallback2_20261210/usa-candidates.json").read_bytes()), old)
    inherited = previous.restore_proven_labels(elf, pristine, prior, root)
    return inherited + [restore_original_alias(elf, pristine, prior)]

ALIAS = "func_801E5274"
IDENTITY = ("801e5274", "0", "NOTYPE", "GLOBAL", "DEFAULT", "ABS", ALIAS)

def restore_original_alias(elf, pristine, prior):
    # A direct C call causes GNU ld to upgrade the original Splat ABS name
    # to FUNC. Preserve the authenticated assembly/linker identity only.
    original_elf = pristine / "build/usa/mnsg.elf"
    asm = (pristine / "asm/usa/BEA0.s").read_text()
    syms = (pristine / ".splat/usa/undefined_funcs_auto.ld").read_text()
    original = re.search(r"^glabel func_8000B51C_C11C\n(.*?)^endlabel func_8000B51C_C11C\b", asm, re.M|re.S)
    if (not original or len(re.findall(r"/\* C144 8000B544 0C07949D \*/\s+jal\s+func_801E5274\s*$",original[1],re.M))!=1
        or len(re.findall(r"^func_801E5274 = 0x801E5274;$",syms,re.M))!=1
        or stable_globals(original_elf)[IDENTITY]!=1 or stable_globals(prior)[IDENTITY]!=1):
        raise ValueError("Original C11C absolute call alias provenance missing")
    old = elf.read_bytes()
    buf = bytearray(old)
    secs = elf_sections(old)
    tab, strings = secs[".symtab"], secs[".strtab"]
    if tab["entsize"]!=16 or tab["size"]%16:
        raise ValueError("Unknown ELF symbol table")
    matches = []
    for i in range(tab["size"]//16):
        at = tab["offset"]+16*i
        off = strings["offset"]+struct.unpack_from(">I",buf,at)[0]
        if buf[off:buf.index(0,off)] != ALIAS.encode():
            continue
        if (struct.unpack_from(">II",buf,at+4),buf[at+12],buf[at+13],struct.unpack_from(">H",buf,at+14)[0]) != ((0x801E5274,0),0x12,0,0xfff1):
            raise ValueError("Unexpected linked C11C alias type/size/section")
        matches.append(at+12)
    if len(matches)!=1:
        raise ValueError("Expected exactly one original C11C alias")
    at=matches[0]
    buf[at]=0x10
    if [i for i,(a,b) in enumerate(zip(old,buf)) if a!=b] != [at]:
        raise ValueError("Any change outside C11C alias st_info is forbidden")
    elf.write_bytes(buf)
    return {"symbol":ALIAS,"original_identity":list(IDENTITY),"compiler_quirk_outcome":"EXISTING_QUIRK_REPRODUCED",
            "code_and_relocations_unchanged":True,"st_info_bytes_changed":1,
            "before_type":"FUNC","restored_type":"NOTYPE"}
