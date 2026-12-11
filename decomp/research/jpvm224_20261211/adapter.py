"""Fixed single Japan-0 VM handler; operate only on the runner's isolated trial."""
from pathlib import Path
import hashlib
import json
import os
import shutil
import subprocess
import sys

from . import scope as s
from decomp.consolidated_batch_promotion import cross, opening
from decomp.glitch_g2_promotion import all_semantic_relocations
from decomp.inventory import summarize_inventory
from decomp.japan_cright_promotion import c_identities
from decomp.research.jpdispatch192_20261210.audit_raw import view, digest

ROOT = Path(__file__).resolve().parent
BUILD = Path("build/japan_0")
LD = Path(".splat/japan_0/mnsg.ld")
FILE_MAP = {
    "native.o": BUILD/"src/jpvm224_20261211/jp-vm-assign.c.o",
    **{k+".o": BUILD/f"asm/japan_0/jpvm224_{v}.s.o" for k,v in
       (("tt","text_tail"),("dh","data_head"),("dt","data_tail"))},
}

def sha(p):
    with p.open("rb") as f:
        return hashlib.file_digest(f,"sha256").hexdigest()

def read_raw(p):
    with p.open("rb") as f:
        return view(f,sha(p))

def run(region,checkout,pristine,manifest,work,base_commit,prior,uv,jobs):
    co, stock, m, w = (Path(x).resolve() for x in (checkout,pristine,manifest,work))
    s.need((region,base_commit,prior)==("japan_0",s.BASE,s.PRIOR) and co!=stock
           and m==ROOT/"japan_0-candidates.json" and sha(m)==s.MANIFEST,"Incorrect VM224 trial inputs")
    w.mkdir(mode=0o700)
    prev=co/BUILD/"mnsg.elf"; old=co/LD
    elf=w/"canonical.elf"; native=w/"scoped"; ref=w/"reference"
    s.need(sha(prev)==prior,"Wrong trial predecessor")
    rows=json.loads(m.read_bytes())
    for manifest_key, harness_name in (("source", "jp-vm-assign.c"),
                                        ("negative_source", "jp-vm-assign-negative.c")):
        s.need((ROOT / rows[0][manifest_key]).read_bytes() == (ROOT / harness_name).read_bytes(),
               "Manifest and native proof source differ: " + harness_name)
    log=w/"trial.log"
    def command(args, cwd=co):
        with log.open("ab") as out:
            subprocess.run(list(map(str,args)),cwd=cwd,stdout=out,stderr=out,check=True)
    command([sys.executable,ROOT/"prove.py","--project",co,"--overlay",co,"--stock",stock,
             "--repo",ROOT.parents[2],"--work",native])
    scope=json.loads((native/"receipt.json").read_bytes())
    command([sys.executable,ROOT/"whole_rom.py","--scoped-work",native,"--projection",ROOT/"relocation-projection.json",
             "--overlay",co,"--pre-overlay",co,"--stock",stock,"--repo",ROOT.parents[2],"--out",ref])
    independent=json.loads((ref/"whole-rom-proof.json").read_bytes())
    s.need(independent["native"]["raw_digest"]==independent["independent"]["raw_digest"]==s.RAW
           and independent["native"]["both_roms_exact"] and independent["independent"]["both_roms_exact"],"Independent reference mismatch")
    base=old.read_text()
    for obj,sect,names in [("colabwave125_029_000.s.o",".text",("native.o","tt.o")),
                            ("data/main_3D810.rodata.s.o",".rodata",("dh.o","native.o","dt.o"))]:
        anchor=f"build/japan_0/asm/japan_0/{obj}({sect});"
        s.need(base.count(anchor)==1,"Owner is not unique")
        base=base.replace(anchor,"\n        ".join(f"{FILE_MAP[name]}({sect});" for name in names))
    new=w/"durable.ld";new.write_text(base)
    s.need(sha(new)==s.PLAN,"Unexpected linker splice")
    for path in (*FILE_MAP.values(),LD,BUILD/"mnsg.elf"):
        dest=co/path
        s.need(not dest.is_symlink() and all(not parent.is_symlink() for parent in dest.parents if parent.is_relative_to(co)),"Symlink in durable output")
    installed=[]
    def link(script, path):
        command(["mips-linux-gnu-ld","-T",script,"-T",".splat/japan_0/undefined_syms_auto.ld","-T",".splat/japan_0/undefined_funcs_auto.ld","--no-check-sections","--emit-relocs","-o",path])
    try:
        for k,v in FILE_MAP.items():
            dest=co/v
            dest.parent.mkdir(parents=True,exist_ok=True)
            with dest.open("xb") as dst:
                installed.append(dest)
                with (native/k).open("rb") as src: shutil.copyfileobj(src,dst)
        link(new,elf)
        s.need(sha(elf)==s.CANDIDATE,"Durable ELF mismatch")
        pp,pa,pg,pr=read_raw(prev); ep,ea,eg,er=read_raw(elf)
        markers=pg-eg
        s.need(ep==pp and ea==pa and not eg-pg and markers.total()==1 and {x[0] for x in markers}=={s.NAME+".NON_MATCHING"} and digest(er)==s.RAW,"Allocation, marker or raw graph drift")
        old_c,new_c=c_identities(prev),c_identities(elf)
        s.need(new_c-old_c=={s.NAME} and not old_c-new_c,"Wrong ownership change")
        f1,f2=cross._funcs(prev),cross._funcs(elf)
        g1,g2=opening.stable_globals(prev),opening.stable_globals(elf)
        s.need(f1==f2 and g1==g2,"Function/global identity drift")
        before,n0,h0=all_semantic_relocations(prev); after,n1,h1=all_semantic_relocations(elf)
        removed=[list(x) for x in sorted((before-after).elements())]
        added=[list(x) for x in sorted((after-before).elements())]
        strict=summarize_inventory(*(subprocess.check_output(["readelf","-Ws",str(path)],text=True) for path in (prev,elf)),{s.NAME})
        staged=co/BUILD/"src/jpvm224_20261211/jp-vm-assign.c"
        with staged.open("xb") as dst:
            installed.append(staged)
            dst.write((ROOT/rows[0]["source"]).read_bytes())
        row=rows[0]
        source_control=scope["negative_C_code_size"]==240 and "changed assignment rejected" in scope["host"]
        wrong_control=scope["wrong_destination_control"]["rejected"] is True
        padding_control=all(scope[k] is True for k in ("untrimmed_rejected_due_to_two_live_boundary_assertions","nonzero_tail_rejected","relocation_into_tail_rejected"))
        proof=dict(region=region,requested=1,staged=1,stage="completed_trial",base_commit=base_commit,source_manifest_sha256=s.MANIFEST,
          compiler_sha256=scope["cc_sha256"],prior_elf_sha256=prior,candidate_elf_sha256=sha(elf),expanded_sha1="6f8745fecc3a5e7d4918c7a73353eb0726116ded",expanded_bytes=33554432,retail_sha1="9843ee979b5f6c80f5eda85df0baed9ae7c4e73b",
          function_identities=sum(f2.values()),stable_globals=sum(g2.values()),observed_new_ownership=1,status="PASSED_G2_LOCAL",
          expanded_rom_exact=True,retail_exact=True,function_identity_exact=True,globals_exact=True,ownership_exact=True,
          semantic_relocations_exact=False,semantic_relocations_dual_reference_exact=True,semantic_relocations_before=n0,
          semantic_relocations_after=n1,semantic_relocation_sha256=h1,errors=[],blocked=[],function_removed=[],function_added=[],
          globals_removed=[],globals_added=[],relocations_added=added,relocations_removed=removed,first_rom_mismatch=None,
          guarded_abs_restorations=[],strict_inventory=strict,native=[dict(name=s.NAME,native_exact=True,negative_rejected=source_control,
            offset=row["rom_offset"],size=row["original_bytes"],source_sha256=row["source_sha256"],prior_research_outcome=row["compiler_quirk_outcome"])],
          vm224_provenance=dict(raw=digest(er),linker=sha(new),expanded=independent["native"]["expanded_sha256"],retail=independent["native"]["retail_sha256"],
            funcs=sum(f2.values()),ownership_gain=sorted(new_c-old_c),ownership_loss=sorted(old_c-new_c),
            changed_c_rejected=source_control,wrong_table_target_rejected=wrong_control,padding_overreach_rejected=padding_control,independent_raw_exact=True))
        cfg=dict(added=1,bytes=224,manifest_sha256=s.MANIFEST,prior_elf_sha256=prior,elf_sha256=sha(elf),
                 relocs_before=n0,relocs_after=n1,relocation_sha=h1,guarded_abs=[],sdk_flags={})
        s.check_proof(region,rows,dict(id=s.NS,namespace=s.NS,base_commit=s.BASE,research_dir="research/"+s.NS,japan_0=cfg),
                      proof,dict(elf_sha256=prior,count=n0,sha=h0))
        s.need(sha(prev)==s.PRIOR,"Prior changed before adoption")
        # Files are replaced, never overwritten through a shared snapshot inode.
        script_tmp=old.with_name(old.name+".jpvm224.tmp")
        with script_tmp.open("xb") as f:f.write(new.read_bytes())
        os.replace(script_tmp,old)
        elf_tmp=prev.with_name(prev.name+".jpvm224.tmp")
        link(LD,elf_tmp)
        s.need(sha(elf_tmp)==sha(elf),"Adopted replay mismatch")
        os.replace(elf_tmp,prev)
        (w/"summary.json").write_text(json.dumps(proof,indent=2)+"\n")
        return proof
    except BaseException:
        # Failed trials are marked unusable; no canonical snapshot was mutated.
        (w/"FAILED").touch()
        raise
