"""Four scoped JP PC16 provenance cases; no compiler code or relocation rewrite."""
from collections import Counter
from pathlib import Path
from types import SimpleNamespace
import hashlib,json,re,subprocess,sys
from decomp.consolidated_batch_promotion import stage,cross,opening,glitch,jp55,probe,inventory
from decomp.research.wave194_20261125.abs_metadata import restore

REGION="japan_0"
BASE="c8ea41b7f42700efad5cb4a9cad8c399e120e9ac"
PRIOR="a8cb162a44304e9b9cd298bc969a569c409faabaf5ea53c8084a4de0d980b232"
SCOPE={
 "func_080007D8_6B3B38":("file_26",0x080007F8,0x0800087C,".L0800087C_6B3BDC"),
 "func_080002E0_6B13B0":("file_24",0x08000340,0x08000360,".L08000360_6B1430"),
 "func_0800515C_6C931C":("file_30",0x08005188,0x080051A0,".L080051A0_6C9360"),
 "func_08003FAC_6D7AAC":("file_32",0x08003FC8,0x08004018,".L08004018_6D7B18"),
}
sha=lambda b:hashlib.sha256(b).hexdigest()
def run(args,cwd,log):
 with Path(log).open("w") as f:subprocess.run([str(x) for x in args],cwd=cwd,stdout=f,stderr=subprocess.STDOUT,check=True)
def gl(text,n):
 return [tuple(x.split()[1:]) for x in text.splitlines() if x.split() and x.split()[-1]==n]
def symbols(p):
 return subprocess.check_output(["readelf","-Ws",p],text=True)
def block(path,n):
 t=path.read_text();ms=list(jp55.BLOCK.finditer(t)); found=[m for m in ms if m["name"]==n]
 assert len(found)==1,(path,n);m=found[0];return t[:ms[0].start()],t[m.start():m.end()]

