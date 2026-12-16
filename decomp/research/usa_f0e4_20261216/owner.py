"""Build a fresh all-C math_helpers owner, with a single-word changed control."""
from pathlib import Path
import os
import shutil
from decomp import batch_registry as reg
from decomp.file_table_mixed3 import object_evidence
from decomp.paired_replay import (Elf32, clock, digest, file_pin, invoke, require,
                                  rp, sha, save, _BIN)
from decomp.probe import linker_script
from decomp.research.sweep511_20261213.owners import render
from .scope import HERE, NAME, OWNER, OBJECT, PIN

FUNC = {"func_8000E28C_EE8C": (0, 72), "func_8000E2D4_EED4": (72, 200),
        "func_8000E39C_EF9C": (272, 328), NAME: (600, 332), "func_8000E630_F230": (932, 92)}
MARKER = NAME + ".NON_MATCHING"
BASE = 0x8000E28C
START = 0xEE8C
END = START + 1024
SLOT = slice(600,932)
RAW = "9ff81516fb5be27b9734460fe0a622a4471e7e4d73d5c0c9017dc80cc112accc"
LINK = "2d46d822474c3bdfc40ad8fd855d47a5c7508af1fa814db33ccb5d7359632577"


def changed(a, b):
    return [i for i, (x, y) in enumerate(zip(a, b, strict=True)) if x != y]


def owner_graph(obj, *, predecessor=False):
    code, sites, functions, markers = object_evidence(obj)
    require((len(code), functions, markers) == (1024, FUNC, {NAME} if predecessor else set()),
            "whole-owner extents or markers")
    image = Elf32(obj.read_bytes())
    require(image.kind == 1 and image.names.count(".text") == 1, "wrong native object")
    i = image.names.index(".text")
    require(image.sections[i][2] & 6 == 6 and image.sections[i][8] == 16
            and image.payload(i) == code, "wrong section")
    require(all((not s[2] & 2 or not s[5] or name in (".text", ".reginfo"))
                and (s[1] not in (4, 9) or (s[1] == 9 and s[7] == i))
                for name, s in zip(image.names, image.sections)), "new data or relocation section")
    # GNU asm-processor places the former ASM relocation group last. IDO emits
    # its calls in address order. All 13 entries are independent R_MIPS_26
    # sites, so verify the bijection by address, symbol, type, and raw addend.
    relocations = image.relocations(i)
    require(len(sites) == len(relocations) == len({r.offset for r in relocations}) == 13
            and sorted((r.offset, "R_MIPS_26", r.symbol.name) for r in relocations) == sites
            and all(r.relocation_type == 4 and r.addend is None and r.offset % 4 == 0
                    and r.symbol.binding == 1 and r.symbol.kind == 2 and r.symbol.section == 0
                    and int.from_bytes(code[r.offset:r.offset+4], "big") == 0x0C000000
                    for r in relocations), "non-independent or ambiguous call sites")
    expected = sorted((a+600, "R_MIPS_26", "_nsqrtf") for a in (124,196,260))
    require([r for r in sites if 600 <= r[0] < 932] == expected, "three target sqrt calls")
    expected_globals = [(n,off,z,2,1,".text") for n,(off,z) in FUNC.items()]
    expected_globals.append((".text",0,1024,3,0,".text"))
    expected_globals += [(name,0,0,2,1,"") for name in
                         ("func_800040A8_4CA8","func_80003E10_4A10","func_80003EA0_4AA0","_nsqrtf")]
    if predecessor:
        expected_globals.append((MARKER,600,332,1,1,".text"))
    actual = [(s.name,s.value,s.size,s.kind,s.binding,image.names[s.section])
              for s in image.symbols if s.binding or s.name]
    require(sorted(actual) == sorted(expected_globals), "full symbol map")
    return code, sites


def make_source(x, original, key):
    src = HERE / x[key]
    file_pin(src, x["source_sha256" if key == "source" else "negative_sha256"])
    raw = src.read_text()
    decl = "s32 "+NAME+"("
    require(raw.count(decl) == 1 and original.count("#pragma GLOBAL_ASM") == 1, "template")
    out = render(original, NAME, raw[raw.index(decl):])
    require("GLOBAL_ASM" not in out and out.count(decl) == 1 and
            sha(out.encode()) == x[key + "_template_sha256"], "replacement drift")
    return out


