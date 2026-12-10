"""Private USA switch-family owner comparison; not a canonical promotion."""
from __future__ import annotations

import argparse
from collections import Counter
import hashlib
import json
from pathlib import Path
import re
import struct
import subprocess

def ELFFile(stream):
    from elftools.elf.elffile import ELFFile as read_elf
    return read_elf(stream)

HERE = Path(__file__).resolve().parent
EXTENT = 284
TABLE_BYTES = 44
TEXT_ROM, TEXT_VMA = 0x6273B4, 0x801FBFD4
DATA_ROM, DATA_VMA = 0x639DC0, 0x8020E9E0
OWNERS = {".text": (0x5F6840, 0x801CB460, 255472),
          ".data": (0x634E30, 0x80209A50, 21632)}
RAW_ASM = {
    ".text": ("5F6840.s.o.encoded.s", "598179692a2d008b86d0dd3e722bd8911bc989fcab9987055d3ba6845cf20ece"),
    ".data": ("data/634E30.data.s.o.encoded.s", "9c31294cb8a0c9fd0da7fb28e74644ec762b4eaf7db4ad94653dce9293870a2f"),
}
STOCK_ELF = "83eda0f1df831d997f9e505c92a8a7fdb55728d3ad28b30d224f5e1ae975a038"
ROM_SHA1 = "6ea0ed71032ce08fc2745f412d84936382197494"
CC_SHA = "76d796c9591c9f5504949f85b29c32a6039a663791afe2f36f34ca18425b64d0"
SRC_SHA = "90974897d7efdf44692348689994391486eaa6c9bf8b788c5ae593ab27854b7c"
STOCK = "7e2029c5c7beca705e7ded2c8fa85a5a21d1c3ee"
AS = "mips-linux-gnu-as -EB -mtune=vr4300 -march=vr4300 -mabi=32 -Iinclude -I. -no-pad-sections".split()
LD = "mips-linux-gnu-ld -EB -m elf32btsmip --emit-relocs".split()
FLAGS = ("-c -G 0 -non_shared -Xfullwarn -Xcpluscomm -Iinclude -Ilibultra/include -Ilibultra/include/PR "
         "-Isrc -I. -Wab,-r4300_mul -woff 649,838,712 -D_LANGUAGE_C -D_FINALROM -DF3DEX_GBI -D__sgi "
         "-DNDEBUG -O2 -mips2").split()
FUNCS = tuple(f"func_{TEXT_VMA+i*EXTENT:X}_{TEXT_ROM+i*EXTENT:X}" for i in range(3))
TABLES = tuple(f"jtbl_{DATA_VMA+i*TABLE_BYTES:X}_{DATA_ROM+i*TABLE_BYTES:X}" for i in range(3))
NEXT_FUNCTION = "func_801FC328_627708"
NEXT_TABLE = "jtbl_8020EA64_639E44"
INSN = re.compile(r"^\s*/\* ([0-9A-F]{6}) ([0-9A-F]{8}) ([0-9A-F]{8}) \*/\s*(.*)$")


def require(q, m):
    if not q:
        raise ValueError(m)


def digest(b):
    return hashlib.sha256(b).hexdigest()


def run(args, cwd, check=True):
    p = subprocess.run(list(map(str, args)), cwd=cwd, capture_output=True, text=True)
    if check and p.returncode:
        raise ValueError(f"{args[0]}: {p.stderr[:1800]}")
    return p


def sections(path):
    raw = path.read_bytes()
    with path.open("rb") as fd:
        elf = ELFFile(fd)
        return raw, {s.name: (i, s["sh_offset"], s["sh_size"], s["sh_addralign"])
                     for i, s in enumerate(elf.iter_sections())}


def symbols(elf, *, defined=False):
    sym = elf.get_section_by_name(".symtab")
    it = (s for s in sym.iter_symbols()
          if s.name and s["st_info"]["bind"] in ("STB_GLOBAL", "STB_WEAK")
          and (not defined or s["st_shndx"] != "SHN_UNDEF"))
    return {s.name: (s["st_value"], s["st_size"], s["st_info"]["type"],
                     s["st_info"]["bind"], s["st_other"]["visibility"],
                     elf.get_section(s["st_shndx"]).name if isinstance(s["st_shndx"], int) else s["st_shndx"])
            for s in it}


