"""Offline USA F0E4 preflight. Consumes private inputs; never changes them."""
import argparse
import os
import struct
from pathlib import Path
import shutil
from decomp import batch_registry as reg
from decomp.paired_replay import (ASSEMBLER, Elf32, _BIN, clock, digest, file_pin, invoke,
                                   require, rp, save, sha, stage_references)
from . import scope as s
from .owner import BASE, END, FUNC, SLOT, START, owner_graph, verify


def baseline(row, co, pristine, source, obj, rom, work):
    """Rebuild the original mixed owner as well, authenticating the reference."""
    file_pin(source, row["template_sha256"])
    file_pin(obj, row["active_owner_object_sha256"])
    stockfile = pristine / "asm/usa" / row["owner"]
    file_pin(stockfile, s.PIN["pristine_sources"][row["owner"]])
    file_pin(co/"tools/asm-processor/asm-processor",
             "d3c002fbb630b18117f4ca4e799516fb78012120469518352dae678e8c68abb9")
    file_pin(co/"include/macro.inc","2e7bfb76784497ba386933c61b4e5466736a5fb0b61b7b422df2ce8084486021")
    file_pin(co/"include/common.h","b8c4e5d995fe27a72b278e9d6319f841468e500976a0f8d059599cea7c966496")
    clock.toolset(co / clock.TD)
    file_pin(Path(shutil.which(ASSEMBLER[0])).resolve(), _BIN["as"])
    work.mkdir(mode=0o700)
    stage_references(pristine, "usa", [row], work, rom)
    lines = {}
    for name, (a,z) in FUNC.items():
        lines[name]=rp.probe.get_original_splat_lines(stockfile, name, START+a, BASE+a, z,
                                                        rom[START+a:START+a+z])
    require(sum(map(len,lines.values()))==256,"incomplete Splat coverage")
    original = stockfile.read_text()
    block, = [m.group() for m in rp.jp55.BLOCK.finditer(original) if m["name"]==s.NAME]
    asm = work / "asm/usa/nonmatchings/math_helpers" / (s.NAME+".s")
    asm.parent.mkdir(parents=True)
    asm.write_text(block + "\n")
    # Private compilation sandbox; no original assembly or headers enter the kit.
    for d in ("include","libultra","tools"):
        (work/d).symlink_to(co/d,target_is_directory=True)
    env = {**os.environ, "TMPDIR":str(work)}
    ref = work / "reference.o"
    invoke(work,work/"as.log",[*ASSEMBLER,"-o",ref,work/s.NAME/"original.s"],env)
    e = Elf32(ref.read_bytes())
    fn = e.function(s.NAME)
    rel = e.relocations(fn.section)
    raw, graph = owner_graph(obj,predecessor=True)
    require((fn.value,fn.size,e.code(fn))==(0,332,raw[SLOT]) and
            [[r.offset,r.relocation_type,r.symbol.name] for r in rel] == row["named_text_relocs"],
            "reference instructions or named calls")
    (work/"src").mkdir()
    shutil.copyfile(source,work/s.OWNER)
    out = work/"previous.o"
    file_pin(reg.ROOT/"COMPILER_QUIRKS.md",row["ledger_sha256"])
    invoke(work,work/"asm-processor.log",
           ["tools/asm-processor/asm-processor","--no-dep-file","--input-enc=utf-8",
            "--output-enc=utf-8","tools/ido-5.3/cc","--", *ASSEMBLER, "--",
            *row["flags"],"-o",out.name,s.OWNER],env)
    require(owner_graph(out,predecessor=True) == (raw,graph),"mixed predecessor did not reproduce")
    # The installed input itself must match its full SHA. Recompiling this
    # historical mixed source in a scratch path can move the local-string
    # end offsets in asm-processor's empty, non-allocated .mdebug header.
    # Compare every other byte; do not rewrite the input or the output.
    a, b = obj.read_bytes(), out.read_bytes()
    old = Elf32(a)
    section = old.sections[old.names.index(".mdebug")]
    z, count = section[4], section[5]
    require(count==96 and not section[2]&2 and a[:z]==b[:z] and a[z+96:]==b[z+96:],
            "predecessor differs outside .mdebug")
    pairs = [struct.unpack_from(">24I",raw,z) for raw in (a,b)]
    d = [v-u for u,v in zip(*pairs)]
    require(d == [d[14] if j in (5,14,17,19,23) else 0 for j in range(24)] and d[14]%4==0,
            "unexplained predecessor debug delta")
    save(work/"private-debug.json",dict(rebuilt_sha256=digest(out),local_string_size_delta=d[14]))
    return dict(pristine_sha256=digest(stockfile), checked_words=256, raw_sha256=sha(e.code(fn)),
                pinned_predecessor_sha256=digest(obj), exact_non_debug_bytes=True,
                debug_difference_check="equal or correlated local string table offsets only",
                exact_prior_text_and_relocations=True)


