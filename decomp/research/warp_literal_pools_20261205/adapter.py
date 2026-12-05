"""Fixed six-warp native integration. No relocation exception for other batches."""
import hashlib
import json
from pathlib import Path
from types import SimpleNamespace

from . import integration, metadata, pool_reference, review_guard

NAMESPACE = "warp_literal_pools_20261205"
RESEARCH_DIR = "research/" + NAMESPACE
BASE = "3bf0d7e1d6d12b0ba56964d962cc6fb572624b8c"
HEADS = {
    "usa": {"elf_sha256": "9c1aff108766c8ffa98f8e82213f8c043a9629575b0ee21a75efb5366135ea04", "count": 82118, "sha": "a02d305dfca2b8450eb03e135979397956383d5151cc73fb1c2fa0b49bd37734"},
    "japan_0": {"elf_sha256": "b717ccfbf34aece11808f554a43ac2132eba3ff6f5893b560937b3a2473adb87", "count": 80690, "sha": "af75ff9af2655a009b8dcefcdd51028b054948bdc55bd5adcd005411ee12ab99"},
}
OUTPUTS = {
    "usa": ("b21daf40f033f53f29281a9a1fe43d5bb663b13435d8f35d7fe79aa4960eca30", "39ae32e5adb67e56d7c70f36527c112c2313500e89f0bae4e5eefff003438e75"),
    "japan_0": ("bbaabd49ee1f4fd4b0ca6528997d16f01318e932b2adfc0f82cdc1723461af12", "8a85f952f9a1cb07028b40fd354e1bec77db3036838ec696244f453b753a43d8"),
}
SCOPE = tuple(HEADS)
NEGATIVES = {"wrong_pool_address", "wrong_pool_word", "wrong_pool_addend", "altered_C_float"}
need = review_guard.require


def scope(region, rows, base, prior):
    need(region in HEADS and base == BASE and prior == HEADS[region]["elf_sha256"], "wrong warp baseline")
    fixed = metadata.META[region]
    need(len(rows) == len(fixed) == 3, "wrong warp scope")
    for row, (name, size, owner, _pool, *_) in zip(rows, fixed):
        v, off = (int(p, 16) for p in name.split("_")[1:])
        need((row["region"], row["name"], row["original_bytes"], row["owner"], row["vma"], row["rom_offset"])
             == (region, name, size, owner + ".s", v, off), "warp original identity drift")
        need(row["source"] == f"sources/{name}/candidate.c" and row["negative_source"] == f"sources/{name}/negative.c",
             "warp source path drift")


def check_evidence(region, rows, d, pool):
    head = HEADS[region]
    need(len(pool) == len(rows), "missing pool evidence")
    fixed = metadata.META[region]
    for row, witness, (_, _, _, symbol, *_) in zip(rows, pool, fixed):
        pv, po = (int(p, 16) for p in symbol.split("_")[1:])
        need((witness["region"],witness["name"],witness["rom_offset"],witness["original_bytes"],witness["original_vma"],
              witness["original_code_sha256"],witness["native_sha256"],witness["pool_symbol"],witness["pool_vma"],witness["pool_rom_offset"])
             == (region,row["name"],row["rom_offset"],row["original_bytes"],row["vma"],row["code_sha256"],
                 row["source_sha256"],symbol,pv,po), "pool witness scope mismatch")
        checks=("raw_local_text_and_relocations_exact","linked_original_text_and_extent_exact","original_pool_exact","second_source_independent_replay_exact")
        need(all(witness[k] is True for k in checks), "missing native pool checks")
        controls=witness["negative_controls"]
        need(len(controls)==len(NEGATIVES) and {x["control"] for x in controls}==NEGATIVES
             and all(x["rejected"] is True for x in controls), "warp control failure")
        bad=[p for p in witness["attempts"] if p.get("negative")]
        need(len(bad)==1 and bad[0]["sha256"]==row["negative_sha256"],"wrong negative C control")
    review_guard.verify_receipt(d,pool,region,head)
    native=d["links"]["native"]
    need((native["elf_sha256"],native["semantic_relocation_sha256"])==OUTPUTS[region],"warp output fingerprint drift")
    need(d["links"]["named"]["ordinary_named_comparator_exact"] is True
         and native["ordinary_named_comparator_exact"] is False
         and d["links"]["shadow"]["ordinary_named_comparator_exact"] is False,"wrong comparator relationship")
    section_vma={"usa": 2149634720, "japan_0": 2149654672}[region]
    need(all(k[3]==section_vma for k,_ in d["semantic_relocation_dual_reference"]["local_added"]),
         "wrong original overlay section VMA")
    need(d["data"]["all_retained_data_relocations_exact"] is True
         and d["data"]["source_original_exact"] is True
         and len(d["data"]["splits"])==3,"original data assembly or relocations differ")
    need(len(d["native"])==3,"missing warp object checks")
    for row, obj in zip(rows,d["native"]):
        need((obj["name"],obj["source_sha256"],obj["flags"])==(row["name"],row["source_sha256"],row["flags"])
             and obj["original_asm_reference_exact"] is True and obj["local_relocations_exact"] is True
             and obj["strict_named_gate_exact"] is False,"invalid warp object evidence")