def relocs(elf, section):
    target = elf.get_section_by_name(".rel" + section)
    if target is None:
        return Counter()
    table = elf.get_section(target["sh_link"])
    ans = Counter()
    for r in target.iter_relocations():
        sym = table.get_symbol(r["r_info_sym"])
        name = sym.name or elf.get_section(sym["st_shndx"]).name
        ans[(r["r_offset"], r["r_info_type"], name, sym["st_value"])] += 1
    return ans


def padding_only(raw, layout):
    """Retain bytes; only reduce allocatable extent in section metadata."""
    require(raw[:7] == b"\x7fELF\x01\x02\x01", "wrong ELF encoding")
    sectab = struct.unpack_from(">I", raw, 32)[0]
    require(struct.unpack_from(">H", raw, 46)[0] == 40, "wrong section header width")
    buf = bytearray(raw)
    allowed = set()
    for name, size in ((".text", 3*EXTENT), (".rodata", 3*TABLE_BYTES)):
        i, off, total, align = layout[name]
        tail = raw[off+size:off+total]
        require((total, align, tail) == ((size+15)&~15, 16, b"\0"*12),
                f"not exact trailing alignment zeros in {name}")
        at = sectab + i * 40 + 20
        require(struct.unpack_from(">I", raw, at)[0] == total, "section header drift")
        struct.pack_into(">I", buf, at, size)
        allowed.update(range(at, at+4))
    changed = {i for i, (a, b) in enumerate(zip(raw, buf)) if a != b}
    require(len(changed) == 2 and changed <= allowed, "padding edit escaped section-size metadata")
    return bytes(buf), sorted(changed)


def normalize_native(path, out, w):
    raw, sec = sections(path)
    with path.open("rb") as f:
        e = ELFFile(f)
        named = symbols(e)
        exp = {name: (i*EXTENT, EXTENT, "STT_FUNC", ".text") for i, name in enumerate(FUNCS)}
        act = {n: (v[0],v[1],v[2],v[5]) for n,v in named.items() if v[5]!="SHN_UNDEF"}
        require(act==exp, "defined function extent or owner drift")
        require(set(named)==set(FUNCS)|{NEXT_FUNCTION}, "unexpected native defined/undefined symbol")
        rt, rr = relocs(e, ".text"), relocs(e, ".rodata")
        hl = {(i*EXTENT+d,t,".rodata",0) for i in range(3) for d,t in ((0x18,5),(0x20,6))}
        require({r for r in rt if r[1]!=4}==hl and sum(rt.values())==39
                and sum(n for (off,t,s,v),n in rt.items() if (t,s,v)==(4,NEXT_FUNCTION,0))==33,
                "native call or table relocation drift")
        require(set(rr)=={(i*4,2,".text",0) for i in range(33)} and sum(rr.values())==33,
                "unexpected native pool relocations")
        for name, limit in ((".text",3*EXTENT),(".rodata",3*TABLE_BYTES)):
            require(all(0 <= r[0] and r[0]+4 <= limit for r in relocs(e,name)),
                    "relocation originates in padding")
        require(not any(s["sh_flags"] & 2 and s["sh_size"]
                        and s.name not in (".text",".rodata",".reginfo") for s in e.iter_sections()),
                "unexpected allocatable data")
        old_ro=e.get_section_by_name(".rodata").data()
        for i, (wrd,) in enumerate(struct.iter_unpack(">I", old_ro[:132])):
            require(i//11*EXTENT <= wrd < (i//11+1)*EXTENT and wrd%4==0,
                    "native table target outside corresponding body")
    padded, changed = padding_only(raw, sec)
    out.write_bytes(padded)
    # A single nonzero byte in either section's padding must fail closed.
    rejects=[]
    for name in (".text",".rodata"):
        i,off,total,_=sec[name]
        bad=bytearray(raw); bad[off+total-1]=1
        try:
            padding_only(bad, sec)
        except ValueError:
            rejects.append(name)
        else:
            raise ValueError("nonzero-padding mutation escaped guard")
    return changed, rejects


