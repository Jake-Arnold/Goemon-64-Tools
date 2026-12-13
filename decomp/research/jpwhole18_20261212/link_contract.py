"""Exact JP18 linker witness and stable-global comparison.

No tool calls: the caller must separately authenticate and inspect the physical
object and compare the final linked images. This contract cannot approve a batch.
"""
from collections import Counter

from .scope import NS, REGION

ALIAS = "D_08001B10_721A60"
ALIAS_VMA = 0x08001B10
OWNER = "func_08001A98_7219E8"
ANCHOR = f"build/{REGION}/asm/{REGION}/jp18_v5_abs_type.o"
SELECTOR = f"build/{REGION}/src/{NS}/{OWNER}.c.o(.text);"
NAMES = ("D_9001000", "D_9002000", "D_9003000", "D_9004000")
GROUPS = {
    "func_080019BC_72190C": ("jp1686_252_028.s", dict.fromkeys(NAMES[:3], 1)),
    OWNER: ("jp1686_252_030.s", dict.fromkeys(NAMES[:3], 1)),
    "func_08006048_6CA208": ("jpshort28_jpport_6C41C0_032_tail.s", {NAMES[3]: 0}),
}
GUARDS = tuple(sorted(
    (f"build/{REGION}/src/{NS}/{function}.c.o", name)
    for function, (_, labels) in GROUPS.items() for name in labels
))


def _row(name, vma, kind):
    return (f"{vma:08x}", "0", kind, "GLOBAL", "DEFAULT", "ABS", name)


ALIAS_FUNC = _row(ALIAS, ALIAS_VMA, "FUNC")
ABS_ORIGINAL = Counter(_row(n, int(n[2:], 16), "NOTYPE") for n in NAMES)
ABS_COMPILER = Counter(_row(n, int(n[2:], 16), "OBJECT") for n in NAMES)
ALIAS_OBJECT = _row(ALIAS, ALIAS_VMA, "OBJECT")


def witness_source():
    return (f'.section .text, "ax"\n.globl {ALIAS}\n.type {ALIAS}, @function\n'
            f'.equ {ALIAS}, {ALIAS_VMA:#x}\n.size {ALIAS}, 0\n').encode("ascii")


def witness_plan(original):
    if original.count(SELECTOR) != 1 or ANCHOR in original:
        raise ValueError("JP18 linker insertion site is absent, ambiguous or occupied")
    return original.replace(SELECTOR, SELECTOR + f"\n        {ANCHOR}(.text);", 1)


def require_stable_globals(before, after, phase):
    required = ABS_ORIGINAL + Counter({ALIAS_FUNC: 1})
    forbidden = ABS_COMPILER + Counter({ALIAS_OBJECT: 1})
    if any(before[row] != 1 for row in required) or before.keys() & forbidden.keys():
        raise ValueError("JP18 original stable global declarations differ")
    outcomes = {
        "no-witness": (required, forbidden),
        "witness": (ABS_ORIGINAL, ABS_COMPILER),
        "final": (Counter(), Counter()),
    }
    if phase not in outcomes or (before - after, after - before) != outcomes[phase]:
        raise ValueError(f"JP18 unexpected stable-global differences: {phase}")
