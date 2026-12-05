"""Scoped whole-unit and original zero-byte metadata checks for neighbor350."""
import hashlib
import re
import subprocess
from pathlib import Path

from decomp.consolidated_batch_promotion import stage, opening, glitch, cross
from decomp.file_table_mixed3 import object_evidence
from decomp.probe import Elf32

NAMESPACE = "neighbor350"
RESEARCH_DIR = "research/neighbor350_20261205"
BASE = "36e6921b4c1c5964a9e93eca716c102f1a9f27a0"
SCOPE = {"usa": (263, 46792), "japan_0": (87, 15660)}
MIXED = {
    "func_80006220_6E20": "src/state_predicate.c",
    "func_8000A1BC_ADBC": "src/92F0.c",
    "func_8000A394_AF94": "src/92F0.c",
    "func_80015F58_16B58": "src/decode_loop.c",
    "func_800239B8_245B8": "src/return_zero.c",
    "func_8002A718_2B318": "src/27FE0.c",
    "func_8003A138_3AD38": "src/engine_state.c",
}
SYMBOL, OWNER, VMA = "D_08003D10_6D7810", "func_08003CA4_6D77A4", 0x08003D10
ORIGINAL_ASM = "asm/japan_0/asw1kc_076_tail.s"
ORIGINAL_ENTRY = ("08003d10", "0", "FUNC", "GLOBAL", "DEFAULT", "ABS", SYMBOL)
NOTYPE_ENTRY = (*ORIGINAL_ENTRY[:2], "NOTYPE", *ORIGINAL_ENTRY[3:])
sha = lambda b: hashlib.sha256(b).hexdigest()

def scope(region, rows, base):
    if base != BASE or (len(rows), sum(x["original_bytes"] for x in rows)) != SCOPE[region]:
        raise ValueError("neighbor350 baseline or original extent changed")
    names = {x["name"] for x in rows}
    if not (MIXED.keys() <= names if region == "usa" else OWNER in names):
        raise ValueError("neighbor350 required owner absent")

def render(template, n, code, pat):
 code=re.sub(r'^typedef signed char s8;[^\n]*?(typedef int M2C_UNK;)',r'\1',code,count=1,flags=re.M)
 tpl=template
 if n=='func_80006220_6E20':
  code=code.replace('extern s32 D_8015C5C8_15D1C8;','').replace('+ D_8015C5C8_15D1C8)', '+ (s32)D_8015C5C8_15D1C8)')
 elif n=='func_8000A1BC_ADBC':
  code=re.sub(r'^(M2C_UNK func_8000A228_AE28|extern u8 D_8008CCC0_8D8C0)[^\n]*\n','',code,flags=re.M)
  code=code.replace('&D_8008CCC0_8D8C0','(u8*)&D_8008CCC0_8D8C0').replace('AE28(var_s0)','AE28((s32*)var_s0)')
 elif n=='func_8000A394_AF94':
  code=re.sub(r'^typedef int M2C_UNK;[^\n]*\n','',code,flags=re.M)
  at=tpl.index('void func_8000A344_AF44(void) {')
  tpl=tpl[:at]+'void func_8000A394_AF94(void *);\n'+tpl[at:]
 elif n=='func_800239B8_245B8':
  code=code.replace('void func_80023ADC_246DC(s32);','').replace('extern Struct_800239B8 *D_80168E84_169A84;','')
  code=code.replace('osPfsDeleteFile(D_80168E84_169A84,','osPfsDeleteFile((void*)D_80168E84_169A84,')
  code=code.replace('D_80168E84_169A84->unk3FC','((Struct_800239B8*)D_80168E84_169A84)->unk3FC')
 return re.sub(pat,lambda _:code.rstrip(),tpl,count=1)

def mixed_usa(co, w, uv, jobs, rows, doc):
    ld = (co / ".splat/usa/mnsg.ld").read_text()
    receipts = []
    by_name = {row["name"]: row for row in rows}
    for n in MIXED:
        row = by_name[n]
        owner = MIXED[n]
        source = co / owner
        obj = co / "build/usa" / (owner + ".o")
        prior = object_evidence(obj)
        off, size = prior[2][n]
        assert size == row["original_bytes"] and n in prior[3]
        template = source.read_text()
        pat = r'(?m)^\s*#pragma GLOBAL_ASM\("[^"\n]*/' + re.escape(n) + r'\.s"\)[ \t]*$'
        assert len(re.findall(pat, template)) == 1

        def compile_owner(role, key):
            code = Path(row[key]).read_text()
            source.write_text(render(template, n, code, pat))
            obj.unlink(missing_ok=True)
            stage.runmake(co, "usa", ld, [str(obj.relative_to(co))], w / (n + "-" + role + ".log"), uv, jobs)
            return object_evidence(obj)

        pos = compile_owner("positive", "source")
        assert pos[:3] == prior[:3] and pos[3] == prior[3] - {n}, f"{n}: mixed owner mismatch"
        good, good_src = obj.read_bytes(), source.read_bytes()
        neg = compile_owner("negative", "negative_source")
        old, bad = prior[0][off:off+size], neg[0][off:off+size]
        assert old != bad, f"{n}: changed behavior did not alter target bytes"
        diff = next((i for i,(a,b) in enumerate(zip(old,bad)) if a != b), min(len(old),len(bad)))
        source.write_bytes(good_src)
        obj.write_bytes(good)
        doc["functions"].append({**row,"staged_path":owner})
        receipts.append(dict(name=n,offset=row["rom_offset"],size=size,source_sha256=row["source_sha256"],
                             negative_sha256=row["negative_sha256"],native_exact=True,negative_rejected=True,
                             outcome="NO_NEW_COMPILER_FINDING",prior_research_outcome=row["compiler_quirk_outcome"],
                             flags=row["flags"],owner=owner,whole_owner_exact=True,
                             first_negative_difference=diff,owner_text_sha256=sha(pos[0])))
    return receipts


