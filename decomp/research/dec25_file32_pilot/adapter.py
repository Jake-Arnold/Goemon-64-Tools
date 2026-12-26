"""Scoped replay and registry validation for USA File32 actor initializer with original fixed-address phase binding."""
from __future__ import annotations
import hashlib, json, os, shutil, subprocess, sys
from pathlib import Path
from decomp.paired_replay import inputs

NS="dec25_file32_pilot"
BASE="9a45c107e62c0e8d7c4039a276c197472b076d5e"
NAME="func_08004668_6D3748"
HERE=Path(__file__).resolve().parent
REPLAY_SHA="9d6060e566fbc6ecaeba53c753b9c8dc4e147a1f2498c38bc2ffcd8bd5737d10"
TRIAL_SHA="92f32a8a3dcefe61f967ded335d559241f1840495c4eb8d5e02e8738f1d4629b"
MANIFEST_SHA="b20df35984c9d608f0aaa005ab66dc9d9584806ff1a86797feeaa15d5a7f32eb"
GRAPH_SHA="2aa21a2252460b324e572c31474a439f911990eb1662e0ed625d6320e93b2d45"
PARENT_ELF="b8ce3e6cd3f842c4f02d9e726930227da605290bbc5f7ce8d5b70e39e814796d"
CANDIDATE_ELF="b5ed89d07adaa31f904b2ccf34ae039fce53cda9c0c7359358bc9b4e4e8046e9"
PARENT={'ld_sha256':'55162f5bfb72f98773b1d3f64d8cf9e558cd215279e0c2aa81cdcae74b1f7bea','objects':7453,'objects_sha256':'e92afaab4cff43988e1fe24905a3c002fdbac1aa19f0630f47fccc56bb5c26f5','selectors':8168}

def sha(path):
    with Path(path).open("rb") as f: return hashlib.file_digest(f,"sha256").hexdigest()

def claims(batch, rows, proof):
    return NS in (batch["id"],batch["namespace"]) or batch["research_dir"]=="research/"+NS or any(x["name"]==NAME for x in rows) or "file32_four_trial_sha256" in proof

def check(root,batch,region,rows,proof,previous):
    from decomp import batch_registry as reg
    need=reg.need
    folder=root/"research"/NS
    cfg=batch["usa"]
    need(region=="usa" and batch["id"]==batch["namespace"]==NS and batch["research_dir"]=="research/"+NS and batch["base_commit"]==BASE and set(batch).isdisjoint({"japan_0"}), "File32 pilot region/scope")
    need(cfg["manifest_sha256"]==sha(folder/"usa-candidates.json")==MANIFEST_SHA and sha(folder/"full_replay.py")==REPLAY_SHA and sha(folder/"native-four-trials.json")==TRIAL_SHA, "File32 pilot source/trial drift")
    need(sha(root/cfg["proof"])==cfg["proof_sha256"] and reg.read(root/cfg["proof"])==proof and proof["file32_four_trial_sha256"]==TRIAL_SHA, "File32 pilot proof drift")
    need(previous=={"elf_sha256":PARENT_ELF,"count":82196,"sha":GRAPH_SHA}, "File32 pilot predecessor")
    need(len(rows)==1 and (rows[0]["name"],rows[0]["rom_offset"],rows[0]["original_bytes"],rows[0]["vma"],rows[0]["relocation_count"])==(NAME,0x6D3748,184,0x08004668,12), "File32 pilot identity")
    need(sha(folder/"receipt.json")=="c4096bc7b2225e1c1dfc42805b425a53bf881cb83208fef1b336473e63a3fcb8", "File32 isolated source witness drift")
    pilot=reg.read(folder/"native-four-trials.json")
    need(pilot["parent"]==PARENT and [x["trial"] for x in pilot["trials"]]==["first","repeat","shadow","negative"], "File32 native trial scope")
    a,b,s,n=pilot["trials"]
    need(a["selected"]==b["selected"]==proof["successor"] and a["raw_object_sha256"]==b["raw_object_sha256"] and a["elf"]==b["elf"]==cfg["elf_sha256"]==proof["candidate_elf_sha256"]==CANDIDATE_ELF, "File32 independent native repeat")
    need(s["elf"]==PARENT_ELF and [a["changed"],b["changed"],s["changed"],n["changed"]]==[[],[],[],[0x6D3777]], "File32 native changed-source control")
    need(a["binding"]==b["binding"] and a["binding"]["metadata_changes"]==n["binding"]["metadata_changes"]==5 and a["binding"]["anchor"]==n["binding"]["anchor"]=="func_080029C8_6D1AA8" and a["binding"]["raw_rel_sha"]==n["binding"]["raw_rel_sha"], "File32 fixed address original symbol declaration and control")
    need(all(x["graph_count"]==82196 and x["graph_sha256"]==GRAPH_SHA for x in (a,b,s,n)), "File32 complete named graph")
    need(a["retail_sha256"]==b["retail_sha256"]==s["retail_sha256"]==proof["retail_sha256"] and a["inventory"]==b["inventory"]==proof["strict_inventory"]==reg.read(root/cfg["inventory"]), "File32 full ROM/inventory proof")
    need(proof["parent_objects_sha256"]==PARENT["objects_sha256"] and proof["guarded_abs_restorations"]==[], "File32 parent/metadata scope")

