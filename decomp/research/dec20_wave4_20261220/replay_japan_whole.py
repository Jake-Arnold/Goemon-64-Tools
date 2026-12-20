"""Replay the Japan Wave 4 source against the pinned #425 selected tree."""
import argparse
from collections import Counter
import importlib
import json
import os
from pathlib import Path
import re
import shutil
import subprocess
import zipfile

from decomp import paired_replay as p
from decomp.inventory import summarize_inventory
from decomp.native251_promotion import restore_undefined_type
from decomp.probe import Elf32
from decomp.usa_opening_new2_promotion import stable_globals
from . import scope

R = "japan_0"
ROOT = Path(__file__).resolve().parent


def equivalent(reference, compiled):
    """Compare section semantics and bytes, ignoring only non-loaded debug data."""
    x, y = Elf32(reference), Elf32(compiled)
    assert x.names == y.names and x.kind == y.kind
    assert x.data[:32] == y.data[:32] and x.data[36:52] == y.data[36:52]
    assert not {".rel.mdebug", ".rela.mdebug"}.intersection(x.names)
    for i, n in enumerate(x.names):
        a, b = x.sections[i], y.sections[i]
        assert a[:4] == b[:4] and a[6:] == b[6:]
        if n == ".mdebug":
            assert a[2] == b[2] == 0
        else:
            assert a[5] == b[5] and x.payload(i) == y.payload(i), n


