"""SHA-pinned, low-disk File 13 native/shadow link with immutable-input preview."""
from __future__ import annotations
import argparse
from collections import Counter
from contextlib import contextmanager
import hashlib
import json
import os
from pathlib import Path
import re
import shutil
import struct
import subprocess
import sys

try:
    from . import owner_dual_reference as local, scope as s
except ImportError:
    import owner_dual_reference as local
    import scope as s

BD=Path("build/usa")
LDD=Path(".splat/usa")
REGION="usa"
RANGES={"head":0x4f90,"alias_next":28,"suffix":0x450}
STEM=s.NAMESPACE
NATIVE_SRC=f"src/{STEM}/candidate.c"
BODY=f"build/usa/{NATIVE_SRC}.o"
SHADOW=f"build/usa/src/{STEM}/shadow.s.o"
TAIL_S=f"asm/usa/{STEM}_after.s"
TAIL=f"build/usa/{TAIL_S}.o"
DATA_S={k:f"asm/usa/data/{STEM}_{k}.s" for k in RANGES}
DATA_LINK={k:f"build/usa/{p}.o" for k,p in DATA_S.items()}
NEXT_FUNCTION="func_801FC328_627708"
CC_SHA="76d796c9591c9f5504949f85b29c32a6039a663791afe2f36f34ca18425b64d0"


def read_sections(path):
    with path.open("rb") as f:
        e=local.ELFFile(f)
        return {z.name:(z.data(),local.relocs(e,z.name)) for z in e.iter_sections()
                if z.name in (".text",".data",".rodata") and z["sh_size"]}


def align4(raw_o,out,shape):
    raw,sections=local.sections(raw_o)
    h=struct.unpack_from(">I",raw,32)[0]
    buf=bytearray(raw);allowed=set()
    for name,extent in shape.items():
        i,o,z,align=sections[name]
        s.need(z==extent and align in (4,16) and o+z<=len(raw),name+" linker span drift")
        at=h+40*i+32
        struct.pack_into(">I",buf,at,4);allowed.add(at+3)
    s.need(len(raw)==len(buf) and {i for i,(a,b) in enumerate(zip(raw,buf)) if a!=b}<=allowed,
           "only linker section alignment may change for this exact splice")
    out.write_bytes(buf)


def allocations(path):
    with path.open("rb") as f:
        elf=local.ELFFile(f)
        return [(z.name,z["sh_type"],z["sh_addr"],z["sh_size"],z["sh_flags"],z["sh_addralign"],
                 "nobits" if z["sh_type"]=="SHT_NOBITS" else hashlib.sha256(z.data()).hexdigest())
                for z in elf.iter_sections() if z["sh_flags"]&2]


def shift(records,start):
    return Counter({(offset+start,typ,name,value):c for (offset,typ,name,value),c in records.items()})


