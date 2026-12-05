"""Restore precisely the original File 32 embedded ABS FUNC annotation."""
from pathlib import Path
import re

NAME = "func_08003CAC_6D2D8C"
LABEL = "D_08003D10_6D2DF0"
ADDRESS = 0x08003D10
IDENTITY = ["08003d10", "0", "FUNC", "GLOBAL", "DEFAULT", "ABS", LABEL]


def check_scope(row):
    if tuple(row.get(k) for k in ("name", "owner", "rom_offset", "vma", "original_bytes",
                    "code_sha256", "source_sha256", "negative_sha256")) != (
        NAME, "file_32.s", 0x6D2D8C, 0x08003CAC, 168,
        "5c6d59003a71127f3881e47ce6df59bd31acadf7dda298a2fe347f5968f85864",
        "ef73ed4fc05e21c312675c1d1ddf7683bfbf31c5a2c5228602f2435c6ca4982e",
        "fcb2fb09d59e61f60ad53cfb8cee8e9001cb7398c9807cf9447e2140eb5743f5",
    ):
        raise ValueError("Wrong original File 32 scope")


def restore_usa_label(elf,base,prior,doc):
    from decomp.research.promo367_20261125.inline_metadata import restore_inline
    matches=[x for x in doc["functions"] if x["name"]==NAME]
    if len(matches)!=1:
        raise ValueError("File 32 original label requires its exact scoped owner")
    check_scope(matches[0])
    text=(Path(base)/"asm/usa/file_32.s").read_text()
    m=re.search(r"^glabel "+NAME+r"\s*$.*?^endlabel "+NAME+r"\s*$", text, re.M|re.S)
    if not m or len(re.findall(r"(?m)^\s*alabel "+LABEL+r"\s*\n\s*/\* 6D2DF0 08003D10 ",m[0]))!=1:
        raise ValueError("Pristine ASM File 32 alabel mismatch")
    return restore_inline(elf,Path(base)/"build/usa/mnsg.elf",prior,expected={LABEL:ADDRESS})


def require_receipt(byname,proof):
    check_scope(byname.get(NAME, {}))
    rows=[x for x in proof.get("known_metadata_restorations",[]) if x.get("symbol")==LABEL]
    if (len(rows)!=1 or list(rows[0].get("original_identity",[]))!=IDENTITY
            or rows[0].get("code_and_relocations_unchanged") is not True
            or rows[0].get("compiler_quirk_outcome")!="EXISTING_QUIRK_REPRODUCED"):
        raise ValueError("Missing original File 32 inline metadata receipt")
