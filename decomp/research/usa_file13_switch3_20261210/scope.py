"""Fixed USA File 13 scope and receipt validation; no generic relocation exception."""
from collections import Counter
import hashlib
import json
from pathlib import Path
import re

NAMESPACE="usa_file13_switch3_20261210"
RESEARCH_DIR="research/"+NAMESPACE
MANIFEST="ecf62dbf812e1ae618e97992cfb4f78b63cfe20436546b1ca9c150f9cfa26f9e"
PRIOR_ELF="f7c482f4cf5b61c27edfdb470539daf82ae4395a49d99cac080be35a22bd0fc4"
PRIOR_RELOCS=82073
PRIOR_RELOC_HASH="8f0ffcca06ae1cd1a49dff4545fe0d318ae14e5a153b041a257bd42c4d43a572"
PRIOR_PROOF="4f0260e05ac4f968fdc45bcb9edd4eabd8f3b4c89576359ade3835fc1fe090c8"
PRELIMINARY_LINK_SHA="0414baf9d07c774722d66338d24bd1d25a603f39d8ae6a7067b4622949919661"
PRIOR_ID="ghostentrance2_20261210"
PRIOR_ASM=2457
PRIOR_UNMARKED=4919
ROM="6ea0ed71032ce08fc2745f412d84936382197494"
RETAIL="df8083a54296b8c151917c5333e1c85f014a2a66"
IDENTITY="4875cd876203aa2c1f9a6131ed69c6ec70f0cccb108d497d10caa923f3842798"
FUNCS=("func_801FBFD4_6273B4","func_801FC0F0_6274D0","func_801FC20C_6275EC")
TABLES=("jtbl_8020E9E0_639DC0","jtbl_8020EA0C_639DEC","jtbl_8020EA38_639E18")
VMA=0x801FBFD4
POOL_VMA=0x8020E9E0
SEC_VMA=0x801CB460
SEC=".rel.file_13"
OWNER_OBJECT="build/usa/asm/usa/neighbor200_018_tail.s.o"
OWNER_ASM="asm/usa/neighbor200_018_tail.s"
DATA_OBJECT="build/usa/asm/usa/data/634E30.data.s.o"
OWNER_OBJECT_HASH="70c5d1f7756a7dcf309966e95c2bf6bc95adffc89a4e93d2d36e7329b21a4368"
OWNER_ASM_HASH="de35249943d44bbc1f7787ab8e881bdc0728271db9ed25d443a79373bb8de468"
DATA_OBJECT_HASH="901fc1abd38765421881f12e68cea57d13bc1e864c2eeaa58010d5e0e38a315e"
LINK_DEFS={
    "undefined_syms_auto.ld":"2ae771110ce86a3f52bd9d14bca4b2189711f8470e412bbaa72e00902bbdc732",
    "undefined_funcs_auto.ld":"2db9e05dd5bdf8abe770487922569cd205bb687d3f82b88717f9fdf0e77674ae",
}
SCOPED_OWNER_HASHES={".text":"1d4463ddfa36511e85d0f26a6cf4ba614bed884daa3820eb413c2b9a1e4e2f3b",
                     ".data":"4c6999139e37ce05a334ee8304d92105987f5a758039deaef53207849e3a262d"}
INHERITED_NAMES=("D_080019A0_71D420","D_08001710_71D190","D_08003690_704790",
                 "D_08002360_6C1AB0","D_08003D10_6D2DF0","D_08001810_6D7760",
                 "D_08001B10_71D590","func_801E5274")
# Filled only following verified live merge and exact GitHub-managed source archive.
# Keeping these unset is intentional for the dry run. It cannot generate a
# canonical receipt, projected manifest, or activate the pending batch.
PUBLISHED_BASE='3bb89e8a08e5fdf4b1013fddc7ccb64cdc4f9013'
PUBLISHED_ARCHIVE_SOURCE_SHA256='9215b485267addc03b5e63ecb7312dd4cc0c252d2dbab55519d8d0e1abd32843'
PUBLISHED_EXPECTED_ELF='3a1668685ea626d20a1e46a53103fcbbb8514a0257749364354e09a5119b0214'
PUBLISHED_EXPECTED_RELOCATION_HASH='878ef1dfc0e3813daaa74086244ba6b5a9bff1c23fcfb147a19b059daa85bd78'
ROOT=Path(__file__).resolve().parent


