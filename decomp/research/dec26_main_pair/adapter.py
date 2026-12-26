"""Strict five-trial replay and registered precondition checks for USA MAIN pair."""
from __future__ import annotations
import hashlib,json,os,shutil,subprocess,sys
from pathlib import Path
from decomp.paired_replay import inputs
NS="dec26_main_pair"
BASE="25d77a9dc0a7e8cf5ae283c59a48ea39bdb656c7"
NAMES=("func_800206D4_212D4","func_800206FC_212FC")
HERE=Path(__file__).resolve().parent
REPLAY_SHA="36b7a44e9eaf387acbdb65f73dc05bef9b76be32ddc571be7b5ce4e1b9a339d3"
TRIAL_SHA="9da6ed91c26b9542a1e93611d13fd17ef38d98e179b8331d56b01d7a267fd154"
MANIFEST_SHA="089c69a96c38fe9cc28a4f0ec66adcc9c8c9da64aa0962736c54b1940e67f7aa"
GRAPH_SHA="2aa21a2252460b324e572c31474a439f911990eb1662e0ed625d6320e93b2d45"
PARENT_ELF="b5ed89d07adaa31f904b2ccf34ae039fce53cda9c0c7359358bc9b4e4e8046e9"
CANDIDATE_ELF="b2d86605af6709e8e5b6716071d3e8324b0c4b2c2e2caec9ab129ca7fe514edd"
PARENT={'ld_sha256':'85559c430faa95995a21a9b6a1a007340bb72c686ab7a09ae60a1ee8faad1f2d','objects':7454,'objects_sha256':'fbca5a2df8099a116cda2ad80161425c53bbe8dea019c472cf448b2f508bdafd','selectors':8169}
def sha(path):
    with Path(path).open("rb") as f: return hashlib.file_digest(f,"sha256").hexdigest()
def claims(batch,rows,proof):
    return NS in (batch["id"],batch["namespace"]) or batch["research_dir"]=="research/"+NS or any(x["name"] in NAMES for x in rows) or "main_pair_five_trial_sha256" in proof
def check(root,batch,region,rows,proof,previous):
    from decomp import batch_registry as reg
    need=reg.need;folder=root/"research"/NS;cfg=batch["usa"]
    need(region=="usa" and batch["id"]==batch["namespace"]==NS and batch["research_dir"]=="research/"+NS and batch["base_commit"]==BASE and "japan_0" not in batch,"MAIN pair scope")
    need(cfg["manifest_sha256"]==sha(folder/"usa-candidates.json")==MANIFEST_SHA and sha(folder/"full_replay.py")==REPLAY_SHA and sha(folder/"native-five-trials.json")==TRIAL_SHA,"MAIN pair frozen sources")
    need(sha(root/cfg["proof"])==cfg["proof_sha256"] and reg.read(root/cfg["proof"])==proof and proof["main_pair_five_trial_sha256"]==TRIAL_SHA,"MAIN pair proof drift")
    need(previous=={"elf_sha256":PARENT_ELF,"count":82196,"sha":GRAPH_SHA},"MAIN pair predecessor")
    need([(x["name"],x["rom_offset"],x["original_bytes"],x["vma"],x["relocation_count"]) for x in rows]==[(NAMES[0],0x212D4,40,0x800206D4,6),(NAMES[1],0x212FC,40,0x800206FC,6)],"MAIN pair identities")
    pilot=reg.read(folder/"native-five-trials.json")
    need(pilot["parent"]==PARENT and [x["trial"] for x in pilot["trials"]]==["first","repeat","shadow","negative_first","negative_second"],"MAIN pair trial scope")
    a,b,s,n1,n2=pilot["trials"]
    need(a["selected"]==b["selected"]==proof["successor"] and a["raw_object_sha256"]==b["raw_object_sha256"] and a["elf"]==b["elf"]==cfg["elf_sha256"]==proof["candidate_elf_sha256"]==CANDIDATE_ELF,"MAIN pair native repeat")
    need(s["elf"]==PARENT_ELF and [x["changed"] for x in (a,b,s,n1,n2)]==[[],[],[],[0x212F3],[0x2131B]],"MAIN pair independent controls")
    need(all(x["graph_count"]==82196 and x["graph_sha256"]==GRAPH_SHA for x in (a,b,s,n1,n2)),"MAIN pair named graph")
    need(a["retail_sha256"]==b["retail_sha256"]==s["retail_sha256"]==proof["retail_sha256"] and a["inventory"]==b["inventory"]==proof["strict_inventory"]==reg.read(root/cfg["inventory"]),"MAIN pair ROM and inventory")
    need(a["guards"]==b["guards"] and len(a["guards"])==2 and s["guards"]==[],"MAIN pair guards")
    for i,g in enumerate(a["guards"]):
        expected={"object":f"build/usa/src/{NS}/{NAMES[i]}.c.o",**g}
        need(proof["guarded_abs_restorations"][i]==expected and g["function"]==NAMES[i] and g["symbol"]=="D_3AE24" and g["st_info_bytes_changed"]==1 and g["code_and_relocations_unchanged"],"MAIN pair exact guarded ABS provenance")
        for x in (n1,n2):
            h=x["guards"][i]
            need(h["symbol"]==g["symbol"] and h["raw_typed_records"]==g["raw_typed_records"] and h["original_asm_typed_records"]==g["original_asm_typed_records"] and h["st_info_bytes_changed"]==1 and h["code_and_relocations_unchanged"],"MAIN pair changed-source guard")
    need(proof["parent_objects_sha256"]==PARENT["objects_sha256"],"MAIN pair selected parent")