def prior_view(elf, rom):
    linked = Elf32(elf.read_bytes())
    require(linked.kind == 2 and sha(rom[START:END]) == LINK, "owner reference extent")
    for n,(a,sz) in FUNC.items():
        f = linked.function(n)
        require((f.value,f.size,f.binding,linked.code(f)) == (BASE+a,sz,1,rom[START+a:START+a+sz]),
                "predecessor function " + n)
    markers = [s for s in linked.symbols if s.name==MARKER]
    require(len(markers)==1 and (markers[0].kind,markers[0].value,markers[0].size,markers[0].section)
            == (1,BASE+600,332,linked.function(NAME).section), "old marker")
    rel = linked.relocations(linked.function(NAME).section)
    return sorted((r.offset-BASE,r.relocation_type,r.symbol.name,r.symbol.value)
                  for r in rel if BASE<=r.offset<BASE+1024)


def verify(x, checkout, source, obj, elf, ld, rom, work):
    require(__debug__ and x["flags"] == rp.FLAGS and sha(rom) == PIN["expanded_sha256"],
            "compiler mode or ROM")
    file_pin(elf, PIN["elf_sha256"])
    file_pin(ld, PIN["ld_sha256"])
    file_pin(source, PIN["active_sources"][OWNER])
    file_pin(obj, x["active_owner_object_sha256"])
    require(ld.read_text().count(OBJECT+"(.text);") == 1, "selector mismatch")
    clock.toolset(checkout / clock.TD)
    for name, pin in _BIN.items():
        file_pin(Path(shutil.which("mips-linux-gnu-"+name)).resolve(),pin)
    work.mkdir(mode=0o700)
    raw, sites = owner_graph(obj, predecessor=True)
    require(sha(raw) == RAW and sha(raw[SLOT]) == x["raw_sha256"], "predecessor text")
    view = prior_view(elf,rom)
    require([(a,"R_MIPS_26",n) for a,t,n,v in view if t==4] == sites and len(view)==13,
            "predecessor graph")
    definitions = {n:v for _,_,n,v in view}
    require(len(definitions)==4 and all(definitions[n]==v for _,_,n,v in view)
            and definitions["_nsqrtf"]==0x800417E0, "unresolved bindings")
    script = work / "probe.ld"
    script.write_text(linker_script(NAME, BASE, definitions, definitions))
    env = {**os.environ, "TMPDIR": str(work)}
    result = {}
    for label, key, control in (("negative","negative_source",[923]),("positive","source",[])):
        folder = work / label
        folder.mkdir()
        for entry in ("include","libultra"):
            (folder / entry).symlink_to(checkout / entry, target_is_directory=True)
        src = folder / OWNER
        src.parent.mkdir()
        compiled = folder / "math_helpers.c.o"
        probe = folder / "whole-owner.elf"
        src.write_text(make_source(x,source.read_text(),key))
        file_pin(reg.ROOT / "COMPILER_QUIRKS.md",x["ledger_sha256"])
        invoke(folder,folder/"cc.log",[checkout / clock.TD / "cc",*x["flags"],"-o",compiled.name,OWNER],env)
        code, rels = owner_graph(compiled)
        require(rels==sites and changed(raw,code)==control, label+" raw owner drift")
        require(sha(code[SLOT]) == x["negative_raw_sha256" if control else "raw_sha256"],
                label+" raw target drift")
        invoke(checkout,folder/"ld.log",["mips-linux-gnu-ld","-T",script,"--emit-relocs",
                                         "-o",probe,compiled],env)
        linked = Elf32(probe.read_bytes())
        idx = linked.names.index(".text")
        linked_bytes = linked.payload(idx)
        require(linked.kind==2 and changed(rom[START:END],linked_bytes)==control and
                sha(linked_bytes[SLOT])==x["negative_linked_sha256" if control else "code_sha256"],
                label+" linked owner drift")
        for n,(offset,length) in FUNC.items():
            f = linked.function(n)
            require((f.value,f.size,f.section)==(BASE+offset,length,idx), "linked extent "+n)
        require(sorted((r.offset-BASE,r.relocation_type,r.symbol.name,r.symbol.value) for r in
                       linked.relocations(idx))==view, "linked graph drift")
        result[label] = dict(source_sha256=digest(src), object_sha256=digest(compiled),
            text_sha256=sha(code), linked_sha256=sha(linked_bytes), target_sha256=sha(linked_bytes[SLOT]),
            changed_owner_bytes=control)
    clock.toolset(checkout / clock.TD)
    require((work/"positive"/OWNER).read_text().replace("    return 1;\n}\ns32 func_8000E630_", "    return 2;\n}\ns32 func_8000E630_",1)
            == (work/"negative"/OWNER).read_text(), "source control")
    result.update(whole_owner_bytes=1024,owner_functions=5,owner_named_relocations=13,
                  owner_bindings=view,prior_object_sha256=digest(obj),prior_elf_sha256=digest(elf))
    save(work/"whole-owner.json",result)
    return result