def consume_line(line, rom, p0, v0, length):
    m=INSN.match(line)
    if not m:
        return None
    p,v,word=(int(m[i],16) for i in (1,2,3))
    require(p0 <= p < p0+length and p-p0 == v-v0 and p%4==0 and
            word == int.from_bytes(rom[p:p+4],"big"),"assembly comment not authenticated by original ROM")
    return p,v,word,m[4]


def derive_shadow(tbody, dbody, thdr, rom):
    # First derive target labels solely from the stock ROM/table owner. The C
    # object is not an input to generating either original assembly reference.
    rows=[]
    pool=['.section .rodata,"a"\n']
    index=-1
    for line in dbody.splitlines(keepends=True):
        if line.startswith("dlabel "):
            index+=1
            require(line.split()[1]==TABLES[index],"table label drift")
            pool.append(f".Lsolpool{index}:\n")
        row=consume_line(line,rom,DATA_ROM,DATA_VMA,3*TABLE_BYTES)
        if row is None:
            require(not line.strip() or line.startswith(("nonmatching ","dlabel ","enddlabel ")),
                    "unexpected directive in original table span")
            continue
        off, _, target, op=row
        require(off==DATA_ROM+len(rows)*4 and index==len(rows)//11 and
                op==f".word 0x{target:08X}" and
                TEXT_VMA+index*EXTENT<=target<TEXT_VMA+(index+1)*EXTENT and target%4==0,
                "original table word or target boundary drift")
        rows.append((off,target))
        pool.append(f".word .Lsolcase_{target:X}\n")
    require(index==2 and len(rows)==33 and len({x[1] for x in rows})==33,"pool is not 3x11 unique destinations")
    needles=dict(zip(TABLES, range(3)))
    expected={(i*EXTENT+d,k,s) for i,s in enumerate(TABLES) for d,k in ((0x18,"hi"),(0x20,"lo"))}
    labels={v for _,v in rows}; seen=set(); refs=set()
    shadow=[thdr]
    for line in tbody.splitlines(keepends=True):
        row=consume_line(line,rom,TEXT_ROM,TEXT_VMA,3*EXTENT)
        if row:
            off, v, word, _=row
            if v in labels:
                require(v not in seen,"original target label duplicated")
                shadow.append(f".Lsolcase_{v:X}:\n");seen.add(v)
            def substitute(m):
                kind, name=m.groups()
                if name not in needles:
                    return m[0]
                record=(off-TEXT_ROM,kind,name)
                tgt=DATA_VMA+needles[name]*TABLE_BYTES
                require(record in expected and record not in refs and
                        word&0xFFFF==((tgt+0x8000)>>16 if kind=="hi" else tgt)&0xFFFF,
                        "unknown table reference or resolved address")
                refs.add(record)
                return f"%{kind}(.Lsolpool{needles[name]})"
            line=re.sub(r"%(hi|lo)\((\w+)\)",substitute,line)
        shadow.append(line)
    require(seen==labels and refs==expected,"missing original table reference or destination")
    return "".join(shadow+pool), sorted(refs), rows