def prove(co,base,w,prior,trial,manifest,uv):
 co,base,w,prior,trial,manifest=(Path(x).resolve() for x in (co,base,w,prior,trial,manifest))
 w.mkdir(parents=True,exist_ok=False)
 d=json.loads(trial.read_text());doc=json.loads((co/"build/japan_0/neighbor200-stage.json").read_text())
 assert sha(prior.read_bytes())==PRIOR and d["region"]==REGION and d["requested"]==len(doc["functions"])==98
 assert len(d["native"])==98 and all(x.get("native_exact") and x.get("negative_rejected") and not x.get("error") for x in d["native"])
 assert not d["blocked"]
 rows={x["name"]:x for x in doc["functions"]};assert set(SCOPE)<=rows.keys()
 manifest_rows=json.loads(manifest.read_text())
 assert {x["name"]:x["source_sha256"] for x in manifest_rows}=={x["name"]:x["source_sha256"] for x in d["native"]}
 r=REGION; rom=stage.original(co,r); inputs=[co/f'build/{r}'/(x["staged_path"]+".o") for x in doc["functions"]]
 assert rom==stage.original(base,r)
 ld0=(co/f".splat/{r}/mnsg.ld").read_text()
 ld=ld0; sections={}
 named=glitch.all_semantic_relocations(prior)
 original_syms=symbols(prior);gf=opening.stable_globals(prior);ff=cross._funcs(prior)
 removed=Counter()
 for n,(section,branch,target,label) in SCOPE.items():
  x=rows[n];off=x["rom_offset"];z=x["original_bytes"];v=x["vma"]
  path=base/"asm"/r/x["owner"];active=co/x["active_owner"]
  assert x["section"]==section and v<=branch<target<v+z
  probe.get_original_splat_lines(path,n,off,v,z,rom[off:off+z])
  header,orig=block(path,n);_,glob=block(active,n)
  annot=r"(?m)^\s*\.globl "+re.escape(label)+r"\s*\n"
  assert len(re.findall(annot,glob))==1 and re.sub(annot,"\n",glob).split()==orig.split()
  assert re.search(r"(?m)^[ \t]*"+re.escape(label)+r":[ \t]*$",orig)
  witnesses=[line for line in orig.splitlines() if label in line and re.search(r"/\* [0-9A-F]+ "+f"{branch:08X} ",line)]
  assert len(witnesses)==1
  key=(".rel."+section,branch,"R_MIPS_PC16",target,label)
  assert named[0][key]==1
  removed[key]=1
  nn=[k for k,c in named[0].items() if k[4]==label and k!=key]
  assert len(nn)==2 and {k[2] for k in nn}=={"R_MIPS_HI16","R_MIPS_LO16"}
  orig_id=gl(original_syms,label)
  assert len(orig_id)==1 and orig_id[0][0:5]==(f"{target:08x}","0","NOTYPE","GLOBAL","DEFAULT") and orig_id[0][5].isdigit()
  needle=f"build/{r}/{x['staged_path']}.o(.text);"
  alias=f"{label} = . + {target-v:#x};"
  assert ld.count(needle)==1 and label not in ld
  ld=ld.replace(needle,alias+"\n        "+needle,1)
  if ".include" not in header:header='.include "macro.inc"\n.set noat\n.set noreorder\n.set gp=64\n.section .text, "ax"\n'
  objects={}
  for mode,body in (("original-local",orig),("prior-global",glob)):
   stem=w/f"{n}-{mode}"
   ass=stem.with_suffix(".s");obj=stem.with_suffix(".o")
   ass.write_text(header+body+"\n")
   run(["mips-linux-gnu-as","-EB","-mtune=vr4300","-march=vr4300","-mabi=32","-Iinclude","-I.","-o",obj,ass],co,stem.with_suffix(".log"))
   glitch.check_nontext(obj);cross._trim_object(obj,z,rom[off:off+z])
   objects[mode]=obj
  sections[n]=dict(alias=alias,needle=needle,label=label,target=target,vma=v,branch_vma=branch,section=section,
                   owner=x["owner"],size=z,rom_offset=off,original_asm_sha256=sha(orig.encode()),
                   prior_asm_sha256=sha(glob.encode()),native_obj_sha256=sha((co/f"build/{r}"/(x["staged_path"]+".o")).read_bytes()),objects=objects)
 def link(tag,text,expected_error=None):
  script=w/f"{tag}.ld";out=w/f"{tag}.elf";log=w/f"{tag}.log";script.write_text(text)
  args=["mips-linux-gnu-ld","-T",script,"-T",f".splat/{r}/undefined_syms_auto.ld","-T",f".splat/{r}/undefined_funcs_auto.ld","--no-check-sections","--emit-relocs","-o",out]
  if expected_error:
   p=subprocess.run([str(x) for x in args],cwd=co,stdout=subprocess.PIPE,stderr=subprocess.STDOUT,text=True)
   log.write_text(p.stdout);assert p.returncode!=0 and "undefined reference" in p.stdout and expected_error in p.stdout
   return
  run(args,co,log);return out
 native=link("native",ld)
 def relcheck(elf,delta):
  x=glitch.all_semantic_relocations(elf);assert x[0]==named[0]-delta and named[0]-x[0]==delta
  return x
 relcheck(native,removed)
 # Run the same existing ABS metadata guard, only after the complete
 # expected (and later independently linked) delta is authenticated.
 fixes=restore(co,r,inputs,gf,opening.stable_globals(native))
 if fixes:native=link("native-guarded",ld)
 assert all(row["native_obj_sha256"]==sha((co/f"build/{r}"/(rows[n]["staged_path"]+".o")).read_bytes()) for n,row in sections.items())
 def check_image(elf,tag,delta):
  rel=relcheck(elf,delta); assert cross._funcs(elf)==ff and sum(ff.values())==7376 and opening.stable_globals(elf)==gf
  sy=symbols(elf)
  for row in sections.values():assert gl(sy,row["label"])==gl(original_syms,row["label"])
  img=w/f"{tag}.z64"
  run(["mips-linux-gnu-objcopy","-O","binary","--pad-to=0x2000000","--gap-fill=0x00",elf,img],co,w/f"{tag}-objcopy.log")
  assert img.read_bytes()==rom
  return img,dict(elf_sha256=sha(elf.read_bytes()),expanded_sha1=hashlib.sha1(rom).hexdigest(),
                  relocs=rel[1],relocation_sha256=rel[2],full_rom_exact=True,full_relocations_exact=True,
                  function_identities_exact=True,stable_globals_exact=True,label_identities_exact=True)
 img,native_proof=check_image(native,"native",removed)
 sy=symbols(native);cert=inventory.summarize_inventory(original_syms,sy,set(rows))
 _,oldmark=inventory.parse_inventory_symbols(original_syms);_,newmark=inventory.parse_inventory_symbols(sy)
 assert not newmark-oldmark and oldmark-newmark==set(rows) and not cert["size_annotation_differences"]
 retail=w/"retail.z64"
 run([uv,"run","python","tools/rommy.py","compress","--input",img,"--output",retail,"--manifest",f"config/{r}/rommy.yaml","--pad","--verify"],co,w/"retail.log")
 ret=retail.read_bytes();assert ret==(co/f"config/{r}/baserom.z64").read_bytes();retail.unlink()
 refs={}
 for mode,delta in (("original-local",removed),("prior-global",Counter())):
  script=ld
  for n,row in sections.items():
   needle=row["needle"];obj=row["objects"][mode];assert script.count(needle)==1
   script=script.replace(needle,f"{obj}(.text);",1)
   if mode=="prior-global":script=script.replace(row["alias"],"",1)
  ref=link(mode,script);refimg,z=check_image(ref,mode,delta);refs[mode]=z;refimg.unlink();ref.unlink()
 for n,row in sections.items():
  assert ld.count(row["alias"])==1
  link("missing-alias-"+n,ld.replace(row["alias"],"",1),expected_error=row["label"])
 result=dict(status="PASSED_G2_DUAL_REFERENCE_LOCAL",region=r,base_commit=BASE,prior_elf_sha256=PRIOR,
       source_manifest_sha256=sha(manifest.read_bytes()),compiler_sha256=stage.COMPILER_SHA,
       staged=98,native=d["native"],candidate_elf_sha256=native_proof["elf_sha256"],native_proof=native_proof,retail_exact=True,
       retail_sha1=hashlib.sha1(ret).hexdigest(),original_function_identities=7376,stable_globals=sum(gf.values()),
       ownership_exact=True,strict_inventory=cert,reference_links=refs,
       metadata_only_guarded_abs=fixes,stock_named_predecessor_exact=False,
       ordinary_graph_delta_removed=[list(k) for k in sorted(removed)],ordinary_graph_delta_added=[],
       section_relative_aliases=[{k:v for k,v in x.items() if k!="objects"} for x in sections.values()],
       omission_controls_rejected=4,native_code_and_relocation_records_unmodified=True)
 (w/"summary.json").write_text(json.dumps(result,indent=2)+"\n")
 # Snapshot can serve as a read-only donor baseline after the strict dual proof.
 (co/f".splat/{r}/mnsg.ld").write_text(ld)
 for src,dst in ((native,co/f"build/{r}/mnsg.elf"),(img,co/f"build/{r}/mnsg.z64")):
  dst.write_bytes(src.read_bytes())
 print("Dual-reference G2 Japan 98 PASS",native_proof,flush=True)
 return result

