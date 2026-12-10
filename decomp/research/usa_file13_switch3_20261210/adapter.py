"""Fixed USA File 13 dual-reference canonical dispatch, separate from ordinary G2."""
from pathlib import Path
import json
from . import scope as s


def run(region,checkout,pristine,manifest,work,base_commit,prior,uv,jobs):
    return _run(region,checkout,pristine,manifest,work,base_commit,prior,uv)


def collect_compact(region,checkout,pristine,manifest,work,base_commit,prior,uv,destination):
    return _run(region,checkout,pristine,manifest,work,base_commit,prior,uv,Path(destination))


def _run(region,checkout,pristine,manifest,work,base_commit,prior,uv,compact=None):
    s.validate_public_scope(region,base_commit,prior)
    from .trial import trial
    checkout,pristine,manifest,work=(Path(x).resolve() for x in (checkout,pristine,manifest,work))
    rows=s.manifest(manifest)
    repo=manifest.parents[3]
    s.prior_proof(repo)
    published={"commit":base_commit,"source_targz_sha256":s.PUBLISHED_ARCHIVE_SOURCE_SHA256}
    owner,full=trial(checkout,pristine,repo,work,manifest,uv,published=published,low_disk=True,
                     adopt=compact is None,compact=compact)
    s.need(full["status"]==("EXACT_FORMAL_COMPACT_LINK" if compact else "EXACT_FORMAL_LINK"),
           "verified canonical trial was not finalized")
    q=full["trials"]["native"];s.check_delta(q["removed"],q["added"])
    strict=q["inventory"]
    proof=dict(
        region=region,requested=3,stage="completed_trial",base_commit=base_commit,
        source_manifest_sha256=s.MANIFEST,compiler_sha256=owner["compiler_sha256"],
        prior_elf_sha256=prior,candidate_elf_sha256=q["elf_sha256"],
        expanded_sha1=s.ROM,expanded_bytes=33554432,retail_sha1=s.RETAIL,
        function_identities=7376,semantic_relocations_before=s.PRIOR_RELOCS,
        semantic_relocations_after=q["count"],semantic_relocation_sha256=q["hash"],stable_globals=26714,
        observed_new_ownership=3,status="PASSED_G2_LOCAL",staged=3,
        expanded_rom_exact=True,retail_exact=True,function_identity_exact=True,globals_exact=True,ownership_exact=True,
        semantic_relocations_exact=False,semantic_relocations_dual_reference_exact=True,
        errors=[],blocked=[],function_removed=[],function_added=[],globals_removed=[],globals_added=[],
        relocations_added=q["added"],relocations_removed=q["removed"],first_rom_mismatch=None,
        guarded_abs_restorations=[],strict_inventory=strict,
        native=[dict(name=x["name"],native_exact=True,negative_rejected=True,offset=x["rom_offset"],
                     size=x["original_bytes"],source_sha256=x["source_sha256"],
                     prior_research_outcome=x["compiler_quirk_outcome"]) for x in rows],
        file13_dual_reference=dict(owner=owner,predecessor=full["predecessor"],published_archive=published,
                                   whole_rom={key:{k:v for k,v in x.items() if k!="inventory"}
                                              for key,x in full["trials"].items()})
    )
    cfg=dict(added=3,bytes=852,manifest_sha256=s.MANIFEST,guarded_abs=[],sdk_flags={},
             prior_elf_sha256=prior,elf_sha256=q["elf_sha256"],relocs_before=s.PRIOR_RELOCS,
             relocs_after=q["count"],relocation_sha=q["hash"])
    batch=dict(id=s.NAMESPACE,namespace=s.NAMESPACE,research_dir=s.RESEARCH_DIR,base_commit=base_commit,usa=cfg)
    s.check_proof(region,rows,batch,proof)
    (work/"summary.json").write_text(json.dumps(proof,indent=2)+"\n")
    return proof


check_proof=s.check_proof
