"""Scoped replay and registry validation for USA File43 actor initializer."""
from __future__ import annotations
import hashlib, json, os, shutil, subprocess, sys
from pathlib import Path
from decomp.paired_replay import inputs

NS="dec25_file43_pilot"
BASE="712b61a87790933efb0770bfbb1923f1f331fd20"
NAME="func_08005790_6F8C70"
HERE=Path(__file__).resolve().parent
REPLAY_SHA="d7acd169b8e790dcdff9cbfe888bf47494284de218fb3533971391f4534b4dc3"
TRIAL_SHA="ad48b59ef0bce928b701c6dc95fbfa21ded46601d3f544c6339bf44afc5f58e0"
MANIFEST_SHA="05510ece0ce01a66617f049cba9640171a483b1cdbb1005081f63a842cbf14b7"
GRAPH_SHA="2aa21a2252460b324e572c31474a439f911990eb1662e0ed625d6320e93b2d45"
PARENT_ELF="0fbb97fa388d9b12a75807bc1ecdc2abbe63d2e847cba0ec363fb2408f84ff2c"
CANDIDATE_ELF="2e1f355c813b5f77cd2802284c22e0cecd57f7a1f2999fffa9a1d362eed52a9c"
PARENT={"selectors":8166,"objects":7451,"ld_sha256":"f0a308a5bb313df4c303dcfa5440830c9d00be85fada931294f857189af551f8","objects_sha256":"fb4b9966399112dad04755cf8799384d2d9578194aef0301c01bfee5389cbf4e"}

def sha(path):
    with Path(path).open("rb") as f: return hashlib.file_digest(f,"sha256").hexdigest()

def claims(batch, rows, proof):
    return NS in (batch["id"],batch["namespace"]) or batch["research_dir"]=="research/"+NS or any(x["name"]==NAME for x in rows) or "file43_four_trial_sha256" in proof

def check(root,batch,region,rows,proof,previous):
    from decomp import batch_registry as reg
    need=reg.need
    folder=root/"research"/NS
    cfg=batch["usa"]
    need(region=="usa" and batch["id"]==batch["namespace"]==NS and batch["research_dir"]=="research/"+NS and batch["base_commit"]==BASE and set(batch).isdisjoint({"japan_0"}), "File43 pilot region/scope")
    need(cfg["manifest_sha256"]==sha(folder/"usa-candidates.json")==MANIFEST_SHA and sha(folder/"replay.py")==REPLAY_SHA and sha(folder/"native-four-trials.json")==TRIAL_SHA, "File43 pilot source/trial drift")
    need(sha(root/cfg["proof"])==cfg["proof_sha256"] and reg.read(root/cfg["proof"])==proof and proof["file43_four_trial_sha256"]==TRIAL_SHA, "File43 pilot proof drift")
    need(previous=={"elf_sha256":PARENT_ELF,"count":82196,"sha":GRAPH_SHA}, "File43 pilot predecessor")
    need(len(rows)==1 and (rows[0]["name"],rows[0]["rom_offset"],rows[0]["original_bytes"],rows[0]["vma"],rows[0]["relocation_count"])==(NAME,0x6F8C70,1416,0x08005790,48), "File43 pilot identity")
    need(sha(folder/"isolated-evidence.json")=="e3c6f14e9eecf8421c4b91b0e700dd30e4e7f0a1f11195218035d1a97e0fa52e", "File43 isolated source witness drift")
    pilot=reg.read(folder/"native-four-trials.json")
    need(pilot["parent"]==PARENT and [x["trial"] for x in pilot["trials"]]==["first","repeat","shadow","negative"], "File43 native trial scope")
    a,b,s,n=pilot["trials"]
    need(a["selected"]==b["selected"]==proof["successor"] and a["raw_object_sha256"]==b["raw_object_sha256"] and a["elf"]==b["elf"]==cfg["elf_sha256"]==proof["candidate_elf_sha256"]==CANDIDATE_ELF, "File43 independent native repeat")
    need(s["elf"]==PARENT_ELF and [a["changed"],b["changed"],s["changed"],n["changed"]]==[[],[],[],[0x6F8C7F]], "File43 native changed-source control")
    need(all(x["graph_count"]==82196 and x["graph_sha256"]==GRAPH_SHA for x in (a,b,s,n)), "File43 complete named graph")
    need(a["retail_sha256"]==b["retail_sha256"]==s["retail_sha256"]==proof["retail_sha256"] and a["inventory"]==b["inventory"]==proof["strict_inventory"]==reg.read(root/cfg["inventory"]), "File43 full ROM/inventory proof")
    need(proof["parent_objects_sha256"]==PARENT["objects_sha256"] and proof["guarded_abs_restorations"]==[], "File43 parent/metadata scope")

def run(batch,region,co,pristine,work,uv,jobs):
    """Replay on separate disposable roots, re-check frozen evidence, then install."""
    from decomp import batch_registry as reg
    co,pristine,work=map(lambda p:Path(p).resolve(),(co,pristine,work))
    proof=reg.read(reg.ROOT/batch["usa"]["proof"])
    check(reg.ROOT,batch,region,reg.batch_rows(batch,region),proof,reg.named_relocation_head(reg.load_registry(),region,before_batch=NS))
    reg.need(inputs(co,region)==PARENT and sha(co/"build/usa/mnsg.elf")==PARENT_ELF, "File43 wrong selected predecessor")
    binutils=os.environ.get("GOEMON_MAIN_BINUTILS")
    if not binutils:
        ld=shutil.which("mips-linux-gnu-ld")
        binutils=str(Path(ld).absolute().parent) if ld else None
    reg.need(binutils is not None, "File43 pinned binutils unavailable")
    trial=work/NS
    python=os.environ.get("GOEMON_PYTHON",sys.executable)
    env=os.environ.copy()
    env["PYTHONPATH"]=str(reg.ROOT.parent)+os.pathsep+env.get("PYTHONPATH","")
    subprocess.run([sys.executable,str(HERE/"replay.py"),"--parent",str(co),"--upstream",str(pristine),"--work",str(trial),"--binutils",binutils,"--codec-python",python],env=env,check=True)
    reg.need(reg.read(trial/"result.json")==reg.read(HERE/"native-four-trials.json"), "File43 fresh full native receipt differs")
    reg.need(inputs(co,region)==PARENT and sha(co/"build/usa/mnsg.elf")==PARENT_ELF,"File43 parent altered by proof")
    replacements=[Path(".splat/usa/mnsg.ld"),Path("build/usa/mnsg.elf"),Path("build/usa/mnsg.z64"),Path("build/usa/src/dec25_file43_pilot")/(NAME+".c.o"),Path("src/dec25_file43_pilot")/(NAME+".c")]
    first=trial/"first"
    reg.need(inputs(first,region)==proof["successor"] and sha(first/"build/usa/mnsg.elf")==proof["candidate_elf_sha256"],"File43 successor mismatch")
    for rel in replacements:
        dst=co/rel
        dst.parent.mkdir(parents=True,exist_ok=True)
        temp=dst.with_name(dst.name+".file43-pending")
        with (first/rel).open("rb") as a,temp.open("xb") as b:shutil.copyfileobj(a,b)
        temp.replace(dst)
    reg.need(inputs(co,region)==proof["successor"] and sha(co/"build/usa/mnsg.elf")==proof["candidate_elf_sha256"] and sha(co/"build/usa/mnsg.z64")==proof["expanded_sha256"],"File43 installed successor mismatch")
    return proof
