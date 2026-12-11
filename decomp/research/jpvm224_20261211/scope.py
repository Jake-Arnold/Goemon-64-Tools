"""Fixed Japan-0 VM assignment handler. No generic relocation exception."""
import hashlib
import json

NS = 'jpvm224_20261211'
NAME = 'func_8003D77C_3E37C'
BASE = '9661c5c6f8fa8c1e6350792b2af6b42d22445f18'
PRIOR = 'a9f9838b4e2c21b2e2be5e9aef2aeca6ad70f0e0c4a581cd4ee350c369e13142'
CANDIDATE = '19e626bb6b25b9cd029b4d3737fcc4e8ee1e135db9bef0724a78aacc045dd7ce'
PRE_GRAPH = '2e882227fd7d86d6b6dfc2afae838071f4c4c0bae8fde4035ff7be3cd7202b39'
POST_GRAPH = '801e80c4c011b25433aa23618c2b8ec0aaaccde0ce216c8ed64c1602f5b97889'
RAW = 'db985da03b9b0d306f6b3850970fe46a1b78190d14876ef8b1362e0f7406c83b'
EXPANDED = 'cd09a12277060259a9e83ae9ba5a52b80d08722ed89c0e5419c8932e74500271'
RETAIL = 'a1d288fa352ef185e0499a63b64dfc937c460da15a10456f180ee71298277413'
PLAN = '87806c9fbdd98925227e5bf26a0796ff50538e2a0f33fb6b23891ac3c122d5a1'
DELTA = 'fbbed99ee16b6ec9e5137e0ccf74ed0195142e6094cc61596c6b97fa84742a9e'
ROW = {'name': 'func_8003D77C_3E37C', 'vma': 2147735420, 'rom_offset': 254844, 'original_bytes': 224, 'owner': 'colabwave125_029_000.s', 'source': 'sources/japan_0/func_8003D77C_3E37C/candidate.c', 'negative_source': 'sources/japan_0/func_8003D77C_3E37C/negative.c', 'source_sha256': 'aac7067af2ecae14c2c7d0fffa3a12e9fa56389a885298e2b0893f0d1f632950', 'negative_sha256': '98a86b53fa7c9585fe48d4c875e37639b7b34c69156de389aa82dc9e38f51b72'}

MANIFEST = '5f30fdb7021ede439de98dfe60e2d6846ec897422ccf1bbe78092e14d55d0914'

def need(ok, why):
    if not ok:
        raise ValueError(why)

def check_proof(region, rows, batch, proof, head):
    need(region == "japan_0" and batch["namespace"] == batch["id"] == NS
         and batch["base_commit"] == BASE and batch["research_dir"] == "research/" + NS
         and set(batch).intersection({"usa", "japan_0"}) == {"japan_0"}, "Wrong VM224 batch scope")
    need(head == dict(elf_sha256=PRIOR, count=80682, sha=PRE_GRAPH), "Wrong JP predecessor")
    need(len(rows) == 1 and all(rows[0].get(k) == v for k, v in ROW.items()), "Wrong handler/source owner")
    cfg=batch[region]
    need(cfg.get("manifest_sha256") == MANIFEST and proof.get("source_manifest_sha256") == MANIFEST, "Wrong immutable VM224 manifest")
    fields=("added","bytes","prior_elf_sha256","elf_sha256","relocs_before","relocs_after",
            "relocation_sha","guarded_abs","sdk_flags")
    need(tuple(cfg.get(k) for k in fields)==(1,224,PRIOR,CANDIDATE,80682,80677,POST_GRAPH,[],{}),
         "Wrong registered VM224 identity or graph")
    need(proof["candidate_elf_sha256"] == CANDIDATE and proof["prior_elf_sha256"] == PRIOR
         and proof["semantic_relocations_exact"] is False and proof["semantic_relocations_dual_reference_exact"] is True
         and (proof["semantic_relocations_before"],proof["semantic_relocations_after"],proof["semantic_relocation_sha256"])
         == (80682,80677,POST_GRAPH), "Wrong full-build proof")
    removed, added=proof["relocations_removed"],proof["relocations_added"]
    payload=json.dumps(dict(added=added,removed=removed),separators=(",",":"),sort_keys=True).encode()
    need(len(removed)==22 and len(added)==17 and hashlib.sha256(payload).hexdigest()==DELTA,
         "Unexpected handler or table relocation delta")
    d=proof["vm224_provenance"]
    for key,value in dict(raw=RAW, linker=PLAN, expanded=EXPANDED, retail=RETAIL,
                          funcs=7376, ownership_gain=[NAME], ownership_loss=[],
                          changed_c_rejected=True, wrong_table_target_rejected=True,
                          padding_overreach_rejected=True, independent_raw_exact=True).items():
        need(d.get(key)==value, "Wrong VM224 provenance: " + key)