def counterpart(japan, row):
    file_pin(japan,"17da6237fae1c804b634978a511062c35eff6ef8d94e7365a6ac53d99b8a7525")
    elf = Elf32(japan.read_bytes())
    j = elf.function(s.DONOR)
    require((j.value,j.size,sha(elf.code(j))) == (0x8000E2A4,332,row["donor_linked_sha256"])
            and not any(x.name == s.DONOR+".NON_MATCHING" for x in elf.symbols),
            "Japan marker or linked donor")
    refs = [r for r in elf.relocations(j.section) if j.value<=r.offset<j.value+j.size]
    target = elf.function("_nsqrtf")
    require([[r.offset-j.value,r.relocation_type,r.symbol.name] for r in refs] == row["donor_relocs"]
            and all(r.symbol == target for r in refs) and target.value==0x80041430,
            "Japan target binding")
    code = bytearray(elf.code(j))
    for r in refs:
        p = r.offset - j.value
        word = int.from_bytes(code[p:p+4],"big")
        require(word == (0x0C000000 | ((target.value>>2)&0x03FFFFFF)), "wrong Japan JAL")
        code[p:p+4] = (0x0C000000).to_bytes(4,"big")
    require(sha(code)==row["raw_sha256"],"regional instructions differ beyond bound calls")
    return dict(name=s.DONOR,extent=j.size,linked_sha256=sha(elf.code(j)),
                named_text_relocations=row["donor_relocs"],published=True,
                raw_sha256=sha(code), name_only_source_difference=True)


def run(components, owner, usa_elf, usa_ld, expanded, retail, jp_elf, work):
    require(work.resolve()==work and not work.exists() and not work.is_symlink(),"fresh private work")
    require(not any(work.is_relative_to(p) for p in (components,owner,s.HERE)), "separate inputs")
    file_pin(expanded,s.PIN["expanded_sha256"])
    file_pin(retail,"1603be37427a33548857fc3d2e8867ede71121c353fb631b79b44f1d94845d80")
    rom = expanded.read_bytes()
    x, = s.rows("usa",rom)
    work.mkdir(mode=0o700)
    jp = counterpart(jp_elf,x)
    previous = baseline(x,components,components,owner/s.OWNER,owner/s.OBJECT,rom,work/"old")
    native = verify(x,components,owner/s.OWNER,owner/s.OBJECT,usa_elf,usa_ld,rom,work/"new")
    proof = dict(classification="ISOLATED_WHOLE_OWNER_ONLY", base=s.BASE,
        manifest_sha256=s.PIN["manifest"],target=s.NAME,extent=332,prior=previous,
        expanded_input_sha256=digest(expanded),retail_input_sha256=digest(retail),
        compiler_sha256=x["compiler_sha256"],ledger_sha256=x["ledger_sha256"],
        ld_sha256=digest(usa_ld),japan_elf_sha256=digest(jp_elf),counterpart=jp,whole_owner=native)
    save(work/"checked.json",proof)
    return proof


if __name__ == "__main__":
    parser=argparse.ArgumentParser(description=__doc__)
    for key in ("components","owner","usa-elf","usa-ld","expanded","retail","jp-elf","work"):
        parser.add_argument("--"+key, type=Path,required=True)
    run(**{k:v.resolve() for k,v in vars(parser.parse_args()).items()})
    print("F0E4: 1,024 owner bytes; 13 named call sites; negative +323. No whole-ROM claim.")