def original_entry(co, prior):
    source = (co / ORIGINAL_ASM).read_text()
    assert re.search(r'^  alabel ' + SYMBOL + r'\s*\n\s*/\* 6D7810 08003D10 ', source, re.M)
    assert ORIGINAL_ENTRY in opening.stable_globals(prior)
    obj = co / "build/japan_0" / (ORIGINAL_ASM + ".o")
    e = Elf32(obj.read_bytes())
    aliases = [s for s in e.symbols if s.name == SYMBOL]
    assert len(aliases) == 1 and aliases[0].value - e.function(OWNER).value == 0x6c


def retain_entry(co, w, uv, jobs, prior):
    r = "japan_0"
    bd = co / "build" / r
    elf = bd / "mnsg.elf"
    obj = bd / f"src/{NAMESPACE}/{OWNER}.c.o"
    before = sha(obj.read_bytes())
    ldp = co / f".splat/{r}/mnsg.ld"
    ld = ldp.read_text()
    elf.unlink()
    (bd / "mnsg.z64").unlink()
    stage.runmake(co, r, ld, [f"build/{r}/mnsg.z64"], w / "before-inline-label.log", uv, jobs)
    assert cross._funcs(elf) == cross._funcs(prior)
    assert glitch.all_semantic_relocations(elf) == glitch.all_semantic_relocations(prior)
    assert (bd / "mnsg.z64").read_bytes() == stage.original(co, r)
    assert NOTYPE_ENTRY in opening.stable_globals(elf)
    asm = co / f"asm/{r}/neighbor350_inline_entry.s"
    anchor = bd / f"asm/{r}/neighbor350_inline_entry.s.o"
    asm.write_text(f'.section .text, "ax"\n.globl {SYMBOL}\n.type {SYMBOL}, @function\n'
                   f'.equ {SYMBOL}, {VMA:#x}\n.size {SYMBOL}, 0\n')
    subprocess.run(["mips-linux-gnu-as","-EB","-mtune=vr4300","-march=vr4300","-mabi=32",
                    "-o",anchor,asm],check=True,cwd=co)
    e = Elf32(anchor.read_bytes())
    assert all(not e.payload(i) for i,n in enumerate(e.names) if n in (".text",".data",".bss"))
    assert not e.relocations(e.names.index(".text"))
    witness = [s for s in e.symbols if s.name == SYMBOL]
    assert len(witness) == 1 and ORIGINAL_ENTRY in opening.stable_globals(anchor)
    needle = f"build/{r}/src/{NAMESPACE}/{OWNER}.c.o(.text);"
    assert ld.count(needle) == 1
    ldp.write_text(ld.replace(needle, needle + f"\n        {anchor.relative_to(co)}(.text);", 1))
    return obj, before


def check_proof(region, rows, batch, proof):
    scope(region, rows, batch["base_commit"])
    if batch["id"] != NAMESPACE or batch["research_dir"] != RESEARCH_DIR or not SCOPE.keys() <= batch.keys():
        raise ValueError("neighbor350 must include both regions")
    if region == "usa":
        matches = {x["name"]: x for x in proof["native"] if x.get("whole_owner_exact") is True}
        if matches.keys() != MIXED.keys() or any(matches[x["name"]]["owner"] != MIXED[x["name"]]
           or matches[x["name"]]["negative_sha256"] != x["negative_sha256"]
           or not 0 <= matches[x["name"]]["first_negative_difference"] < x["original_bytes"]
           for x in rows if x["name"] in MIXED):
            raise ValueError("missing complete mixed-owner proof")
    elif proof.get("inline_entry_witness") != {"name": SYMBOL, "owner": OWNER, "vma": VMA,
            "extent": 0, "original_type": "FUNC", "original_without_anchor_type": "NOTYPE",
            "native_object_unchanged": True, "zero_allocated_payload_and_relocations": True}:
        raise ValueError("missing original inline-entry metadata proof")
