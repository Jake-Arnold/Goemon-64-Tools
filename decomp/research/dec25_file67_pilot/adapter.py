"""Scoped replay and registry validation for USA File67 actor initializer."""
from __future__ import annotations
import hashlib, json, os, shutil, subprocess, sys
from pathlib import Path
from decomp.paired_replay import inputs

NS="dec25_file67_pilot"
BASE="2977d3b6f169015197652cbb66bd66108e3c6e8a"
NAME="func_08000AB0_72A050"
HERE=Path(__file__).resolve().parent
REPLAY_SHA="074c79a61bfca84fa0e3331ccaa96055fb70cac346785ea6b908bbf280418342"
TRIAL_SHA="67fc3ed6f72d6ac8d79c1c25bb8bdf1b4da291c5b022bdc4e6e09e226de151c2"
MANIFEST_SHA="dc8a27c9d9b0d4fc2ce5f6fe17eb90a9a207e1383267e1b5d77e6a00021071b8"
GRAPH_SHA="2aa21a2252460b324e572c31474a439f911990eb1662e0ed625d6320e93b2d45"
PARENT_ELF="46391291eaadb6ae4e314e4a05d35c1b41b6fb3e4e0cd0ec9bd81dd28d51fae4"
CANDIDATE_ELF="b8ce3e6cd3f842c4f02d9e726930227da605290bbc5f7ce8d5b70e39e814796d"
PARENT={'ld_sha256': 'ea7f868f9acb12a34a939760aca805a61ed88a4f29ac4addfd0132164bdba591', 'objects': 7452, 'objects_sha256': '5ceb47e9e56bd852a36f782035e1b68a0a6d8cd48f9f35f3607e89b3d8fa16bd', 'selectors': 8167}

def sha(path):
    with Path(path).open("rb") as f: return hashlib.file_digest(f,"sha256").hexdigest()

def claims(batch, rows, proof):
    return NS in (batch["id"],batch["namespace"]) or batch["research_dir"]=="research/"+NS or any(x["name"]==NAME for x in rows) or "file67_four_trial_sha256" in proof

def check(root,batch,region,rows,proof,previous):
    from decomp import batch_registry as reg
    need=reg.need
    folder=root/"research"/NS
    cfg=batch["usa"]
    need(region=="usa" and batch["id"]==batch["namespace"]==NS and batch["research_dir"]=="research/"+NS and batch["base_commit"]==BASE and set(batch).isdisjoint({"japan_0"}), "File67 pilot region/scope")
    need(cfg["manifest_sha256"]==sha(folder/"usa-candidates.json")==MANIFEST_SHA and sha(folder/"full_replay.py")==REPLAY_SHA and sha(folder/"native-four-trials.json")==TRIAL_SHA, "File67 pilot source/trial drift")
    need(sha(root/cfg["proof"])==cfg["proof_sha256"] and reg.read(root/cfg["proof"])==proof and proof["file67_four_trial_sha256"]==TRIAL_SHA, "File67 pilot proof drift")
    need(previous=={"elf_sha256":PARENT_ELF,"count":82196,"sha":GRAPH_SHA}, "File67 pilot predecessor")
    need(len(rows)==1 and (rows[0]["name"],rows[0]["rom_offset"],rows[0]["original_bytes"],rows[0]["vma"],rows[0]["relocation_count"])==(NAME,0x72A050,236,0x08000AB0,4), "File67 pilot identity")
    need(sha(folder/"receipt.json")=="e9877d81353356c215d0833b7c7253d45ea3c8d8b25289133737b88e0d4cb579", "File67 isolated source witness drift")
    pilot=reg.read(folder/"native-four-trials.json")
    need(pilot["parent"]==PARENT and [x["trial"] for x in pilot["trials"]]==["first","repeat","shadow","negative"], "File67 native trial scope")
    a,b,s,n=pilot["trials"]
    need(a["selected"]==b["selected"]==proof["successor"] and a["raw_object_sha256"]==b["raw_object_sha256"] and a["elf"]==b["elf"]==cfg["elf_sha256"]==proof["candidate_elf_sha256"]==CANDIDATE_ELF, "File67 independent native repeat")
    need(s["elf"]==PARENT_ELF and [a["changed"],b["changed"],s["changed"],n["changed"]]==[[],[],[],[0x72A0B7]], "File67 native changed-source control")
    need(a["binding"]==b["binding"] and a["binding"]["negative_pool_mutations_rejected"]==16 and n["binding"]["negative_pool_mutations_rejected"]==16 and a["binding"]["original_owner_sha"]==n["binding"]["original_owner_sha"], "File67 literal owner and pool controls")
    need(all(x["graph_count"]==82196 and x["graph_sha256"]==GRAPH_SHA for x in (a,b,s,n)), "File67 complete named graph")
    need(a["retail_sha256"]==b["retail_sha256"]==s["retail_sha256"]==proof["retail_sha256"] and a["inventory"]==b["inventory"]==proof["strict_inventory"]==reg.read(root/cfg["inventory"]), "File67 full ROM/inventory proof")
    need(proof["parent_objects_sha256"]==PARENT["objects_sha256"] and proof["guarded_abs_restorations"]==[], "File67 parent/metadata scope")