def need(ok,message):
    if not ok:
        raise ValueError("File13 dual reference: "+message)


def sha(path,algo="sha256"):
    with Path(path).open("rb") as f:
        return hashlib.file_digest(f,algo).hexdigest()


def manifest(path):
    path=Path(path)
    need(path.name=="usa-candidates.json" and sha(path)==MANIFEST,"wrong candidate manifest")
    rows=json.loads(path.read_bytes())
    for row in rows:
        for k,q in (("source","source_sha256"),("negative_source","negative_sha256")):
            fn=path.parent/row[k]
            need(fn.is_file() and not fn.is_symlink() and sha(fn)==row[q],"source or changed control drift")
    return rows


def expected_delta():
    removed=[];added=[]
    for i,name in enumerate(TABLES):
        for off,kind in ((0x18,"R_MIPS_HI16"),(0x20,"R_MIPS_LO16")):
            address=VMA+284*i+off
            removed.append((SEC,address,kind,POOL_VMA+44*i,name))
            added.append((SEC,address,kind,SEC_VMA,".file_13"))
    added.extend((SEC,POOL_VMA+4*i,"R_MIPS_32",SEC_VMA,".file_13") for i in range(33))
    return Counter(removed),Counter(added)


def serialize(records):
    return [[list(row),n] for row,n in sorted(records.items())]


def check_delta(removed,added):
    r,a=expected_delta()
    need(removed==serialize(r) and added==serialize(a),"unexpected exact named/local relocation delta")


def validate_scoped(rec,rows):
    results=rec["negative_controls"]
    expected={
        "status":"PASS_SCOPED_DUAL_REFERENCE_NOT_G2",
        "compiler_outcome":"EXISTING_QUIRK_REPRODUCED",
        "native_code_pool_relocation_bytes_changed":False,
        "raw_strict_link_rejected_overlap":True,
        "strict_owner_sizes":{".text":255472,".data":21632},
        "strict_owner_payload_sha256":SCOPED_OWNER_HASHES,
        "exact_object_payload_bytes":{".text":852,".rodata":132},
        "exact_object_relocations":{".text":39,".rodata":33},
        "table_markers_preserved":True,
    }
    need(all(rec.get(k)==v for k,v in expected.items()),"incomplete scoped original-owner guards")
    need(rec["source_sha256"]==rows[0]["source_sha256"] and len(rec["padding_metadata_bytes_changed"])==2,
         "wrong shared C source or ELF size-only edits")
    need(results.get("nonzero_alignment_bytes")==[".text",".rodata"] and
         results.get("changed_original_shadow_table_destination")=="rejected","missing input negative controls")
    need(results.get("changed_C_command_durations")=={
             x["name"]:{"status":"rejected","source_sha256":x["negative_sha256"],"first_changed_offset_in_function":52}
             for x in rows},"missing per-function native changed-source controls")


def prior_proof(repo):
    p=Path(repo)/"decomp"/"results"/f"usa_{PRIOR_ID}_g2_20261210.json"
    need(sha(p)==PRIOR_PROOF,"wrong Ghost Toys receipt bytes")
    doc=json.loads(p.read_bytes())
    need(doc["status"]=="PASSED_G2_LOCAL" and doc["candidate_elf_sha256"]==PRIOR_ELF
         and doc["semantic_relocations_after"]==PRIOR_RELOCS and doc["semantic_relocation_sha256"]==PRIOR_RELOC_HASH and
         tuple(x["symbol"] for x in doc["known_metadata_restorations"])==INHERITED_NAMES,
         "wrong Ghost Toys predecessor receipt")
    return doc


