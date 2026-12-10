#!/usr/bin/env python3
"""Independent, read-only JP File 27 comparison. Usage: compare_dispatch_elf.py PRIOR_ELF CANDIDATE_ELF.
The prior may be '-' to read it from stdin. No project imports, downloads, or writes.
Pass your own matching baseline and formally replayed candidate; standalone dependency: pyelftools.
"""
from collections import Counter
from contextlib import ExitStack
import hashlib
import io
import json
from pathlib import Path
import sys

from elftools.elf.elffile import ELFFile
from elftools.elf.relocation import RelocationSection

PRIOR = '1412ac9551e2912d663a076a31166a4749df23280e55cccd73888f3c563ef51a'
NATIVE = 'a9f9838b4e2c21b2e2be5e9aef2aeca6ad70f0e0c4a581cd4ee350c369e13142'
FN = 'func_080012AC_6B51AC'
ALIAS = '.L08001360_6B5260'
PC = 0x080012AC
INTERNAL = (0x4C, 0x64, 0x7C, 0xA0)


def need(ok, text):
    if not ok:
        raise ValueError(text)


def symbol(s):
    return (s.name, s['st_value'], s['st_size'], s['st_info']['bind'],
            s['st_info']['type'], s['st_other']['visibility'],
            s['st_other']['local'], s['st_shndx'])


def view(f, expected):
    need(hashlib.file_digest(f, 'sha256').hexdigest() == expected, 'not the pinned original or native ELF')
    f.seek(0)
    e = ELFFile(f)
    sections = list(e.iter_sections())
    programs = [tuple(p[k] for k in ('p_type','p_offset','p_vaddr','p_paddr','p_filesz','p_memsz','p_flags','p_align'))
                for p in e.iter_segments()]
    alloc = [(i, s.name, *(s[k] for k in ('sh_type','sh_flags','sh_addr','sh_offset','sh_size','sh_link','sh_info','sh_addralign','sh_entsize')))
             for i, s in enumerate(sections) if s['sh_flags'] & 2]
    tables = {}; globals_ = Counter(); records = Counter()
    for i, s in enumerate(sections):
        if s['sh_type'] not in ('SHT_SYMTAB','SHT_DYNSYM'):
            continue
        table = [symbol(x) for x in s.iter_symbols()]; tables[i] = table
        if s.name == '.symtab':
            globals_.update(t for t in table if t[3] in ('STB_GLOBAL','STB_WEAK'))
    for s in sections:
        if not isinstance(s, RelocationSection):
            continue
        target = sections[s['sh_info']]; table = tables[s['sh_link']]
        # For this particular linked MIPS file every record targets a full word in PROGBITS.
        need(target['sh_type'] == 'SHT_PROGBITS', 'unexpected relocation target type')
        data = target.data()
        for r in s.iter_relocations():
            address = r['r_offset']; off = address - target['sh_addr']
            need(0 <= off and off + 4 <= len(data), 'relocation outside its named target section')
            records[(s.name, s['sh_info'], target.name, address, r['r_info_type'], table[r['r_info_sym']],
                     r.entry.get('r_addend'), data[off:off+4].hex())] += 1
    return programs, alloc, globals_, records


def digest(rows):
    # Sorted textual rows, LF terminated, retain duplicate multiplicity. r_info_sym numeric
    # indices are not stable when the symbol table loses a marker; resolved full identities are.
    wire = sorted(json.dumps(r, separators=(',',':'), ensure_ascii=True) for r in rows.elements())
    return hashlib.sha256(('\n'.join(wire)+'\n').encode('ascii')).hexdigest()


def compare(before, after):
    p, a, g, rel = view(before, PRIOR); q, b, h, out = view(after, NATIVE)
    need(len(p) == 1118 and p == q, 'program headers changed')
    need(len(a) == 1125 and a == b, 'allocated section table changed')
    marker = (FN+'.NON_MATCHING', PC, 192, 'STB_GLOBAL','STT_OBJECT','STV_DEFAULT',0,64)
    alias = (ALIAS, PC+0xB4, 0, 'STB_GLOBAL','STT_NOTYPE','STV_DEFAULT',0,64)
    need(g.total() == 38878 and h.total() == 38877 and g[alias] == h[alias] == 1 and g-h == Counter({marker:1}) and not h-g,
         'global/weak symbol change beyond the one expected marker')
    lost, gained = rel-out, out-rel
    need(not gained and rel.total() == 80686 and out.total() == 80682 and lost.total() == 4,
         'unexpected mutation in whole-image relocations, target symbol identity, or linked word')
    required = {(PC+i,10) for i in INTERNAL}
    need({(r[3],r[4]) for r in lost} == required and
         all(r[:3] == ('.rel.file_27',64,'.file_27') and r[5] == alias and r[6] is None for r in lost),
         'four removals are not the fixed PC16 references')
    for row in lost:
        word = int(row[7], 16); imm = word & 0xFFFF
        target = row[3]+4+(imm-0x10000 if imm&0x8000 else imm)*4
        need(word>>26 in (4,5) and target == PC+0xB4,'original branch no longer targets the common return')
    incoming = [r for r in out.elements() if r[5][0] == ALIAS]
    need(len(incoming) == 2 and all(r[0] == '.rel.file_14' and r[2] == '.file_14' and r[5] == alias for r in incoming)
         and {(r[3],r[4]) for r in incoming} == {(0x801E2DBC,5),(0x801E2DC0,6)},'external HI/LO users changed')
    normalized = digest(rel-lost); need(normalized == digest(out),'normalized relocation digest differs')
    return dict(program_headers=len(p), allocated_sections=len(a), global_weak_before=g.total(), global_weak_after=h.total(),
                relocations_before=rel.total(), relocations_after=out.total(), removed_internal_pc16=4,
                preserved_original_incoming_hilo=2, all_retained_linked_words_equal=True,
                normalized_raw_graph_with_words_sha256=normalized)


def main():
    if len(sys.argv) != 3:
        raise SystemExit(__doc__)
    with ExitStack() as common:
        before = common.enter_context(io.BytesIO(sys.stdin.buffer.read()) if sys.argv[1] == '-' else Path(sys.argv[1]).open('rb'))
        after = common.enter_context(Path(sys.argv[2]).open('rb'))
        print(json.dumps(compare(before, after), indent=2, sort_keys=True))


if __name__ == '__main__':
    main()