def split_owner(stock, rom, w):
    text, data = [
        (stock/"build/usa/asm/usa"/n).read_bytes()
        for (n,_sha) in RAW_ASM.values()
    ]
    require(all(digest(b)==a[1] for b,a in zip((text,data),RAW_ASM.values())),
            "original encoded assembly moved")
    def split(raw, a, b):
        s=raw.decode("ascii",errors="surrogateescape")
        begin=s.index("nonmatching "+a)
        end=s.index("nonmatching "+b)
        head=s[:s.index("nonmatching ")]
        return s[:begin], head, s[begin:end], s[end:]
    tp, th, tm, ts=split(text,FUNCS[0]+",",NEXT_FUNCTION+",")
    dp, dh, dm, ds=split(data,TABLES[0]+"\n",NEXT_TABLE+"\n")
    # Keep the inherited .align 3 after the next table at its original phase.
    mark=".align 3\nnonmatching D_8020EA80_639E60"
    require(ds.count(mark)==1,"original data alignment-context anchor changed")
    pivot=ds.index(mark)
    dn, ds=ds[:pivot], ds[pivot:]
    shadow, refs, rows=derive_shadow(tm,dm,th,rom)
    # .set aliases are in the unmodified next-table fragment's .data input
    # section, so retain canonical OBJECT types, values, sizes, and original
    # .NON_MATCHING markers for data, not synthetic new native symbols.
    aliases=[".Lsol_after_pool:\n"]
    for i,n in enumerate(TABLES):
        for nm,z in [(n,44),(n+".NON_MATCHING",1)]:
            aliases.append(f".globl {nm}\n.type {nm}, @object\n"
                           f".set {nm}, .Lsol_after_pool - {(3-i)*44}\n.size {nm}, {z}\n")
    srcs={"t_head":tp,"t_orig":th+tm,"t_tail":th+ts,"d_head":dp,
          "d_orig":dh+dm,"d_next":dh+dn,"d_tail":dh+ds,
          "d_alias_next":dh+"".join(aliases)+dn,"shadow":shadow}
    for n,b in srcs.items():
        s=w/(n+".s");s.write_text(b,encoding="ascii",errors="surrogateescape")
        (w/(n+".as.log")).write_text(run([*AS,"-o",w/(n+".o"),s],stock).stderr)
    return refs,rows,shadow


def symbol_definitions(paths, orig):
    required=set()
    known=set()
    for p in paths:
        with p.open("rb") as f:
            for n,meta in symbols(ELFFile(f)).items():
                (required if meta[5]=="SHN_UNDEF" else known).add(n)
    require(all(re.fullmatch(r"[A-Za-z_.$][A-Za-z0-9_.$]*",x) for x in required-known),
            "unexpected undefined symbol syntax")
    return "\n".join(f"PROVIDE({n} = 0x{orig[n][0]:x});" for n in sorted(required-known))


def link(w, tag, middle, orig, expect_fail=False):
    text_in=["t_head",middle,"t_tail"]
    data_in=["d_head","d_orig","d_next","d_tail"] if middle=="t_orig" else ["d_head",middle,"d_alias_next","d_tail"]
    objs=[w/(p+".o") for p in dict.fromkeys(text_in+data_in)]
    def cmd(ns, kind):
        return " ".join(f"{n}.o({'.rodata' if n==middle and middle!='t_orig' and kind=='.data' else kind})" for n in ns)
    ld=f"""MEMORY {{
        CODE (rx): ORIGIN = 0x801CB460, LENGTH = 0x100000
        DATA (rw): ORIGIN = 0x80209A50, LENGTH = 0x100000
    }}
    SECTIONS {{
      .text 0x801CB460 : SUBALIGN(4) {{ {cmd(text_in,'.text')} }} >CODE
      .data 0x80209A50 : SUBALIGN(4) {{ {cmd(data_in,'.data')} }} >DATA
      /DISCARD/ : {{ *(*) }}
    }}
    {symbol_definitions(objs,orig)}
    """
    lp=w/(tag+".ld");lp.write_text(ld)
    output=w/(tag+".elf")
    p=run([*LD,"-T",lp,"-o",output,*[o.name for o in objs]],w,check=False)
    (w/(tag+".link.log")).write_text(p.stderr)
    if expect_fail:
        require(p.returncode and "overlap" in p.stderr, "raw native object did not reproduce overlap")
        return
    require(not p.returncode,tag+" strict link: "+p.stderr[:1500])
    with output.open("rb") as f:
        e=ELFFile(f)
        dc={n:e.get_section_by_name(n).data() for n in OWNERS}
        rs={n:relocs(e,n) for n in OWNERS}
        sy=symbols(e,defined=True)
    return dc,rs,sy


