"""Whole source and linked-label evidence specific to this promotion."""

import re
from pathlib import Path

from decomp import batch_registry as reg
from decomp import run_promotion as rp
from decomp.file_table_mixed3 import object_evidence
from decomp.research.c11c_20261210 import inherited_label as c11c
from decomp.research.promo367_20261125.inline_metadata import restore_inline

from .bindings import require
from .scope import sha

MIXED = {
    "func_8000D33C_DF3C": ("src/dialogue_window.c", 51),
    "func_80023560_24160": ("src/return_zero.c", 99),
}
SPLIT = {
    "usa": {
        "D_08003690_704790": 0x08003690,
        "D_08004690_705790": 0x08004690,
        "D_08003B10_6D2BF0": 0x08003B10,
    },
    "japan_0": {"D_08004690_709D30": 0x08004690},
}


def render(template, name, body):
    marker = r'(?m)^#pragma GLOBAL_ASM\("[^"\n]*/' + re.escape(name) + r'\.s"\)[ \t]*$'
    require(len(re.findall(marker, template)) == 1, "missing or duplicate marker")
    if name == "func_8000D33C_DF3C":
        old = "s32 func_8000D33C_DF3C(s32, s32);"
        require(template.count(old) == 1, "window prototype changed")
        template = template.replace(old, "void func_8000D33C_DF3C(s32, s32);")
    return re.sub(marker, lambda _: body.rstrip(), template, count=1)


def mixed(co, row, work, uv, ledger):
    n = row["name"]
    owner, delta = MIXED[n]
    require(row["active_owner"] == owner and row["region"] == "usa", "mixed owner")
    src = co / owner
    obj = co / "build/usa" / (owner + ".o")
    require(src.resolve() == src and obj.resolve() == obj, "aliased mixed input")
    template = src.read_text()
    require(sha(template.encode()) == row["template_sha256"], "owner template")
    code, sites, funcs, markers = object_evidence(obj)
    start, size = funcs[n]
    require(n in markers and size == row["original_bytes"], "mixed extent")
    hashes = {}
    for kind in ("negative_source", "source"):
        body = Path(row[kind]).read_text()
        expected = row["negative_sha256" if kind == "negative_source" else "source_sha256"]
        require(sha(body.encode()) == expected, n)
        src.write_text(render(template, n, body))
        obj.unlink()
        ledger()
        rp.stage.runmake(
            co,
            "usa",
            (co / ".splat/usa/mnsg.ld").read_text(),
            [str(obj.relative_to(co))],
            work / (kind + ".log"),
            uv,
            1,
        )
        data, relocs, extents, active = object_evidence(obj)
        require(
            len(data) == len(code)
            and relocs == sites
            and funcs == extents
            and active == markers - {n},
            "mixed neighbor or relocation drift",
        )
        changed = [i for i, (before, after) in enumerate(zip(code, data)) if before != after]
        require(
            changed == ([start + delta] if kind == "negative_source" else []),
            "whole owner negative or positive comparison",
        )
        hashes[kind] = sha(obj.read_bytes())
    return dict(
        whole_owner_exact=True,
        owner=owner,
        owner_bytes=len(code),
        owner_functions=len(funcs),
        owner_relocations=len(sites),
        changed_owner_offset=start + delta,
        owner_hashes=hashes,
    )


def linked_labels(region, elf, pristine, prior):
    """Use only the original zero-size labels authenticated in both links."""
    stock = pristine / f"build/{region}/mnsg.elf"
    if region == "japan_0":
        return restore_inline(elf, stock, prior, expected=SPLIT[region])
    fixes = [
        rp.short72.restore_original_abs_label_type(elf, prior),
        rp.native.restore_inline_usa(elf, prior),
    ]
    retained = ("08002360", "0", "FUNC", "GLOBAL", "DEFAULT", "ABS", "D_08002360_6C1AB0")
    for image in (stock, prior, elf):
        require(rp.opening.stable_globals(image)[retained] == 1, "retained original FUNC label")
    fixes += restore_inline(elf, stock, prior, expected=SPLIT[region])
    fixes += c11c.previous.restore_proven_labels(elf, pristine, prior, reg.ROOT)
    fixes.append(c11c.restore_original_alias(elf, pristine, prior))
    return fixes
