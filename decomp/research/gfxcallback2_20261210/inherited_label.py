"""Two original update-callback owners; native code/relocations must remain unmodified."""
import hashlib
import json
from pathlib import Path
from decomp.research.gfxcall4_20261210 import inherited_label as predecessor
from decomp.research.gfx6_20261210.inherited_label import restore_proven_labels

BASE = '8c6c69c1fc422cd116a3e73e20bf84a680b9a1c2'
ELFS = {'usa': 'a9a71931495b9a1cabe181815a1464ce6c0a4d7512762a7cdf906f87d5ac5856', 'japan_0': '433a55f8a8370fa82ac1e30fc65fccc4bfe9d68575a8adc81342090eb01d97e3'}
RECEIPTS = {'usa': 'a4b426dd2ed5f6f310db1d66212ff86a8ff97de5e78dcb3ae78b4f393f0217d6', 'japan_0': '67e1a561cec6be3d05ef2ab9fab72346694772a24d3b9fc834067062b8f28fb4'}
SCOPE = {'usa': {'func_80210CA0_6986A0': ('694CA0.s', 2149649568, 6915744, 440, '52d80424559672e3e4e5f51e30a61b437bd6e19be998964519e6cef49e64c2a9', '747dd17a68b4b311297b871e8212dd723e05d459cfbaee54a4c743895afd20ab', 5)}, 'japan_0': {'func_80215A98_69D198': ('699790.s', 2149669528, 6934936, 440, '1901645c085a729095401426b4be7169f67e10d67f02ee914ea22f40d41eada6', '7355e0c44e3e18cc9c201aa299c4dd955a9a0d59888c5e8417a8012db612cd93', 5)}}

def scope(region,rows,base,prior):
    expected=SCOPE.get(region)
    rows=list(rows)
    keys=("owner","vma","rom_offset","original_bytes","source_sha256","negative_sha256","relocation_count")
    if (not expected or base!=BASE or prior!=ELFS[region] or len(rows)!=len(expected)
        or any(r.get("region")!=region or r.get("nonstandard_sdk_flags") for r in rows)
        or {r.get("name"):tuple(r.get(k) for k in keys) for r in rows}!=expected):
        raise ValueError("Unexpected update-callback batch, predecessor, source or owner")

def published(root,region):
    payload=(root/f"results/{region}_gfxcall4_20261210_g2_20261210.json").read_bytes()
    if hashlib.sha256(payload).hexdigest()!=RECEIPTS[region]:
        raise ValueError("Wrong display-setup receipt")
    proof=json.loads(payload)
    if proof["candidate_elf_sha256"]!=ELFS[region] or proof["status"]!="PASSED_G2_LOCAL":
        raise ValueError("Wrong display-setup predecessor")
    rows=json.loads((root/f"research/gfxcall4_20261210/{region}-candidates.json").read_bytes())
    predecessor.validate(root,rows,proof)
    return proof

def restore(elf,pristine,prior,doc):
    scope("usa",doc["functions"],BASE,hashlib.sha256(prior.read_bytes()).hexdigest())
    root=Path(__file__).resolve().parents[2]
    published(root,"usa")
    return restore_proven_labels(elf,pristine,prior,root)

def validate(root,rows,proof):
    region=proof["region"]
    scope(region,rows,proof.get("base_commit"),proof.get("prior_elf_sha256"))
    old=published(root,region)
    if proof.get("guarded_abs_restorations")!=[]:
        raise ValueError("Unapproved object metadata repair")
    keys=("symbol","original_identity","compiler_quirk_outcome","code_and_relocations_unchanged")
    reduced=lambda x:[[r.get(k) for k in keys] for r in x]
    if reduced(old.get("known_metadata_restorations",[]))!=reduced(proof.get("known_metadata_restorations",[])):
        raise ValueError("Metadata must be identical to the proven predecessor")
