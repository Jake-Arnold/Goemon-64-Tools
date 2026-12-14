"""Validated profile and paired evidence for the final held USA mixed batch."""
import hashlib
import json
from pathlib import Path

NS = "combined_held_mixed_20261213"
BASE = "44b3c9b105fc44adca016706781be172c12af15c"
HERE = Path(__file__).resolve().parent
PAIRED_SHA = "c314f0cf72a4fbc93be421c0aad4986095b9b92b3b8cb130a2ccf1b26584ab24"
HASHES = {'pins.json': '3b9d197be68f923d3398789efda641fa8965d2830b711f0b1b957e4ace726b18', 'owner-census.json': '382707bc3a824a1ba98e11aff6f1228a00fbf3bf0bb94e394ccc3c30f31f5a1a', 'guards.json': 'c3d868009caeb595f42dc657ca752e0309e561651960b9651262b8cc37cf9b91', 'fixed-ido.sh': '7eeddd4b388d889ead18248cf8cfcfca8559f3ee8a600f5e3ffe333d94897c3a', 'held-mixed-continued-labels-reviewed.json': '6c16e7ae4af6c2c65cf1e08c85309d6203b304a62253dae23a830a7c4f85f15c'}

def sha(data):
    return hashlib.sha256(data).hexdigest()

def require(ok, detail):
    if not ok:
        raise ValueError(detail)

def bound(name, folder=HERE):
    data=(folder/name).read_bytes()
    require(sha(data)==HASHES[name], "mixed profile pin: "+name)
    return data

PINS = json.loads(bound("pins.json"))
OWNERS = {x["name"]:x for x in json.loads(bound("owner-census.json"))}
require(len(OWNERS)==13, "mixed profile census")
GUARDS = json.loads(bound("guards.json"))
bound("fixed-ido.sh")
bound("held-mixed-continued-labels-reviewed.json")

def entry():
    p=PINS["usa"]
    raw=(HERE/"usa-candidates.json").read_bytes()
    require(sha(raw)==p["manifest"], "mixed candidates drift")
    values=json.loads(raw)
    return dict(id=NS, namespace=NS, research_dir="research/"+NS, base_commit=BASE,
                usa=dict(added=p["count"], bytes=p["bytes"], manifest_sha256=p["manifest"],
                         prior_elf_sha256=p["elf_sha256"], sdk_flags={
                             x["name"]:x["flags"] for x in values if x.get("nonstandard_sdk_flags")}))

def rows(region, rom=None):
    from decomp import batch_registry
    require(region=="usa", "mixed profile is USA only")
    out=batch_registry.batch_rows(entry(),region,rom=rom)
    require({x["name"] for x in out}==OWNERS.keys(), "mixed manifest identity")
    for x in out:
        y=OWNERS[x["name"]]
        require(all(y[k]==x[k] for k in ("rom_offset","vma","active_owner","original_bytes")),
                "mixed owner routing "+x["name"])
    return out

def check_guards(region, guards):
    require(region=="usa" and sorted([g["object"],g["symbol"],g["undefined_size"]]
            for g in guards)==GUARDS, "unreviewed mixed ABS changes")

def validate(root, batch, region, candidates, proof):
    cfg=batch[region]
    expected=entry()
    require(region=="usa" and set(batch)&{"usa","japan_0"}=={"usa"}
            and batch["id"]==batch["namespace"]==NS and batch["base_commit"]==BASE
            and batch["research_dir"]==expected["research_dir"]
            and all(cfg.get(k)==v for k,v in expected["usa"].items()), "mixed promotion identity")
    folder=root/expected["research_dir"]
    paired=(folder/"paired.json").read_bytes()
    require(sha(paired)==PAIRED_SHA, "mixed paired evidence drift")
    doc=json.loads(paired)
    require(doc["base"]==BASE and doc["namespace"]==NS and set(doc["regions"])=={"usa"},
            "mixed paired scope")
    report=doc["regions"]["usa"]
    require(report["count"]==len(candidates)==13 and report["report"]==cfg["proof_sha256"]
            ==sha((root/cfg["proof"]).read_bytes())
            and report["elf"]==proof["candidate_elf_sha256"]
            and report["objects"]==proof["successor"]["objects_sha256"]
            and proof["parent_objects_sha256"]==PINS["usa"]["objects_sha256"]
            and proof["strict_inventory"]==json.loads((root/cfg["inventory"]).read_bytes()),
            "mixed paired evidence does not bind the verified inputs/outputs")
    check_guards(region,proof["guarded_abs_restorations"])
    actual={x["name"]:x for x in proof["native"]}
    require(set(actual)==OWNERS.keys() and len(actual)==len(proof["native"]), "mixed receipts missing or repeated")
    joined={}
    for x in candidates:
        n=x["name"]; a=actual[n]; y=OWNERS[n]
        require(a["whole_owner_exact"] is True and a["native_exact"] is True
                and a["negative_rejected"] is True and a["control"]==y["control"]
                and a["owner"]==x["active_owner"]==y["active_owner"]
                and a["owner_offset"]==y["owner_offset"] and a["flags"]==x["flags"]
                and a["negative_first_byte"]==x["negative_first_byte"]
                and a["source_sha256"]==x["source_sha256"] and a["negative_sha256"]==x["negative_sha256"]
                and len({i//4 for i in a["control"]})==1
                and all(y["owner_offset"]<=i<y["owner_offset"]+x["original_bytes"] for i in a["control"]),
                "mixed whole-owner witness or negative control "+n)
        key=(a["owner_source_sha256"],a["owner_object_sha256"])
        require(joined.setdefault(x["active_owner"],key)==key and all(len(h)==64 for h in key),
                "mixed owner hashes disagree")
    require(len(joined)==7,"mixed owner census changed")