def prepare(stock,base,work,scoped):
    ld=base/LDD/"mnsg.ld"
    s.need(s.sha(ld)==s.PRELIMINARY_LINK_SHA,"exact input link script changed")
    for k,v in s.LINK_DEFS.items():
        s.need(s.sha(base/LDD/k)==v,"wrong exact original linker symbol definitions")
    s.need(s.sha(base/s.OWNER_OBJECT)==s.OWNER_OBJECT_HASH and s.sha(base/s.DATA_OBJECT)==s.DATA_OBJECT_HASH,
           "wrong active original input objects")
    raw=base/s.OWNER_ASM
    s.need(s.sha(raw)==s.OWNER_ASM_HASH,"wrong active source corresponding to File 13 text owner")
    src=raw.read_text()
    p=src.index("nonmatching "+NEXT_FUNCTION+",")
    k=src.index("nonmatching "+s.FUNCS[0]+",")
    s.need(src[:k].count("nonmatching ")==0 and src[p:].count("nonmatching ")==1,"retained owner coverage drift")
    tail=work/"tail.s";tail.write_text(src[:k]+src[p:])
    local.run([*local.AS,"-o",work/"tail.raw.o",tail],stock)
    align4(work/"tail.raw.o",work/"tail.o",{".text":212})
    old,old_rel=read_sections(base/s.OWNER_OBJECT)[".text"]
    start,start_rel=read_sections(scoped/"t_orig.o")[".text"]
    middle,middle_rel=read_sections(work/"tail.o")[".text"]
    s.need(old==start+middle and len(old)==1064 and len(start)==852,
           "actual retained textual instructions changed")
    # In the existing owner the callee is defined at +852. The new text
    # references the exact same symbol defined in the next input, at 0 within it.
    changed={(o,t,n,v):c for (o,t,n,v),c in start_rel.items() if (t,n,v)==(4,NEXT_FUNCTION,0)}
    s.need(sum(changed.values())==33 and not any(n==".text" for o,t,n,v in middle_rel),
           "unexpected cross-fragment code provenance")
    named=Counter({(o,t,n,852):c for (o,t,n,v),c in changed.items()})
    s.need(old_rel==(start_rel-Counter(changed))+named+shift(middle_rel,852),"whole active text relocations changed")
    for tag in ("shadow","native"):
        align4(scoped/(tag+".o"),work/(tag+".o"),{".text":852,".rodata":132})
    for key,oldstem in {"head":"d_head","alias_next":"d_alias_next","suffix":"d_tail"}.items():
        obj=scoped/(oldstem+".o")
        if key=="alias_next":
            align4(obj,work/(key+".o"),{".data":RANGES[key]})
        else:
            r,x=local.sections(obj)
            s.need(x[".data"][2:]==(RANGES[key],16),"original aligned data fragment changed")
            (work/(key+".o")).write_bytes(r)
    full,rels=read_sections(base/s.DATA_OBJECT)[".data"]
    prefix,pre_r=read_sections(work/"head.o")[".data"]
    orig,orig_r=read_sections(scoped/"d_orig.o")[".data"]
    next_d,next_r=read_sections(work/"alias_next.o")[".data"]
    suffix,suffix_r=read_sections(work/"suffix.o")[".data"]
    s.need(full==prefix+orig+next_d+suffix and not orig_r,"active original data splice unlinked bytes changed")
    s.need(rels==pre_r+shift(next_r,len(prefix)+132)+shift(suffix_r,len(prefix)+132+len(next_d)),
           "active original data retained a previously unaccounted relocation")
    return ld.read_text()


def assemble_recipe(original,body):
    needs={s.OWNER_OBJECT+"(.text);":[body+"(.text);",TAIL+"(.text);"],
           s.DATA_OBJECT+"(.data);":[DATA_LINK["head"]+"(.data);",body+"(.rodata);",
                                    DATA_LINK["alias_next"]+"(.data);",DATA_LINK["suffix"]+"(.data);"]}
    for old,replacements in needs.items():
        s.need(original.count(old)==1,"temporary relative linker anchor is missing or ambiguous")
        original=original.replace(old,"\n        ".join(replacements))
    return original


def write_recipe_objects(work,linkdir):
    entries={BODY:work/"native.o",SHADOW:work/"shadow.o",TAIL:work/"tail.o",
             **{name:work/(k+".o") for k,name in DATA_LINK.items()}}
    for name,path in entries.items():
        out=linkdir/name
        out.parent.mkdir(parents=True,exist_ok=True)
        out.symlink_to(path)
    return entries


def check_layout_inputs(base,linkdir,linker):
    # GNU ld searches -L for named script objects. The cwd is the immutable
    # baseline; only this batch's new objects are in the additional dir.
    # Pin that search to one directory and reject any path collision.
    paths=set(re.findall(r"([\w./]+\.o)\(",linker))
    s.need(len(paths)>1000,"linker dependency inventory incomplete")
    newrels={BODY,SHADOW,TAIL,*DATA_LINK.values()}
    for src in sorted(paths):
        obj=Path(src)
        s.need(src.startswith("build/usa/") and ".." not in obj.parts and not obj.is_absolute(),
              "unexpected object path in pinned linker")
        staged=linkdir/src
        input_=base/src
        if src in newrels:
            s.need(not (input_.exists() or input_.is_symlink()) and staged.is_file(),
                   "missing or ambiguous new relative object input")
        else:
            s.need(input_.is_file() and not (staged.exists() or staged.is_symlink()),
                   "missing/ambiguous baseline object: "+src)