def main():
    cli = argparse.ArgumentParser(description=__doc__)
    for name in ("delta", "parent", "stock", "python", "output"):
        cli.add_argument("--" + name, type=Path, required=True)
    a = cli.parse_args()
    from decomp.research.jpdispatch192_20261210.audit_raw import view, digest
    binding = importlib.import_module(".japan-replay.file13_reloc_binding", __package__)
    assert __debug__
    for k, v in vars(a).items():
        setattr(a, k, v.absolute() if k == "python" else v.resolve())
    p.file_pin(a.delta, "f3aaf7afb4c56403e671494f828ced4cfbbd241885840319ebbc2ccf71f444fc")
    for tool, expected in p._BIN.items():
        p.file_pin(Path(shutil.which("mips-linux-gnu-" + tool)).resolve(), expected)
    cc = a.stock/"tools/ido-5.3/cc"
    p.file_pin(cc.resolve(), "76d796c9591c9f5504949f85b29c32a6039a663791afe2f36f34ca18425b64d0")
    d = a.stock/f"config/{R}"
    original, retail = (d/q for q in ("baserom.decompressed.z64", "baserom.z64"))
    raw = original.read_bytes()
    with zipfile.ZipFile(a.delta) as z:
        receipt = json.loads(z.read("receipt.json"))
        first = json.loads(z.read("linked-proof.json"))
        old = json.loads(z.read("parent-map.json"))
        new = json.loads(z.read("object-map.json"))
        overlays = {n.removeprefix("overlay/"): z.read(n)
                    for n in z.namelist() if n.startswith("overlay/")}
    assert receipt["region"] == R and first["new_count"] == 4 and first["retained_callers"] == 2
    assert p.inputs(a.parent, R) == receipt["parent_successor"]
    assert p.sha(raw) == receipt["expanded"] and p.digest(retail) == receipt["retail"]
    oldelf = a.parent/f"build/{R}/mnsg.elf"
    p.file_pin(oldelf, receipt["parent_elf"])
    w = a.output
    w.mkdir(mode=0o700, exist_ok=False)
    def put(n, data):
        path = w/n
        assert path.resolve().is_relative_to(w)
        path.parent.mkdir(parents=True, exist_ok=True)
        path.write_bytes(data)
        return path
    def run(tag, *argv, cwd=w):
        with (w/(tag+".log")).open("xb") as f:
            subprocess.run(argv,cwd=cwd,stdin=subprocess.DEVNULL,stdout=f,
                           stderr=subprocess.STDOUT,timeout=240,check=True)
    changed = {k for k,v in new.items() if v!=old.get(k)}
    layout = f".splat/{R}/mnsg.ld"
    ldnames = {f".splat/{R}/{n}" for n in ("mnsg.ld","undefined_syms_auto.ld","undefined_funcs_auto.ld")}
    assert changed == set(receipt["changed_objects"]) and old.keys()-new.keys() == set(receipt["retired_objects"])
    assert overlays.keys() == changed | ldnames
    for k in ldnames:
        put(k, overlays[k])
    for k,h in old.items():
        p.file_pin(a.parent/k,h)
    for k,h in new.items():
        if k in changed:
            p.file_pin(put(k,overlays[k]),h)
        else:
            target=w/k
            assert target.resolve().is_relative_to(w)
            target.parent.mkdir(parents=True,exist_ok=True)
            os.link(a.parent/k,target)
    assert p.inputs(w,R)==receipt["successor"]
    linked = w/layout
    fragment_names = {f'build/{R}/'+x["path"]+".o" for x in first["fragment_checks"]}
    assert len(fragment_names) == 2 and fragment_names | {
        x["object"] for x in first["functions"].values()} == changed
    old_view = Elf32(oldelf.read_bytes())
    original_globals = stable_globals(oldelf)
    negatives, unbound = {}, {}
    for name, x in first["functions"].items():
        offset, length = x["rom_offset"], x["size"]
        span = raw[offset:offset+length]
        assert p.sha(span)==x["code_sha256"]
        for role in ("candidate","negative") if x["promoted_c"] else ("candidate",):
            pin = x["positive_source"] if role=="candidate" else x["negative_source"]
            source = ROOT/"japan_0"/name/(role+".c")
            p.file_pin(source,pin)
            copy = put(f"native/{name}/{role}.c",source.read_bytes())
            obj=copy.with_suffix(".o")
            run(name+"-"+role,cc,*p.rp.FLAGS,"-o",obj,copy,cwd=a.stock)
            if x["promoted_c"]:
                bound=obj.with_suffix(".bound.o")
                b=binding.construct(obj,bound,name,old_view)
                assert b["site_count"]==len(binding.REVIEWED[name])
            else:
                bound=obj
            def trim(q):
                p.rp.glitch.check_nontext(q)
                p.rp.cross._trim_object(q,length,span)
                if "metadata_fix" in x:
                    assert name.endswith("636768")
                    restore_undefined_type(q,"D_801AB00",1,original_globals)
            trim(bound)
            if role=="candidate":
                equivalent(overlays[x["object"]],bound.read_bytes())
                if x["promoted_c"]:
                    trim(obj)
                    unbound[name]=obj
            else:
                negatives[name]=bound
    del old_view, original_globals
    assert len(negatives)==len(unbound)==4
    elf,rom=w/"verified.elf",w/"expanded.z64"
    def link(tag,out,script=linked):
        run(tag+"-link","mips-linux-gnu-ld","-T",script,"-T",
            linked.with_name("undefined_syms_auto.ld"),"-T",
            linked.with_name("undefined_funcs_auto.ld"),
            "--no-check-sections","--emit-relocs","-o",out)
    def expand(tag,image):
        run(tag+"-expand","mips-linux-gnu-objcopy","-O","binary",
            "--pad-to=0x2000000","--gap-fill=0x00",image,rom)
        return rom.read_bytes()
    link("positive",elf)
    p.file_pin(elf,receipt["elf"])
    assert expand("positive",elf)==raw
    with oldelf.open("rb") as f: before=view(f,receipt["parent_elf"])
    with elf.open("rb") as f: after=view(f,receipt["elf"])
    assert before[:2]==after[:2] and not (after[2]-before[2])
    assert Counter(x[0] for x in (before[2]-after[2]).elements())==Counter(
        x+".NON_MATCHING" for x in receipt["verified_names"])
    assert before[3]==after[3] and after[3].total()==receipt["typed_count"]
    assert digest(after[3])==receipt["typed_sha256"]
    rel=p.rp.glitch.all_semantic_relocations(elf)
    assert rel==p.rp.glitch.all_semantic_relocations(oldelf)
    assert rel[1:]==(receipt["named_count"],receipt["named_sha256"])
    inventory=summarize_inventory(p.symbols(oldelf),p.symbols(elf),receipt["verified_names"])
    assert inventory["newly_matching_c"]==4 and not inventory["size_annotation_differences"]
    assert not inventory["extra_positive_alias_entries"]
    del before
    pack=w/"retail.z64"
    codec=a.stock/"tools/rommy.py"
    p.file_pin(codec,"dfe522a4bdbf239d0ccf6a054492ba3eb9c5bf9f5cf6e1bc2f02b064eada6326")
    run("retail",a.python,"-I",codec,"compress","--input",rom,"--output",pack,
        "--manifest",d/"rommy.yaml","--pad","--verify")
    assert pack.read_bytes()==retail.read_bytes()
    control=w/"control.elf"
    pristine_plan=linked.read_text()
    def substituted(items):
        txt=pristine_plan
        for name,obj in items.items():
            sel=first["functions"][name]["object"]+"(.text);"
            assert txt.count(sel)==1
            txt=txt.replace(sel,str(obj)+"(.text);")
        return put("control.ld",txt.encode())
    first_byte={}
    for name,obj in negatives.items():
        link(name+"-code-negative",control,substituted({name:obj}))
        alternative=expand(name+"-code-negative",control)
        x=first["functions"][name]
        start,end=x["rom_offset"],x["rom_offset"]+x["size"]
        assert alternative[:start]==raw[:start] and alternative[end:]==raw[end:]
        first_byte[name]=p.first_diff(alternative,raw)-start
        assert first_byte[name]==x["negative_first_change"]
    link("binding-negative",control,substituted(unbound))
    assert expand("binding-negative",control)==raw
    with control.open("rb") as f: missing=view(f,p.digest(control))
    assert after[:3]==missing[:3]
    dropped,added=after[3]-missing[3],missing[3]-after[3]
    sites=Counter(tuple(v) for v in receipt["guarded_binding_sites"])
    for rows,label,kind in ((dropped,binding.HISTORICAL,"STT_FUNC"),(added,binding.DATA,"STT_OBJECT")):
        assert Counter((x[3],x[4]) for x in rows.elements())==sites and rows.total()==16
        assert all(x[5][0]==label and x[5][3:5]==("STB_GLOBAL",kind) for x in rows)
    assert Counter(x[:5]+x[6:] for x in dropped.elements())==Counter(x[:5]+x[6:] for x in added.elements())
    assert p.inputs(w,R)==receipt["successor"]
    put("native-replay-receipt.json",(json.dumps({
        "positive":receipt["elf"],"expanded":receipt["expanded"],"retail":receipt["retail"],
        "typed":receipt["typed_count"],"named":receipt["named_count"],
        "binding_negative_sites":sorted(sites.elements()),"negative_first_bytes":first_byte,
    },indent=2)+"\n").encode())
    print("PASS Japan source, exact whole-ROM, four code controls and binding-only control",flush=True)


if __name__=="__main__":
    main()
