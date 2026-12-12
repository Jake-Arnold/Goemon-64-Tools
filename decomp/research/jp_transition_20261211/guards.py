"""Reproduce and constrain IDO's two ABS undefined declaration differences."""
from collections import Counter
import io
import shutil
import struct

from elftools.elf.elffile import ELFFile
from elftools.elf.relocation import RelocationSection

from decomp.consolidated_batch_promotion import glitch
from decomp.native251_promotion import restore_undefined_type
from . import scope as s
from .objects import combined, unpack
from .scope import require, sha


def symbol(name, typ="STT_NOTYPE"):
    return (name, int(name.split("_")[1], 16), 0, "STB_GLOBAL", typ, "STV_DEFAULT", 0, "SHN_ABS")


def stable(name, typ):
    return (name.split("_")[1].lower(), "0", typ, "GLOBAL", "DEFAULT", "ABS", name)


def reject_unguarded(before, after, old_symbols, new_symbols, old_relocs, new_relocs, markers):
    # Only these linked ABS types are allowed to explain the rejected control.
    roles = s.GUARDS
    require(before - after == Counter(stable(n, "NOTYPE") for n in roles) and
            after - before == Counter(stable(n, roles[n][0]) for n in roles), "unexpected ABS drift")
    require(old_symbols - new_symbols == markers + Counter(symbol(n) for n in roles) and
            new_symbols - old_symbols == Counter(symbol(n, "STT_"+roles[n][0]) for n in roles),
            "unguarded symbol drift")

    def original(row):
        name = row[5][0]
        if name not in roles:
            return row
        require(row[5] == symbol(name, "STT_"+roles[name][0]), "unguarded ABS identity")
        return (*row[:5], symbol(name), *row[6:])

    require(Counter(original(r) for r in new_relocs.elements()) == old_relocs,
            "unguarded drift beyond two rejected declarations")


def locations(elf, index, sym):
    result = []
    for section in elf.iter_sections():
        if not isinstance(section, RelocationSection):
            continue
        tab = elf.get_section(section["sh_link"])
        for r in section.iter_relocations():
            if tab.get_symbol(r["r_info_sym"]).name == sym:
                require(section.name == ".rel.text" and r["r_info_sym"] == index, "other input reference")
                result.append((r["r_offset"], r["r_info_type"]))
    return result


def correct(parts, name, which, globals_, symbols):
    tag = s.short(name)
    src = parts.target(name, which)
    dest = parts.target(name, "candidate" if which == "raw" else "control")
    require(not dest.exists() and sha(src) == parts.pins["objects"][src.name], "unreviewed guard input")
    before = src.read_bytes()
    elf = ELFFile(io.BytesIO(before))
    table = elf.get_section_by_name(".symtab")
    shutil.copyfile(src, dest)
    required = {}
    for sym, (typ, st_info, offset, sites) in s.GUARDS.items():
        pairs = [(i, it) for i, it in enumerate(table.iter_symbols()) if it.name == sym]
        if tag not in sites:
            require(not pairs, "unexpected input reference")
            continue
        require(globals_[stable(sym, "NOTYPE")] == 1 and symbols[symbol(sym)] == 1 and
                len(pairs) == 1 and table["sh_entsize"] == 16, "original ABS identity")
        index, it = pairs[0]
        require(it["st_shndx"] == "SHN_UNDEF" and it["st_info"]["bind"] == "STB_GLOBAL" and
                it["st_info"]["type"] == "STT_"+typ and it["st_value"] == it["st_size"] == 0 and
                it["st_other"]["visibility"] == "STV_DEFAULT", "undefined declaration")
        pos = table["sh_offset"] + index * 16 + 12
        require(pos == offset and struct.unpack_from(">IIIBBH", before, pos-12)[1:] ==
                (0, 0, st_info, 0, 0), "wrong metadata offset or bytes")
        require(locations(elf, index, sym) == sites[tag], "reviewed ABS sites")
        required[pos] = sym
        if st_info == 0x11:
            restore_undefined_type(dest, sym, 0, globals_)
        else:
            # The shared object-only repair deliberately rejects functions.
            require(st_info == 0x12 and sym == "func_801D0B90", "unexpected function")
            data = bytearray(dest.read_bytes())
            require(data[pos] == 0x12, "function declaration changed")
            data[pos] = 0x10
            dest.write_bytes(data)
    after = dest.read_bytes()
    changes = [i for i, pair in enumerate(zip(before, after)) if pair[0] != pair[1]]
    require(len(before) == len(after) and changes == sorted(required)
            and all(after[p] == 0x10 for p in required), "forbidden byte change")
    require(unpack(src) == unpack(dest), "guard altered text or fixups")
    result = ELFFile(io.BytesIO(after))
    for sec in (".text", ".rel.text"):
        require(elf.get_section_by_name(sec).data() == result.get_section_by_name(sec).data(),
                "forbidden section edit")
    glitch.check_nontext(dest)
    return dict(before=sha(src), after=sha(dest), st_info_bytes_changed=len(required),
                symbols=sorted(required.values()), text_and_relocations_unchanged=True)


def apply(parts, globals_, symbols):
    fixes = {name: {k: correct(parts, name, k, globals_, symbols) for k in ("raw", "bad")}
             for name in s.NAMES}
    s.equal(fixes, parts.pins["guards"], "guarded hashes")
    require(sum(r["raw"]["st_info_bytes_changed"] for r in fixes.values()) == 4, "metadata count")
    for key in s.OWNERS:
        require(combined(parts.pieces(key, "numeric")) == combined(parts.pieces(key, "candidate")),
                "guarded owner pre-link")
    return fixes