@contextmanager
def outputs(work, low_disk):
    if not low_disk:
        yield tuple(work/n for n in ("link.elf","original.z64","retail.z64"))
        return
    # GNU ld/objcopy and ROM recompressor use same-user anonymous file
    # descriptors. Memory closes at trial end; nothing in a shared checkout
    # is overwritten. No need for a 100MB disk temporary per independent link.
    fds=[]
    try:
        for n in ("file13-elf","file13-original","file13-retail"):
            fds.append(os.memfd_create(n,os.MFD_CLOEXEC))
        yield tuple(Path(f"/proc/{os.getpid()}/fd/{fd}") for fd in fds)
    finally:
        for fd in fds:
            os.close(fd)


def identity_compare(path1,path2):
    with path1.open("rb") as a,path2.open("rb") as b:
        while True:
            x=a.read(1<<20);y=b.read(1<<20)
            if x!=y:
                return False
            if not x:
                return True


def link_check(stock,base,repo,work,rows,scoped,uv,*,adopt=False,low_disk=False,published=None,compact=None):
    from decomp.glitch_g2_promotion import all_semantic_relocations
    from decomp.inventory import parse_inventory_symbols,summarize_inventory
    from decomp.japan_cright_promotion import c_identities
    from decomp import overlay_crossregion47 as cross, usa_opening_new2_promotion as opening
    from decomp import usa_short72_promotion as short72, native251_promotion as native251
    from decomp.research.promo367_20261125.inline_metadata import restore_inline
    from decomp.research.c11c_20261210 import inherited_label as c11c

    w=work/"full";w.mkdir(mode=0o700)
    before=base/BD/"mnsg.elf"
    s.need(s.sha(before)==s.PRIOR_ELF and s.sha(stock/BD/"mnsg.elf")==local.STOCK_ELF,
           "wrong verified predecessor or original ELF")
    scoped_r=json.loads((scoped/"evidence.json").read_bytes())
    s.validate_scoped(scoped_r,rows)
    s.need(s.sha(scoped/"raw.o")==scoped_r["native_object_sha256"],"scoped object hash drift")
    local.normalize_native(scoped/"raw.o",w/"rechecked-native.o",w)
    s.need(identity_compare(w/"rechecked-native.o",scoped/"native.o"),"scoped native staged metadata drift")
    recipe=prepare(stock,base,w,scoped)
    stock_rom=stock/"config/usa/baserom.decompressed.z64"
    retail0=stock/"config/usa/baserom.z64"
    s.need(stock_rom.stat().st_size==33554432 and retail0.stat().st_size==16777216 and
           (s.sha(stock_rom,"sha1"),s.sha(retail0,"sha1"))==(s.ROM,s.RETAIL) and
           identity_compare(stock_rom,base/BD/"mnsg.z64"),"wrong stock/prior full ROM input")
    with stock_rom.open("rb") as f:
        for row in rows:
            f.seek(row["rom_offset"])
            s.need(hashlib.sha256(f.read(row["original_bytes"])).hexdigest()==row["code_sha256"],
                   "wrong original pinned function body for "+row["name"])

    linkdir=w/"link-cwd";linkdir.mkdir(mode=0o700)
    staged=write_recipe_objects(w,linkdir)
    plans={which:assemble_recipe(recipe,body) for which,body in (("shadow",SHADOW),("native",BODY))}
    check_layout_inputs(base,linkdir,plans["shadow"]+"\n"+plans["native"])
    rt,n0,h0=all_semantic_relocations(before)
    f0=cross._funcs(before);g0=opening.stable_globals(before);a0=allocations(before)
    o0=c_identities(before)
    inv0=local.run(["readelf","-Ws",before],linkdir).stdout; funcs,m0=parse_inventory_symbols(inv0)
    s.need((n0,h0)==(s.PRIOR_RELOCS,s.PRIOR_RELOC_HASH) and sum(f0.values())==7376 and
           sum(g0.values())==26714 and len(a0)==1105 and len(o0)==s.PRIOR_UNMARKED and
           set(s.FUNCS)<=m0 and not set(s.FUNCS)&o0,"wrong predecessor relocation/ownership/global proof")
    expected_rm,expected_add=s.expected_delta()
    table={"predecessor":{"elf":s.PRIOR_ELF,"count":n0,"hash":h0},
           "scope":{"original_text_owner":"5F6840.s","active_text_owner":s.OWNER_OBJECT,"data_owner":s.DATA_OBJECT},
           "status":"RUNNING","trials":{}}
    save=lambda: (w/"full.json").write_text(json.dumps(table,indent=2)+"\n")
    save();prev_local=None
    for which,plan in plans.items():
        linkfile=w/(which+".ld");linkfile.write_text(plan)
        with outputs(w,low_disk) as (elf,img,retail):
            # Existing pinned full-overlay layout requires intentional virtual
            # overlap. The separate independently staged owner test used
            # normal strict ld and rejected an unowned 12-byte overlap.
            report=local.run(["mips-linux-gnu-ld","-L",linkdir,"-T",linkfile,"-T",base/LDD/"undefined_syms_auto.ld",
                              "-T",base/LDD/"undefined_funcs_auto.ld","--no-check-sections","--emit-relocs",
                              "-o",elf],base)
            (w/(which+".ld.log")).write_text(report.stderr)
            local.run(["mips-linux-gnu-objcopy","-O","binary","--pad-to=0x2000000","--gap-fill=0x00",elf,img],linkdir)
            # No new undefined-ABS or linked symbol-type changes. Reuse only
            # the predecessor's eight already-verified symbol-identity guards.
            fix=[short72.restore_original_abs_label_type(elf,before),native251.restore_inline_usa(elf,before)]
            fix+=restore_inline(elf,stock/BD/"mnsg.elf",before)
            fix+=c11c.previous.restore_proven_labels(elf,stock,before,repo/"decomp")
            fix.append(c11c.restore_original_alias(elf,stock,before))
            s.need(tuple(x["symbol"] for x in fix)==s.INHERITED_NAMES,"inherited metadata scope drift")
            rn,nn,hn=all_semantic_relocations(elf)
            f=cross._funcs(elf);g=opening.stable_globals(elf);al=allocations(elf)
            inv=local.run(["readelf","-Ws",elf],linkdir).stdout; _,marks=parse_inventory_symbols(inv)
            after=c_identities(elf)
            desired=set(s.FUNCS) if which=="native" else set()
            removed,added=rt-rn,rn-rt
            info={"elf_sha256":s.sha(elf),"expanded_exact":identity_compare(img,stock_rom),
                  "func_exact":f==f0,"globals_exact":g==g0,"allocated_exact":al==a0,"allocated_sections":len(al),
                  "semantic_delta_exact":(removed,added)==(expected_rm,expected_add),"count":nn,"hash":hn,
                  "removed":s.serialize(removed),"added":s.serialize(added),"owners_added":sorted(after-o0),
                  "owners_removed":sorted(o0-after),"inherited_label_keys":[x["symbol"] for x in fix]}
            table["trials"][which]=info;save();print(which,{k:info[k] for k in ("expanded_exact","func_exact","globals_exact","allocated_exact","semantic_delta_exact","count","hash","owners_added")},flush=True)
            s.need(all(info[k] for k in ("expanded_exact","func_exact","globals_exact","allocated_exact","semantic_delta_exact"))
                   and nn==n0+33 and m0-marks==after-o0==desired and not (o0-after or marks-m0),"whole-image proof failed")
            info["inventory"]=summarize_inventory(inv0,inv,desired)
            s.need(info["inventory"]["function_entry_identity_sha256"]==s.IDENTITY and not info["inventory"]["size_annotation_differences"],
                   "strict inventory did not preserve original extents")
            if which=="shadow":
                prev_local=(rn,nn,hn)
            else:
                s.need((rn,nn,hn)==prev_local,"complete independently linked semantic records differ")
                tmp=[str(x) for x in [uv,"run","python",base/"tools/rommy.py","compress","--input",img,
                                      "--output",retail,"--manifest",base/"config/usa/rommy.yaml","--pad","--verify"]]
                rr=subprocess.run(tmp,cwd=base,capture_output=True,text=True,
                                  env={k:v for k,v in os.environ.items() if k!="PYTHONPATH"})
                (w/"retail.log").write_text(rr.stdout+rr.stderr)
                s.need(rr.returncode==0 and retail.stat().st_size==16777216 and identity_compare(retail,retail0),
                       "real pinned compressor did not reproduce retail original")
                info.update(retail_exact=True,retail_sha1=s.sha(retail,"sha1"))
                if adopt or compact:
                    s.need(published is not None and s.PUBLISHED_EXPECTED_RELOCATION_HASH==hn and
                           s.PUBLISHED_EXPECTED_ELF==info["elf_sha256"],"unverified canonical ELF/hash for adoption")
                    if compact:
                        info["compact_replay"]=save_compact(base,w,plans["native"],staged,info,elf,scoped,compact)
                    else:
                        apply_durable(base,work,w,linkdir,plans["native"],staged,info,elf,img,scoped)
            if not low_disk:
                for p in (elf,img,retail):
                    p.unlink(missing_ok=True)
        save()
    table["status"]=("EXACT_FORMAL_LINK" if adopt else "EXACT_FORMAL_COMPACT_LINK" if compact
                     else "PRELIMINARY_FULL_DUAL_REFERENCE_EXACT")
    save()
    # The public receipt gets the whole semantic delta but no full paths,
    # original assembly, raw original bytes, ROMs, or ELF binaries.
    return table


