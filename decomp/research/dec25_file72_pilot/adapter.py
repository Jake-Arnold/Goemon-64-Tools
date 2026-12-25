"""Scoped replay and registry validation for USA File72 actor initializer."""
from __future__ import annotations
import hashlib, json, os, shutil, subprocess, sys
from pathlib import Path
from decomp.paired_replay import inputs

NS="dec25_file72_pilot"
BASE="4ef322fb503061d238833539179fb32034104de6"
NAME="func_080015C8_732878"
HERE=Path(__file__).resolve().parent
REPLAY_SHA="e1df3eeca2bd42de1a3ea2aaf919a95a2459b82444c612172d2adaa5c363621f"
TRIAL_SHA="2b6db743c1615546a6c49b36b402ecadfa31ca52345de543a93712b6b09dc1cd"
MANIFEST_SHA="f9462646527f28ee526e0784240bec9c798cd908a9ec4c41103b8ed43d3fa9dd"
GRAPH_SHA="2aa21a2252460b324e572c31474a439f911990eb1662e0ed625d6320e93b2d45"
PARENT_ELF="2e1f355c813b5f77cd2802284c22e0cecd57f7a1f2999fffa9a1d362eed52a9c"
CANDIDATE_ELF="46391291eaadb6ae4e314e4a05d35c1b41b6fb3e4e0cd0ec9bd81dd28d51fae4"
PARENT={"selectors":8166,"objects":7451,"ld_sha256":"4b29bc27f69d68707cbc2a892d35f03843d9126a1b92166be8b84d1f1c882cca","objects_sha256":"97cca76881f58103974fd35d72b58c67f18d93c9eb35653614b7c9fa2a3ba5a6"}

def sha(path):
    with Path(path).open("rb") as f: return hashlib.file_digest(f,"sha256").hexdigest()

def claims(batch, rows, proof):
    return NS in (batch["id"],batch["namespace"]) or batch["research_dir"]=="research/"+NS or any(x["name"]==NAME for x in rows) or "file72_four_trial_sha256" in proof

def check(root,batch,region,rows,proof,previous):
    from decomp import batch_registry as reg
    need=reg.need
    folder=root/"research"/NS
    cfg=batch["usa"]
    need(region=="usa" and batch["id"]==batch["namespace"]==NS and batch["research_dir"]=="research/"+NS and batch["base_commit"]==BASE and set(batch).isdisjoint({"japan_0"}), "File72 pilot region/scope")
    need(cfg["manifest_sha256"]==sha(folder/"usa-candidates.json")==MANIFEST_SHA and sha(folder/"full_replay.py")==REPLAY_SHA and sha(folder/"native-four-trials.json")==TRIAL_SHA, "File72 pilot source/trial drift")
    need(sha(root/cfg["proof"])==cfg["proof_sha256"] and reg.read(root/cfg["proof"])==proof and proof["file72_four_trial_sha256"]==TRIAL_SHA, "File72 pilot proof drift")
    need(previous=={"elf_sha256":PARENT_ELF,"count":82196,"sha":GRAPH_SHA}, "File72 pilot predecessor")
    need(len(rows)==1 and (rows[0]["name"],rows[0]["rom_offset"],rows[0]["original_bytes"],rows[0]["vma"],rows[0]["relocation_count"])==(NAME,0x732878,440,0x080015C8,18), "File72 pilot identity")
    need(sha(folder/"receipt.json")=="f73746ebd54c3b01e48649c0397a9e924ae6d6b2e8f010d606b1526f3d43946a", "File72 isolated source witness drift")
    pilot=reg.read(folder/"native-four-trials.json")
    need(pilot["parent"]==PARENT and [x["trial"] for x in pilot["trials"]]==["first","repeat","shadow","negative"], "File72 native trial scope")
    a,b,s,n=pilot["trials"]
    need(a["selected"]==b["selected"]==proof["successor"] and a["raw_object_sha256"]==b["raw_object_sha256"] and a["elf"]==b["elf"]==cfg["elf_sha256"]==proof["candidate_elf_sha256"]==CANDIDATE_ELF, "File72 independent native repeat")
    need(s["elf"]==PARENT_ELF and [a["changed"],b["changed"],s["changed"],n["changed"]]==[[],[],[],[0x73299B]], "File72 native changed-source control")
    need(a["binding"]==b["binding"] and a["binding"]["negative_pool_mutations_rejected"]==16 and n["binding"]["negative_pool_mutations_rejected"]==16 and a["binding"]["original_owner_sha"]==n["binding"]["original_owner_sha"], "File72 literal owner and pool controls")
    need(all(x["graph_count"]==82196 and x["graph_sha256"]==GRAPH_SHA for x in (a,b,s,n)), "File72 complete named graph")
    need(a["retail_sha256"]==b["retail_sha256"]==s["retail_sha256"]==proof["retail_sha256"] and a["inventory"]==b["inventory"]==proof["strict_inventory"]==reg.read(root/cfg["inventory"]), "File72 full ROM/inventory proof")
    need(proof["parent_objects_sha256"]==PARENT["objects_sha256"] and proof["guarded_abs_restorations"]==[], "File72 parent/metadata scope")