def run(batch,region,co,pristine,work,uv,jobs):
    """Replay on separate disposable roots, re-check frozen evidence, then install."""
    from decomp import batch_registry as reg
    co,pristine,work=map(lambda p:Path(p).resolve(),(co,pristine,work))
    proof=reg.read(reg.ROOT/batch["usa"]["proof"])
    check(reg.ROOT,batch,region,reg.batch_rows(batch,region),proof,reg.named_relocation_head(reg.load_registry(),region,before_batch=NS))
    reg.need(inputs(co,region)==PARENT and sha(co/"build/usa/mnsg.elf")==PARENT_ELF, "File67 wrong selected predecessor")
    binutils=os.environ.get("GOEMON_MAIN_BINUTILS")
    if not binutils:
        ld=shutil.which("mips-linux-gnu-ld")
        binutils=str(Path(ld).absolute().parent) if ld else None
    reg.need(binutils is not None, "File67 pinned binutils unavailable")
    trial=work/NS
    python=os.environ.get("GOEMON_PYTHON",sys.executable)
    env=os.environ.copy()
    env["PYTHONPATH"]=str(reg.ROOT.parent)+os.pathsep+env.get("PYTHONPATH","")
    subprocess.run([sys.executable,str(HERE/"full_replay.py"),"--parent",str(co),"--upstream",str(pristine),"--work",str(trial),"--binutils",binutils,"--codec-python",python],env=env,check=True)
    reg.need(reg.read(trial/"result.json")==reg.read(HERE/"native-four-trials.json"), "File67 fresh full native receipt differs")
    reg.need(inputs(co,region)==PARENT and sha(co/"build/usa/mnsg.elf")==PARENT_ELF,"File67 parent altered by proof")
    replacements=[Path(".splat/usa/mnsg.ld"),Path("build/usa/mnsg.elf"),Path("build/usa/mnsg.z64"),Path("build/usa/asm/usa/aswusa26_015_tail.s.o"),Path("build/usa/src/dec25_file67_pilot")/(NAME+".c.o"),Path("src/dec25_file67_pilot")/(NAME+".c")]
    first=trial/"first"
    reg.need(inputs(first,region)==proof["successor"] and sha(first/"build/usa/mnsg.elf")==proof["candidate_elf_sha256"],"File67 successor mismatch")
    for rel in replacements:
        dst=co/rel
        dst.parent.mkdir(parents=True,exist_ok=True)
        temp=dst.with_name(dst.name+".file67-pending")
        with (first/rel).open("rb") as a,temp.open("xb") as b:shutil.copyfileobj(a,b)
        temp.replace(dst)
    reg.need(inputs(co,region)==proof["successor"] and sha(co/"build/usa/mnsg.elf")==proof["candidate_elf_sha256"] and sha(co/"build/usa/mnsg.z64")==proof["expanded_sha256"],"File67 installed successor mismatch")
    return proof