def save_compact(base,w,plan,entries,info,elf,scoped,out):
    """Validate a small reusable private handoff without persisting raw ROM/ELF buffers."""
    out=Path(out)
    out.mkdir(mode=0o700,parents=True,exist_ok=False)
    before=base/BD/"mnsg.elf"
    patch=out/"candidate.elf.zstpatch"
    local.run(["zstd","-q","-f","--patch-from="+str(before),elf,"-o",patch],w)
    h=hashlib.sha256()
    length=0
    p=subprocess.Popen(["zstd","-q","-f","-d","--patch-from="+str(before),str(patch),"-c"],
                       stdout=subprocess.PIPE,stderr=subprocess.PIPE,cwd=w)
    with p.stdout:
        while raw:=p.stdout.read(1<<20):
            h.update(raw);length+=len(raw)
    err=p.stderr.read();p.stderr.close()
    s.need(p.wait()==0 and not err and length==elf.stat().st_size and h.hexdigest()==info["elf_sha256"],
           "compact ELF replay did not return exact approved bytes")
    # Link file retains relative canonical names. Its generated ASM,
    # objects and zstd stream remain private; only hashes are shareable.
    paths={
        ".splat/usa/mnsg.ld": plan.encode(),
        NATIVE_SRC:(s.ROOT/"combined_switches.c").read_bytes(),
        TAIL_S:(w/"tail.s").read_bytes(),
        DATA_S["head"]:(scoped/"d_head.s").read_bytes(),
        DATA_S["alias_next"]:(scoped/"d_alias_next.s").read_bytes(),
        DATA_S["suffix"]:(scoped/"d_tail.s").read_bytes(),
    }
    for n,p in entries.items():
        if n != SHADOW:
            paths[n]=p.read_bytes()
    hashes={}
    for n,data in paths.items():
        p=out/n;p.parent.mkdir(parents=True,exist_ok=True)
        with p.open("xb") as f:
            f.write(data)
        hashes[n]=hashlib.sha256(data).hexdigest()
        s.need(s.sha(p)==hashes[n],"compact relative member changed")
    receipt={"prior_elf":s.PRIOR_ELF,"candidate_elf":h.hexdigest(),"bytes":length,
             "patch_sha256":s.sha(patch),"relative_member_hashes":hashes,
             "round_trip_exact":True}
    (out/"out.json").write_text(json.dumps(receipt,indent=2)+"\n")
    return receipt


