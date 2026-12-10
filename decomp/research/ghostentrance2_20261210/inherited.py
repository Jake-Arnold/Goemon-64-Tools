"""Reuse only the published predecessor label repairs; do not modify code/relocations."""
import hashlib
import json
from pathlib import Path
from decomp.research.gfxcallback2_20261210.inherited_label import restore_proven_labels
from decomp.research.c11c_20261210.inherited_label import restore_original_alias
ROOT=Path(__file__).resolve().parents[2]
BASE='718345b03e31e11f1d8a8becf9d4d2545db6a9db'
ELF='1d7bc834c56c76bc6f80b055388c35075a3fec8a70c2637322992e1dff6d27d1'
MANIFEST='ce7564146280ea74c9534d9350480a241290efa609e63383ca1412499a7ed7fe'
PROOF='8e5bcbcbf850124242f975711cd5c17ab6def81b773622cd8fbc27816773b3ec'
KEYS=('name', 'region', 'owner', 'vma', 'rom_offset', 'original_bytes', 'source_sha256', 'negative_sha256', 'relocation_count')
SCOPE=('func_08006490_6F9970', 'usa', 'file_43.s', 134243472, 7313776, 140, '66058b1557b0a2e13208bf491f505de2bbd59ae0b76988e94605c31c05f0a398', 'c7b6f2c18945b322b8f88ba8dbc3c599430008e5badfe3bffa167ac506866397', 10)
def sha(path):
    with path.open("rb") as f: return hashlib.file_digest(f,"sha256").hexdigest()
def check_inputs(manifest, base, prior):
    if base != BASE or prior != ELF or sha(manifest) != MANIFEST: raise ValueError("unproven Ghost Toys scope")
def restore(elf, stock, old, doc):
    p=ROOT/"results/usa_warp276six_20261210_g2_20261210.json"
    rows=doc.get("functions",[])
    if sha(p)!=PROOF or sha(old)!=ELF or len(rows)!=1 or tuple(rows[0].get(k) for k in KEYS)!=SCOPE:
        raise ValueError("unexpected predecessor or target; refusing inherited operations")
    proof=json.loads(p.read_bytes())
    if proof["candidate_elf_sha256"]!=ELF or proof["semantic_relocations_after"]!=82073 or proof["guarded_abs_restorations"] != []:
        raise ValueError("unexpected canonical predecessor evidence")
    return [*restore_proven_labels(elf,stock,old,ROOT),restore_original_alias(elf,stock,old)]

NAMESPACE="ghostentrance2_20261210"
JP_ELF="8a0a0e199a1c5874aa14b4a4709028ee25471206c26bafebfaac8872fd2b51f0"
JP_RECEIPT="719e67c059c13045ea69e55f091dc2d5e318e1c92b7941c42435aa2fff6ceb3e"
def stable_meta(seq):
    layout_only = {"metadata_byte_offset","changed_metadata_byte","sha256_before","sha256_after","pre_sha256","post_sha256"}
    return [{k:v for k,v in x.items() if k not in layout_only} for x in seq]
def validate(root, region, rows, batch, proof):
    if (batch.get("id")!=NAMESPACE or batch.get("namespace")!=NAMESPACE or
        batch.get("research_dir")!="research/"+NAMESPACE or batch.get("base_commit")!=BASE or
        not all(r in batch for r in ("usa","japan_0")) or region not in ("usa","japan_0")):
        raise ValueError("Unexpected Ghost Toys batch")
    recipe=root/"research"/NAMESPACE/(region+"-candidates.json")
    mhash=MANIFEST if region=="usa" else JP_MANIFEST
    if sha(recipe)!=mhash or rows!=json.loads(recipe.read_bytes()) or proof.get("source_manifest_sha256")!=mhash:
        raise ValueError("Unexpected Ghost Toys manifest")
    prior_batch="warp276six" if region=="usa" else "gfxcallback2"
    path=root/"results"/f"{region}_{prior_batch}_20261210_g2_20261210.json"
    if sha(path)!=(PROOF if region=="usa" else JP_RECEIPT): raise ValueError("Unproven regional predecessor")
    previous=json.loads(path.read_bytes())
    if (proof.get("region")!=region or proof.get("base_commit")!=BASE or
        proof.get("prior_elf_sha256")!=previous["candidate_elf_sha256"] or
        proof.get("prior_elf_sha256")!=(ELF if region=="usa" else JP_ELF) or
        proof.get("guarded_abs_restorations")!=[] or proof.get("semantic_relocations_exact") is not True or
        any(proof.get(k)!=[] for k in ("relocations_added","relocations_removed")) or
        proof.get("semantic_relocations_before")!=previous["semantic_relocations_after"] or
        proof.get("semantic_relocations_after")!=previous["semantic_relocations_after"] or
        proof.get("semantic_relocation_sha256")!=previous["semantic_relocation_sha256"] or
        not isinstance(proof.get("known_metadata_restorations"),list) or
        stable_meta(previous["known_metadata_restorations"])!=stable_meta(proof["known_metadata_restorations"])):
        raise ValueError("New relocation or metadata repair is not permitted")
JP_MANIFEST='384dc8179afc2e8e50e9d7d771eb055c692c300e312555c8386a3d7b125d55db'