def canonical(local):
    """Return a normal registry-shaped receipt with the scoped comparator result."""
    n=local["native_proof"]
    p=local["reference_links"]["prior-global"]
    return dict(region=REGION,requested=98,staged=98,stage="completed_trial",
        base_commit=BASE,source_manifest_sha256=local["source_manifest_sha256"],
        compiler_sha256=local["compiler_sha256"],prior_elf_sha256=PRIOR,
        candidate_elf_sha256=n["elf_sha256"],expanded_sha1=n["expanded_sha1"],
        expanded_bytes=33554432,retail_sha1=local["retail_sha1"],function_identities=7376,
        semantic_relocations_before=p["relocs"],semantic_relocations_after=n["relocs"],
        semantic_relocation_sha256=n["relocation_sha256"],stable_globals=local["stable_globals"],
        observed_new_ownership=98,status="PASSED_G2_LOCAL",expanded_rom_exact=True,retail_exact=True,
        function_identity_exact=True,globals_exact=True,ownership_exact=True,
        semantic_relocations_exact=False,pc16_dual_reference_exact=True,
        errors=[],blocked=[],function_removed=[],function_added=[],globals_removed=[],globals_added=[],
        relocations_removed=local["ordinary_graph_delta_removed"],relocations_added=[],first_rom_mismatch=None,
        guarded_abs_restorations=local["metadata_only_guarded_abs"],strict_inventory=local["strict_inventory"],
        native=local["native"],pc16_reference_links=local["reference_links"],pc16_native_link=n,
        pc16_aliases=local["section_relative_aliases"],pc16_omission_controls=local["omission_controls_rejected"],
        pc16_native_records_unmodified=local["native_code_and_relocation_records_unmodified"])