def run(batch,region,co,pristine,work,uv,jobs):
    """Replay on separate disposable roots, re-check frozen evidence, then install."""
    from decomp import batch_registry as reg
    co,pristine,work=map(lambda p:Path(p).resolve(),(co,pristine,work))
    proof=reg.read(reg.ROOT/batch["usa"]["proof"])
    check(reg.ROOT,batch,region,reg.batch_rows(batch,region),proof,reg.named_relocation_head(reg.load_registry(),region,before_batch=NS))
    reg.need(inputs(co,region)==PARENT and sha(co/"build/usa/mnsg.elf")==PARENT_ELF, "File32 wrong selected predecessor")
    binutils=os.environ.get("GOEMON_MAIN_BINUTILS")
    if not binutils:
        ld=shutil.which("mips-linux-gnu-ld")
        binutils=str(Path(ld).absolute().parent) if ld else None
    reg.need(binutils is not None, "File32 pinned binutils unavailable")
    trial=work/NS
    python=os.environ.get("GOEMON_PYTHON",sys.executable)
    env=os.environ.copy()
    env["PYTHONPATH"]=str(reg.ROOT.parent)+os.pathsep+env.get("PYTHONPATH","")
    subprocess.run([sys.executable,str(HERE/"full_replay.py"),"--parent",str(co),"--upstream",str(pristine),"--work",str(trial),"--binutils",binutils,"--codec-python",python],env=env,check=True)
    reg.need(reg.read(trial/"result.json")==reg.read(HERE/"native-four-trials.json"), "File32 fresh full native receipt differs")
    reg.need(inputs(co,region)==PARENT and sha(co/"build/usa/mnsg.elf")==PARENT_ELF,"File32 parent altered by proof")
    replacements=[Path(".splat/usa/mnsg.ld"),Path("build/usa/mnsg.elf"),Path("build/usa/mnsg.z64"),Path("build/usa/asm/usa/promo367_110_tail.s.o"),Path("build/usa/src/dec25_file32_pilot")/(NAME+".c.o"),Path("src/dec25_file32_pilot")/(NAME+".c")]
    first=trial/"first"
    reg.need(inputs(first,region)==proof["successor"] and sha(first/"build/usa/mnsg.elf")==proof["candidate_elf_sha256"],"File32 successor mismatch")
    for rel in replacements:
        dst=co/rel
        dst.parent.mkdir(parents=True,exist_ok=True)
        temp=dst.with_name(dst.name+".file32-pending")
        with (first/rel).open("rb") as a,temp.open("xb") as b:shutil.copyfileobj(a,b)
        temp.replace(dst)
    reg.need(inputs(co,region)==proof["successor"] and sha(co/"build/usa/mnsg.elf")==proof["candidate_elf_sha256"] and sha(co/"build/usa/mnsg.z64")==proof["expanded_sha256"],"File32 installed successor mismatch")
    return proof