def prove(stock, rom_path, work, ledger_path):
    s,w=Path(stock).resolve(),Path(work).resolve()
    w.mkdir(mode=0o700,exist_ok=False)
    ledger=Path(ledger_path).read_bytes()
    require(all(x in ledger for x in (b"USA Mini 384-byte selector original jump-table ownership",
                                      b"File 18 cutscene cutover",b"Native compiler-owned 12-byte")),
            "reviewed historical compiler quirk entries missing")
    require(run(["git","rev-parse","HEAD"],s).stdout.strip()==STOCK,"unexpected stock source pin")
    rom=Path(rom_path).read_bytes()
    require(len(rom)==33554432 and hashlib.sha1(rom).hexdigest()==ROM_SHA1,"wrong original USA image")
    pin=s/"build/usa/mnsg.elf"
    require(digest(pin.read_bytes())==STOCK_ELF,"wrong original stock ELF")
    with pin.open("rb") as f:
        orig=symbols(ELFFile(f),defined=True)
    cc=s/"tools/ido-5.3/cc";src=HERE/"combined_switches.c"
    require(digest(cc.read_bytes())==CC_SHA and digest(src.read_bytes())==SRC_SHA,
            "compiler or already-frozen candidate drift")

    expected_refs,rows,shadow_src=split_owner(s,rom,w)
    raw=w/"raw.o";native=w/"native.o"
    run([cc,*FLAGS,"-o",raw,src],s)
    changed,rejected=normalize_native(raw,native,w)
    # Reassembled reference payload and relocation records independently.
    local={}
    for tag in ("shadow","native"):
        with (w/(tag+".o")).open("rb") as f:
            e=ELFFile(f)
            local[tag]={name:(e.get_section_by_name(name).data(),relocs(e,name))
                        for name in (".text",".rodata")}
    require(local["shadow"]==local["native"],"local payload or exact relocation-multiset difference")
    print("Exact independent original object vs padded-extent native object: 852 code bytes, 132 pool bytes, 39 text/33 pool relocations.",flush=True)

    named=link(w,"reference","t_orig",orig)
    link(w,"raw","raw",orig,expect_fail=True)
    shadow=link(w,"shadow","shadow",orig)
    candidate=link(w,"candidate","native",orig)
    want={name:rom[o:o+size] for name,(o,v,size) in OWNERS.items()}
    require(named[0]==shadow[0]==candidate[0]==want,"strict owner link byte or extent drift")
    droppable={n+".NON_MATCHING" for n in FUNCS}
    require(named[2]==shadow[2] and {n:v for n,v in named[2].items() if n not in droppable}==candidate[2],
            "owner-link symbol differences beyond intended assembly markers")
    for n in set(TABLES)|{t+".NON_MATCHING" for t in TABLES}|set(FUNCS)|{NEXT_FUNCTION,NEXT_TABLE}:
        require(candidate[2][n][:5]==orig[n][:5],n+" identity changed vs authoritative original ELF")
    require(shadow[1]==candidate[1],"strict owner-link shadow and native relocation mismatch")
    removed=(named[1][".text"]-candidate[1][".text"])+(named[1][".data"]-candidate[1][".data"])
    added=(candidate[1][".text"]-named[1][".text"])+(candidate[1][".data"]-named[1][".data"])
    require(removed==Counter({(TEXT_VMA+o,5 if k=="hi" else 6,n,DATA_VMA+TABLES.index(n)*TABLE_BYTES):1
                              for o,k,n in expected_refs}),"unexpected removed owner-link records")
    expected_added=Counter({(TEXT_VMA+o,5 if k=="hi" else 6,".data",OWNERS[".data"][1]):1
                            for o,k,n in expected_refs})
    expected_added.update({(DATA_VMA+off-DATA_ROM,2,".text",OWNERS[".text"][1]):1 for off,_ in rows})
    require(added==expected_added,"unexpected added owner-link records")
    # Controls do not touch the authentic native object: mutate fresh source, and
    # mutate a fresh independent shadow table label without altering the size.
    source=src.read_text(); native_controls={}
    mutations=(("func_801FC328_627708(a, 2, 100);","func_801FC328_627708(a, 2, 101);"),
               ("func_801FC328_627708(a, 5, 40);","func_801FC328_627708(a, 5, 41);"),
               ("func_801FC328_627708(a, 4, 80);","func_801FC328_627708(a, 4, 81);"))
    for i,(old,new) in enumerate(mutations):
        at=source.index("void "+FUNCS[i]+"(")
        stop=source.index("void "+FUNCS[i+1]+"(") if i+1<len(FUNCS) else len(source)
        require(old in source[at:stop],"C negative anchor changed")
        body=source[:at]+source[at:stop].replace(old,new,1)+source[stop:]
        nsrc=w/f"negative{i}.c";nsrc.write_text(body)
        raw_o=w/f"negative{i}_raw.o";link_o=w/f"negative{i}.o"
        run([cc,*FLAGS,"-o",raw_o,nsrc],s)
        normalize_native(raw_o,link_o,w)
        neg=link(w,f"negative{i}",f"negative{i}",orig)
        words=[k for k in range(0,len(want[".text"]),4)
               if neg[0][".text"][k:k+4]!=want[".text"][k:k+4]]
        absolute=TEXT_ROM+i*EXTENT
        start=absolute-OWNERS[".text"][0]
        require(words and all(start<=j<start+EXTENT for j in words) and neg[0][".data"]==want[".data"],
                "mutated C body did not fail in scope")
        native_controls[FUNCS[i]]={"status":"rejected",
                                  "source_sha256":digest(nsrc.read_bytes()),
                                  "first_changed_offset_in_function":words[0]-start}
    x,y=(r[1] for r in rows[:2])
    bad=srow=f".word .Lsolcase_{x:X}\n"
    require(shadow_src.count(srow)==1,"table-target control not unique")
    sp=w/"bad_table.s";sp.write_text(shadow_src.replace(srow,f".word .Lsolcase_{y:X}\n",1))
    run([*AS,"-o",w/"bad_table.o",sp],s)
    bad=link(w,"bad_table","bad_table",orig)
    require(bad[0][".text"]==want[".text"] and bad[0][".data"]!=want[".data"],
            "mutated shadow table target escaped ROM comparison")

    size=lambda states:{n:len(v) for n,v in states.items()}
    report={"status":"PASS_SCOPED_DUAL_REFERENCE_NOT_G2",
            "compiler_outcome":"EXISTING_QUIRK_REPRODUCED",
            "mismatch_classes":["section-local table provenance","trailing section padding"],
            "source_sha256":SRC_SHA,"compiler_sha256":CC_SHA,"stock_elf_sha256":STOCK_ELF,
            "rom_sha1":ROM_SHA1,"upstream_commit":STOCK,"compiler_flags":FLAGS,
            "ledger_sha256":digest(ledger),
            "assembler_version":run([AS[0],"--version"],s).stdout.splitlines()[0],
            "linker_version":run([LD[0],"--version"],s).stdout.splitlines()[0],
            "native_object_sha256":digest(raw.read_bytes()),
            "padding_metadata_bytes_changed":changed,
            "native_code_pool_relocation_bytes_changed":False,
            "raw_strict_link_rejected_overlap":True,"strict_owner_sizes":size(want),
            "strict_owner_payload_sha256":{name:digest(v) for name,v in want.items()},
            "exact_object_payload_bytes":{n:len(v[0]) for n,v in local["native"].items()},
            "exact_object_relocations":{n:sum(v[1].values()) for n,v in local["native"].items()},
            "strict_owner_relocations":{"local_reference":{n:sum(v.values()) for n,v in shadow[1].items()},
                                        "named_reference":{n:sum(v.values()) for n,v in named[1].items()}},
            "relocation_delta":{"removed":sorted(removed),"added":sorted(added)},
            "dropped_function_assembly_markers":sorted(droppable),
            "table_markers_preserved":True,
            "negative_controls":{"nonzero_alignment_bytes":rejected,"changed_C_command_durations":native_controls,
                                 "changed_original_shadow_table_destination":"rejected"},
            "g2_integration":"NOT_RUN"}
    (w/"evidence.json").write_text(json.dumps(report,indent=2)+"\n")
    print("Scoped whole owner PASS: original bytes, symbol identities, locality-proven relocation delta; no G2 claim.",flush=True)
    return report


def main():
    p=argparse.ArgumentParser(description=__doc__)
    p.add_argument("--stock",type=Path,required=True)
    p.add_argument("--rom",type=Path,required=True)
    p.add_argument("--work",type=Path,required=True)
    p.add_argument("--ledger",type=Path,required=True)
    a=p.parse_args()
    prove(a.stock,a.rom,a.work,a.ledger)


if __name__ == "__main__":
    main()
