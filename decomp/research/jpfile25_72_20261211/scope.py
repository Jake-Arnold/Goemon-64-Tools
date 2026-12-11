"""Validate the one Japan-0 File 25 local-branch reference and ABS declaration."""
import hashlib
import json
import re

NS="jpfile25_72_20261211"
BASE="2b513edcd7c64ad839a42e0dc2354edf46836f04"
NAME="func_08001228_6B3168"
PRIOR="19e626bb6b25b9cd029b4d3737fcc4e8ee1e135db9bef0724a78aacc045dd7ce"
MANIFEST="7c683640c00b4d7c720150bf729a937d29fe9afee08fcc18efea6b6d71127717"
OLD="801e80c4c011b25433aa23618c2b8ec0aaaccde0ce216c8ed64c1602f5b97889"
NEW="a91628d7f7f11fa50512a33b2ad6c3c55e618e15431476b8b7392fef07e59d2a"
REM=[[".rel.file_25",0x08001254,"R_MIPS_PC16",0x08001260,".L08001260_6B31A0"]]
RAW="9a3a40b776cfce75c3b76ae66e9695def608377e4e4bf0ab29ef5fe4d2e2d8cd"
ASM_NAME="asw1kc_052_tail.s"
OBJ="src/jpfile25_72_20261211/"+NAME+".c.o"
SYMBOL="D_A00C980"


def require(ok,message):
    if not ok:
        raise ValueError(message)


def check(region, rows, batch, proof, head):
    require(region=="japan_0" and batch["id"]==batch["namespace"]==NS
            and batch["base_commit"]==BASE and batch["research_dir"]=="research/"+NS and "usa" not in batch,"Invalid File 25 scope")
    require(head==dict(elf_sha256=PRIOR,count=80677,sha=OLD),"Changed published predecessor")
    row,=rows
    require((row["name"],row["owner"],row["vma"],row["rom_offset"],row["original_bytes"])
            ==(NAME,ASM_NAME,0x08001228,0x6B3168,72),"Changed File 25 owner")
    cfg=batch[region]
    for k,v in dict(added=1,bytes=72,manifest_sha256=MANIFEST,prior_elf_sha256=PRIOR,relocs_before=80677,
                    relocs_after=80676,relocation_sha=NEW,guarded_abs=[[OBJ,SYMBOL]],sdk_flags={}).items():
        require(cfg[k]==v,"Wrong File 25 batch field "+k)
    for k,v in dict(source_manifest_sha256=MANIFEST,semantic_relocations_exact=False,
                    semantic_relocations_dual_reference_exact=True,relocations_removed=REM,relocations_added=[]).items():
        require(proof[k]==v,"Wrong File 25 proof field "+k)
    meta,=proof["guarded_abs_restorations"]
    require(meta["object"]==OBJ and meta["symbol"]==SYMBOL and meta["undefined_size"]==4
            and meta["code_and_relocations_unchanged"] is True and meta["st_info_bytes_changed"]==1,
            "Wrong File 25 guarded ABS identity")
    report=proof["jp72_provenance"]
    require(report["original_notype"] is True and report["independent_raw_exact"] is True and
            report["alias_preserved"] is True and report["raw_sha"]==RAW and report["changed_literal_rom_offset"]==0x6B3187
            and re.fullmatch(r"[0-9a-f]{64}",report["reference_elf"]),"Wrong File 25 relocation witness")