def run(batch,region,co,pristine,work,uv,jobs):
    """Replay on separate disposable roots, re-check frozen evidence, then install."""
    from decomp import batch_registry as reg
    co,pristine,work=map(lambda p:Path(p).resolve(),(co,pristine,work))
    proof=reg.read(reg.ROOT/batch["usa"]["proof"])
    check(reg.ROOT,batch,region,reg.batch_rows(batch,region),proof,reg.named_relocation_head(reg.load_registry(),region,before_batch=NS))
    reg.need(inputs(co,region)==PARENT and sha(co/"build/usa/mnsg.elf")==PARENT_ELF, "File72 wrong selected predecessor")
    binutils=os.environ.get("GOEMON_MAIN_BINUTILS")
    if not binutils:
        ld=shutil.which("mips-linux-gnu-ld")
        binutils=str(Path(ld).absolute().parent) if ld else None
    reg.need(binutils is not None, "File72 pinned binutils unavailable")
    trial=work/NS
    python=os.environ.get("GOEMON_PYTHON",sys.executable)
    env=os.environ.copy()
    env["PYTHONPATH"]=str(reg.ROOT.parent)+os.pathsep+env.get("PYTHONPATH","")
    subprocess.run([sys.executable,str(HERE/"full_replay.py"),"--parent",str(co),"--upstream",str(pristine),"--work",str(trial),"--binutils",binutils,"--codec-python",python],env=env,check=True)
    reg.need(reg.read(trial/"result.json")==reg.read(HERE/"native-four-trials.json"), "File72 fresh full native receipt differs")
    reg.need(inputs(co,region)==PARENT and sha(co/"build/usa/mnsg.elf")==PARENT_ELF,"File72 parent altered by proof")
    replacements=[Path(".splat/usa/mnsg.ld"),Path("build/usa/mnsg.elf"),Path("build/usa/mnsg.z64"),Path("build/usa/asm/usa/exb024_014_000.s.o"),Path("build/usa/src/dec25_file72_pilot")/(NAME+".c.o"),Path("src/dec25_file72_pilot")/(NAME+".c")]
    first=trial/"first"
    reg.need(inputs(first,region)==proof["successor"] and sha(first/"build/usa/mnsg.elf")==proof["candidate_elf_sha256"],"File72 successor mismatch")
    for rel in replacements:
        dst=co/rel
        dst.parent.mkdir(parents=True,exist_ok=True)
        temp=dst.with_name(dst.name+".file72-pending")
        with (first/rel).open("rb") as a,temp.open("xb") as b:shutil.copyfileobj(a,b)
        temp.replace(dst)
    reg.need(inputs(co,region)==proof["successor"] and sha(co/"build/usa/mnsg.elf")==proof["candidate_elf_sha256"] and sha(co/"build/usa/mnsg.z64")==proof["expanded_sha256"],"File72 installed successor mismatch")
    return proof