def validate_public_scope(region,base,prior):
    need(all(re.fullmatch(r"[0-9a-f]{"+str(n)+r"}",value or "") for value,n in
             ((PUBLISHED_BASE,40),(PUBLISHED_ARCHIVE_SOURCE_SHA256,64),(PUBLISHED_EXPECTED_ELF,64),
              (PUBLISHED_EXPECTED_RELOCATION_HASH,64))),
         "canonical profile not sealed from a verified live-source archive")
    need(region=="usa" and base==PUBLISHED_BASE and prior==PRIOR_ELF,"unreviewed region, base or predecessor")


def check_proof(region,rows,batch,proof):
    cfg=batch[region]
    validate_public_scope(region,batch["base_commit"],cfg["prior_elf_sha256"])
    need(set(batch)=={"id","namespace","base_commit","research_dir","usa"} and
         batch["id"]==batch["namespace"]==NAMESPACE and batch["research_dir"]==RESEARCH_DIR,
         "unexpected registry namespace or region")
    need(rows==manifest(ROOT/"usa-candidates.json") and cfg["manifest_sha256"]==MANIFEST and
         cfg["added"]==3 and cfg["bytes"]==852 and cfg["guarded_abs"]==[] and cfg["sdk_flags"]=={},
         "unexpected canonical candidate shape")
    need(proof["semantic_relocations_exact"] is False and
         proof["semantic_relocations_dual_reference_exact"] is True and
         proof["guarded_abs_restorations"]==[],
         "must prove (not disguise) named predecessor difference")
    need((cfg["relocs_before"],cfg["relocs_after"],cfg["relocation_sha"],cfg["elf_sha256"])==
         (PRIOR_RELOCS,PRIOR_RELOCS+33,PUBLISHED_EXPECTED_RELOCATION_HASH,PUBLISHED_EXPECTED_ELF),
         "registry relocation head or ELF drift")
    check_delta(proof["relocations_removed"],proof["relocations_added"])
    v=proof["file13_dual_reference"]
    validate_scoped(v["owner"],rows)
    need(v["predecessor"]=={"elf":PRIOR_ELF,"count":PRIOR_RELOCS,"hash":PRIOR_RELOC_HASH} and
         v["published_archive"]=={"commit":PUBLISHED_BASE,"source_targz_sha256":PUBLISHED_ARCHIVE_SOURCE_SHA256},
         "wrong independent proof predecessor")
    rows2=v["whole_rom"]
    check_delta(rows2["shadow"]["removed"],rows2["shadow"]["added"])
    check_delta(rows2["native"]["removed"],rows2["native"]["added"])
    for t,q in rows2.items():
        need(all(q[x] is True for x in ("expanded_exact","func_exact","globals_exact","allocated_exact",
                                       "semantic_delta_exact")) and q["allocated_sections"]==1105 and
             q["owners_added"]==(list(FUNCS) if t=="native" else []) and not q["owners_removed"] and
             q["hash"]==PUBLISHED_EXPECTED_RELOCATION_HASH and q["count"]==PRIOR_RELOCS+33 and
             q["inherited_label_keys"]==list(INHERITED_NAMES),
             "full shadow/native proof mismatch")
    compact=rows2["native"].get("compact_replay")
    if compact is not None:
        need(compact["round_trip_exact"] is True and compact["candidate_elf"]==PUBLISHED_EXPECTED_ELF
             and compact["prior_elf"]==PRIOR_ELF and 1000000<compact["bytes"]<200000000
             and re.fullmatch(r"[0-9a-f]{64}",compact["patch_sha256"]) is not None,
             "compact native replay evidence differs")
    need(set(rows2)=={"shadow","native"} and rows2["native"]["retail_exact"] is True and
         rows2["native"]["retail_sha1"]==RETAIL and rows2["native"]["elf_sha256"]==PUBLISHED_EXPECTED_ELF and
         rows2["native"]["owners_added"]==[n["name"] for n in proof["native"]],
         "full retail or exact ownership evidence missing")