def filtered(d):
    return {k:d[k] for k in ("status","prior_elf_sha256","retail_exact","retail_sha1","links",
                             "strict_inventory_delta","semantic_relocation_dual_reference","native","data")}


def receipt(region, rows, raw, d, pool):
    d=filtered(d)
    check_evidence(region,rows,d,pool)
    n=d["links"]["native"]; delta=d["semantic_relocation_dual_reference"]
    return dict(region=region,requested=3,stage="completed_trial",base_commit=BASE,
                source_manifest_sha256=hashlib.sha256(raw).hexdigest(),compiler_sha256=metadata.COMPILER,
                prior_elf_sha256=HEADS[region]["elf_sha256"],candidate_elf_sha256=n["elf_sha256"],
                expanded_sha1=n["expanded_sha1"],expanded_bytes=33554432,retail_sha1=d["retail_sha1"],
                function_identities=n["function_identities"],semantic_relocations_before=HEADS[region]["count"],
                semantic_relocations_after=n["semantic_relocation_count"],semantic_relocation_sha256=n["semantic_relocation_sha256"],
                stable_globals=n["stable_globals"],observed_new_ownership=3,status="PASSED_G2_LOCAL",staged=3,
                expanded_rom_exact=True,retail_exact=True,function_identity_exact=True,globals_exact=True,ownership_exact=True,
                semantic_relocations_exact=False,semantic_relocations_dual_reference_exact=True,
                errors=[],blocked=[],function_removed=[],function_added=[],globals_removed=[],globals_added=[],
                relocations_added=delta["local_added"],relocations_removed=delta["named_removed"],first_rom_mismatch=None,
                guarded_abs_restorations=[],strict_inventory=d["strict_inventory_delta"],
                native=[dict(name=x["name"],native_exact=True,negative_rejected=True,offset=x["rom_offset"],
                             size=x["original_bytes"],source_sha256=x["source_sha256"],
                             prior_research_outcome=x["compiler_quirk_outcome"]) for x in rows],
                warp_evidence=d,warp_pool_witnesses=pool)


def check_proof(region, rows, batch, proof):
    scope(region,rows,batch["base_commit"],batch[region]["prior_elf_sha256"])
    need(batch["id"]==NAMESPACE and batch["namespace"]==NAMESPACE and batch["research_dir"]==RESEARCH_DIR and all(r in batch for r in SCOPE),"wrong warp registry entry")
    d=proof["warp_evidence"]; pool=proof["warp_pool_witnesses"]
    check_evidence(region,rows,d,pool)
    delta=d["semantic_relocation_dual_reference"]
    need(proof.get("semantic_relocations_exact") is False and proof.get("semantic_relocations_dual_reference_exact") is True
         and proof["relocations_added"]==delta["local_added"] and proof["relocations_removed"]==delta["named_removed"],
         "warp registry proof discrepancy")


def run(region, co, pristine, manifest, work, base_commit, prior, uv, jobs):
    raw=manifest.read_bytes(); rows=json.loads(raw)
    scope(region,rows,base_commit,prior)
    root=manifest.resolve().parents[3]
    work.mkdir(parents=True,exist_ok=False)
    pool=pool_reference.prove(root,region,pristine,work/"isolated")
    values=SimpleNamespace(repo=root,region=region,predecessor=co,pristine=pristine,original=pristine,
                           base_commit=base_commit,work=work/"combined",uv=uv,jobs=jobs,
                           pool_proof=work/"isolated/pool-proof.json")
    d=integration.trial(values,prior)
    pf=receipt(region,rows,raw,d,pool)
    (work/"summary.json").write_text(json.dumps(pf,indent=2)+"\n")
    return pf