def run(batch,region,co,pristine,work,uv,jobs):
    """Replay on separate disposable roots, re-check frozen evidence, then install."""
    from decomp import batch_registry as reg
    co,pristine,work=map(lambda p:Path(p).resolve(),(co,pristine,work))
    proof=reg.read(reg.ROOT/batch["usa"]["proof"])
    check(reg.ROOT,batch,region,reg.batch_rows(batch,region),proof,reg.named_relocation_head(reg.load_registry(),region,before_batch=NS))
    reg.need(inputs(co,region)==PARENT and sha(co/"build/usa/mnsg.elf")==PARENT_ELF, "MAIN pair wrong selected predecessor")
    binutils=os.environ.get("GOEMON_MAIN_BINUTILS")
    if not binutils:
        ld=shutil.which("mips-linux-gnu-ld")
        binutils=str(Path(ld).absolute().parent) if ld else None
    reg.need(binutils is not None, "MAIN pair pinned binutils unavailable")
    trial=work/NS
    python=os.environ.get("GOEMON_PYTHON",sys.executable)
    env=os.environ.copy()
    env["PYTHONPATH"]=str(reg.ROOT.parent)+os.pathsep+env.get("PYTHONPATH","")
    subprocess.run([sys.executable,str(HERE/"full_replay.py"),"--parent",str(co),"--upstream",str(pristine),"--work",str(trial),"--binutils",binutils,"--codec-python",python],env=env,check=True)
    reg.need(reg.read(trial/"result.json")==reg.read(HERE/"native-five-trials.json"), "MAIN pair fresh full native receipt differs")
    reg.need(inputs(co,region)==PARENT and sha(co/"build/usa/mnsg.elf")==PARENT_ELF,"MAIN pair parent altered by proof")
    replacements=[Path(".splat/usa/mnsg.ld"),Path("build/usa/mnsg.elf"),Path("build/usa/mnsg.z64"),Path("build/usa/asm/usa/warpdec8a_003_tail.s.o")]+[Path("build/usa/src")/NS/(n+".c.o") for n in NAMES]+[Path("src")/NS/(n+".c") for n in NAMES]
    first=trial/"first"
    reg.need(inputs(first,region)==proof["successor"] and sha(first/"build/usa/mnsg.elf")==proof["candidate_elf_sha256"],"MAIN pair successor mismatch")
    for rel in replacements:
        dst=co/rel
        dst.parent.mkdir(parents=True,exist_ok=True)
        temp=dst.with_name(dst.name+".mainpair-pending")
        with (first/rel).open("rb") as a,temp.open("xb") as b:shutil.copyfileobj(a,b)
        temp.replace(dst)
    reg.need(inputs(co,region)==proof["successor"] and sha(co/"build/usa/mnsg.elf")==proof["candidate_elf_sha256"] and sha(co/"build/usa/mnsg.z64")==proof["expanded_sha256"],"MAIN pair installed successor mismatch")
    return proof