def check_registry(batch,rows,proof,prior_head):
    """Fail closed: original #343, four particular records, all other full link evidence."""
    from decomp.batch_registry import need
    expected_before={"elf_sha256":PRIOR,"count":80690,
                     "sha":"8a85f952f9a1cb07028b40fd354e1bec77db3036838ec696244f453b753a43d8"}
    expected_elf="70530c00e80620a1148cafe97c7ac071ea6859738a77bfb2dd3d182b7dd5a21e"
    expected_sha="283a9d05400c7c6ea75a8ca95d473ad10835a291d66a72247674ed44edec69d0"
    need(batch["id"]==batch["namespace"]=="neighbor200" and batch["base_commit"]==BASE
         and batch["research_dir"]=="research/neighbor200_20261205" and {"usa","japan_0"}<=batch.keys(), "wrong neighbor200 scope")
    need(prior_head==expected_before and proof["prior_elf_sha256"]==PRIOR,"wrong named predecessor")
    expected=sorted([[".rel."+sec,branch,"R_MIPS_PC16",v,label] for sec,branch,v,label in SCOPE.values()])
    need(proof.get("pc16_dual_reference_exact") is True and proof.get("semantic_relocations_exact") is False
         and sorted(proof["relocations_removed"])==expected and proof["relocations_added"]==[],
         "wrong neighbor200 PC16 graph delta")
    need(proof["candidate_elf_sha256"]==expected_elf and proof["pc16_native_records_unmodified"] is True
         and proof["pc16_omission_controls"]==4,"missing native or alias controls")
    aliases={x["label"]:x for x in proof["pc16_aliases"]}
    need(len(aliases)==len(proof["pc16_aliases"])==4,"duplicate/missing aliases")
    byname={x["name"]:x for x in rows}
    for n,(sec,b,t,label) in SCOPE.items():
        x=aliases[label];row=byname[n]
        need((x["section"],x["branch_vma"],x["target"],x["owner"],x["rom_offset"],x["size"],x["vma"])
             ==(sec,b,t,row["owner"],row["rom_offset"],row["original_bytes"],row["vma"])
             and row["vma"]<=b<t<row["vma"]+row["original_bytes"],"wrong alias identity")
        need(all(re.fullmatch(r"[0-9a-f]{64}",x[k]) for k in ("original_asm_sha256","prior_asm_sha256","native_obj_sha256")),
             "missing alias provenance hash")
    links=proof["pc16_reference_links"]
    need(links.keys()=={"original-local","prior-global"},"both independent references required")
    checks=("full_rom_exact","full_relocations_exact","function_identities_exact","stable_globals_exact","label_identities_exact")
    for t, rec, h in ((80686,proof["pc16_native_link"],expected_sha),(80686,links["original-local"],expected_sha),
                     (80690,links["prior-global"],expected_before["sha"])):
        need(rec["relocs"]==t and rec["relocation_sha256"]==h and rec["expanded_sha1"]==proof["expanded_sha1"]
             and all(rec[k] is True for k in checks),"unverified independent ROM/graph")
    need(proof["pc16_native_link"]["elf_sha256"]==expected_elf
         and len({expected_elf,links["original-local"]["elf_sha256"],links["prior-global"]["elf_sha256"]})==3,
         "reference links must be independent")

if __name__=="__main__":
 prove(*sys.argv[1:])