def apply_durable(base,work,w,linkdir,plan,entries,info,elf,img,scoped):
    # Caller supplies the isolated mutable *trial* checkout, never the
    # materialized predecessor overlay used by the dry run.
    checked=(base,base/"build",base/BD,base/".splat",base/LDD,base/"src",base/"asm")
    s.need(all(not p.is_symlink() and p.resolve().is_relative_to(base) for p in checked),
           "refusing durable adoption into an aliased tree")
    # Name the capacity blocker before placing even the first candidate file.
    # The two verified output streams coexist briefly with the prior trial ELF.
    needed=elf.stat().st_size+img.stat().st_size+(5<<20)
    s.need(shutil.disk_usage(base).free>=needed,
           f"durable adopted output needs {needed} free bytes in the isolated trial tree")
    obj2src={BODY:(NATIVE_SRC,s.ROOT/"combined_switches.c"),TAIL:(TAIL_S,w/"tail.s"),
             DATA_LINK["head"]:(DATA_S["head"],scoped/"d_head.s"),
             DATA_LINK["alias_next"]:(DATA_S["alias_next"],scoped/"d_alias_next.s"),
             DATA_LINK["suffix"]:(DATA_S["suffix"],scoped/"d_tail.s")}
    staged=[]
    for path,(src,contents) in obj2src.items():
        dest=base/path;source=base/src
        s.need(not (dest.exists() or dest.is_symlink() or source.exists() or source.is_symlink()),
               "candidate output collision")
        s.need(dest.resolve().is_relative_to(base) and source.resolve().is_relative_to(base),
               "temporary candidate path escaped isolated trial")
        staged.append((contents,source));staged.append((entries[path],dest))
    s.need(s.sha(base/BD/"mnsg.elf")==s.PRIOR_ELF and (base/LDD/"mnsg.ld").is_file(),"predecessor moved during readonly proof")
    for path,out in staged:
        out.parent.mkdir(parents=True,exist_ok=True)
        with path.open("rb") as fin,out.open("xb") as fout:
            shutil.copyfileobj(fin,fout)
        s.need(s.sha(path)==s.sha(out),"adopted relative candidate dependency differs")
    # Replace symlinks by new regular staged files, never write through an
    # inherited symlink. All checks above were on these exact output streams.
    for data,dest in ((elf,base/BD/"mnsg.elf"),(img,base/BD/"mnsg.z64")):
        temp=dest.with_suffix(dest.suffix+".file13-verified")
        with data.open("rb") as r,temp.open("xb") as f:
            shutil.copyfileobj(r,f)
        s.need(s.sha(data)==s.sha(temp),"persisted proof output mismatch")
        os.replace(temp,dest)
    ld=base/LDD/"mnsg.ld";temp=ld.with_suffix(".file13-verified.ld")
    with temp.open("x") as handle:
        handle.write(plan)
    os.replace(temp,ld)


