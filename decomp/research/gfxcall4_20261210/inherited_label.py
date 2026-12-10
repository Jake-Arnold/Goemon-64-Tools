"""Four original display-setup owners; native code/relocations must remain unmodified."""
import hashlib
import json
from pathlib import Path
from decomp.research.gfx6_20261210 import inherited_label as predecessor

BASE = '158ca160d35ef1c3e59293a7aec485eca358d8bf'
ELFS = {'usa': 'e1c431ac862191e6b1026c23fd04034c94f644376e287c802d56e2e15cc7c9d1', 'japan_0': '01af8090942f37bd64fd8192e69a4ae30431b404a583ceba377624d567f5ec61'}
RECEIPTS = {'usa': '2f688f8c27adc8b4fd82e69285c4a53dde9ad05767c1f8fac8dde54a8f712f81', 'japan_0': '23fa5b6d00833a9047ccc5f45159ec525f4317991d4a6fbc6e376785221444b8'}
SCOPE = {'usa': {'func_80210E58_698858': ('694CA0.s', 2149650008, 6916184, 260, '76aa29aa17c310a33fa273fb45f92fe0aa33fd42c53793e38b620c6676a428d6', 'cc702f7088389053e81d257cac5ef979c674d8235b863ed8127011067bf0ca2a', 11), 'func_80211058_698A58': ('694CA0.s', 2149650520, 6916696, 144, 'c1d274539470b3698234f7d9fc7de220c903653d31b45f7636165f5a407bcc22', '724750d058acbf2689555ba8de6a8b00e6208796a2c00e99a0bb7548c687bcd1', 3)}, 'japan_0': {'func_80215C50_69D350': ('699790.s', 2149669968, 6935376, 260, '982fe8688c80c0a4f83195dea725a806e88375c0fe11d8da402b9ed45e89d631', '894e0a0e40d4d14bd3bc0ccec3daa3f2ac48289f4c2544903cc062002aa9ef5c', 11), 'func_80215E50_69D550': ('699790.s', 2149670480, 6935888, 144, '35663a8f0f6c436cb18b6dff38dfa78728c3207af0eb79637e29d594d0d53ed2', '75b987cd59c01f30b965e76472edb3d5cddd6f26b9a20b0f7b97d9e20c071729', 3)}}

def scope(region,rows,base,prior):
    expected=SCOPE.get(region)
    rows=list(rows)
    keys=("owner","vma","rom_offset","original_bytes","source_sha256","negative_sha256","relocation_count")
    if (not expected or base!=BASE or prior!=ELFS[region] or len(rows)!=len(expected)
        or any(r.get("region")!=region or r.get("nonstandard_sdk_flags") for r in rows)
        or {r.get("name"):tuple(r.get(k) for k in keys) for r in rows}!=expected):
        raise ValueError("Unexpected caller batch, predecessor, source or owner")

def published(root,region):
    payload=(root/f"results/{region}_gfx6_20261210_g2_20261210.json").read_bytes()
    if hashlib.sha256(payload).hexdigest()!=RECEIPTS[region]:
        raise ValueError("Wrong display-builder receipt")
    proof=json.loads(payload)
    if proof["candidate_elf_sha256"]!=ELFS[region] or proof["status"]!="PASSED_G2_LOCAL":
        raise ValueError("Wrong display-builder predecessor")
    rows=json.loads((root/f"research/gfx6_20261210/{region}-candidates.json").read_bytes())
    predecessor.validate(root,rows,proof)
    return proof

def restore(elf,pristine,prior,doc):
    scope("usa",doc["functions"],BASE,predecessor.previous.actor.sha(prior))
    root=Path(__file__).resolve().parents[2]
    published(root,"usa")
    return predecessor.restore_proven_labels(elf,pristine,prior,root)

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