def trial(base,stock,repo,work,manifest,uv,*,published=None,low_disk=False,adopt=False,compact=None):
    # No formal receipt/working tree adoption can run from preliminary inputs,
    # even when the low-level trial function is called directly.
    if adopt or compact:
        s.need(not (adopt and compact),"choose raw durable adoption or compact handoff")
        s.need(published is not None,"durable adoption needs a verified published archive")
        s.validate_public_scope(REGION,published["commit"],s.PRIOR_ELF)
        s.need(published=={"commit":s.PUBLISHED_BASE,"source_targz_sha256":s.PUBLISHED_ARCHIVE_SOURCE_SHA256},
               "durable adoption scope differs from the approved live archive")
    rows=s.manifest(manifest)
    s.prior_proof(repo)
    work.mkdir(mode=0o700,parents=True,exist_ok=False)
    scoped=work/"original-owner"
    owner=local.prove(stock,stock/"config/usa/baserom.decompressed.z64",scoped,repo/"decomp"/"COMPILER_QUIRKS.md")
    return owner,link_check(stock,base,repo,work,rows,scoped,uv,low_disk=low_disk,adopt=adopt,published=published,compact=compact)


def main():
    p=argparse.ArgumentParser(description=__doc__)
    p.add_argument("--immutable-preliminary-build",type=Path,required=True)
    p.add_argument("--private-stock-build",type=Path,required=True)
    p.add_argument("--source-tree",type=Path,required=True)
    p.add_argument("--scratch",type=Path,required=True)
    p.add_argument("--uv",required=True)
    a=p.parse_args()
    trial(a.immutable_preliminary_build.resolve(),a.private_stock_build.resolve(),a.source_tree.resolve(),
          a.scratch.resolve(),s.ROOT/"usa-candidates.json",a.uv,low_disk=True)


if __name__=="__main__":
    main()
