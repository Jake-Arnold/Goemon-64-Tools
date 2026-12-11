"""Replay one Japan-0 File 25 function against the published predecessor."""
import hashlib
import json
import os
import re
import subprocess
import sys
from pathlib import Path

from elftools.elf.elffile import ELFFile
from decomp.consolidated_batch_promotion import cross, opening
from decomp.glitch_g2_promotion import all_semantic_relocations
from decomp.inventory import summarize_inventory
from decomp.japan_cright_promotion import c_identities
from decomp.japan_thirtyfour_c import pack_text_metadata
from decomp.native251_promotion import restore_undefined_type
from decomp.research.jpdispatch192_20261210.audit_raw import view, digest

ROOT = Path(__file__).resolve().parent
NAME = "func_08001228_6B3168"
ABS = "D_A00C980"
ALIAS = ".L08001260_6B31A0"
BASE = "2b513edcd7c64ad839a42e0dc2354edf46836f04"
PRIOR = "19e626bb6b25b9cd029b4d3737fcc4e8ee1e135db9bef0724a78aacc045dd7ce"
OLD_GRAPH = "801e80c4c011b25433aa23618c2b8ec0aaaccde0ce216c8ed64c1602f5b97889"
GRAPH = "a91628d7f7f11fa50512a33b2ad6c3c55e618e15431476b8b7392fef07e59d2a"
RAW = "9a3a40b776cfce75c3b76ae66e9695def608377e4e4bf0ab29ef5fe4d2e2d8cd"
MANIFEST = "7c683640c00b4d7c720150bf729a937d29fe9afee08fcc18efea6b6d71127717"
EXPANDED = "6f8745fecc3a5e7d4918c7a73353eb0726116ded"
RETAIL = "9843ee979b5f6c80f5eda85df0baed9ae7c4e73b"
OWNER = Path("build/japan_0/asm/japan_0/asw1kc_052_tail.s.o")
LD = Path(".splat/japan_0/mnsg.ld")
REMOVED = (".rel.file_25", 0x08001254, "R_MIPS_PC16", 0x08001260, ALIAS)


def need(ok, message):
    if not ok:
        raise ValueError(message)


def sha(path, algorithm="sha256"):
    with path.open("rb") as f:
        return hashlib.file_digest(f, algorithm).hexdigest()


def raw(path):
    with path.open("rb") as f:
        return view(f, sha(path))


def object_scope(path, fix_from, instruction_count):
    with path.open("rb") as f:
        e = ELFFile(f)
        sect = e.get_section_by_name(".text")
        r = e.get_section_by_name(".rel.text")
        table = e.get_section(r["sh_link"])
        target, = table.get_symbol_by_name(ABS)
        need(target["st_shndx"] == "SHN_UNDEF" and target["st_value"] == 0
             and target["st_info"]["bind"] == "STB_GLOBAL" and
             (target["st_info"]["type"], target["st_size"]) == fix_from,
             "Unexpected undefined symbol identity")
        ref = sorted((row["r_offset"]-instruction_count, row["r_info_type"])
                     for row in r.iter_relocations()
                     if table.get_symbol(row["r_info_sym"]).name == ABS)
        need(ref == [(0x10, 5), (0x14, 6)], "Unexpected target symbol relocation sites")


def prove(checkout, stock, work):
    co, stock, w = map(lambda p: p.resolve(), (checkout, stock, work))
    need(co != stock and not w.exists() and not w.is_relative_to(co), "Trial must be separate")
    w.mkdir(mode=0o700)
    os.environ["TMPDIR"] = str(w)
    prev = co/"build/japan_0/mnsg.elf"
    cc = stock/"tools/ido-5.3/cc"
    m = ROOT/"japan_0-candidates.json"
    expanded = stock/"config/japan_0/baserom.decompressed.z64"
    retail = stock/"config/japan_0/baserom.z64"
    for p, h in ((prev, PRIOR), (m, MANIFEST),
                 (co/OWNER, "e77f0b1669cba2024a88836fe7ef90932438f967a24fd3b8beb6fa34b7fac65f"),
                 (co/LD, "87806c9fbdd98925227e5bf26a0796ff50538e2a0f33fb6b23891ac3c122d5a1")):
        need(sha(p) == h, "Invalid published input " + p.name)
    encoded = (co/OWNER).with_suffix(".o.encoded.s")
    need(sha(encoded) == "223d5cc3e44041d9a84ac73ae8f0f011d22e980003ea3b8f01923ca3e3463338", "Owner assembly mismatch")
    need(sha(expanded, "sha1") == EXPANDED and sha(retail, "sha1") == RETAIL, "Wrong original images")
    rows = json.loads(m.read_bytes()); row, = rows
    for key in ("source", "negative_source"):
        need(sha(ROOT/row[key]) == row["negative_sha256" if key=="negative_source" else "source_sha256"], "Candidate digest mismatch")
    for name, h in row["headers_sha256"].items():
        need(sha(ROOT.parents[2]/row["include_dir"]/name) == h, "Candidate header digest mismatch")
    object_scope(co/OWNER, ("STT_NOTYPE", 0), 440)
    text = encoded.read_text()
    rx = r"(?ms)^nonmatching "+NAME+r", 0x48\s+glabel "+NAME+r"\s*\n.*?^endlabel "+NAME+r"\s*$"
    matches = list(re.finditer(rx, text))
    need(len(matches) == 1 and not text[matches[0].end():].strip(), "Unexpected text owner split")
    match, = matches
    header = text[:re.search(r"(?m)^nonmatching ", text).start()]
    prefix = text[:match.start()]
    need("endlabel func_08001070_6B2FB0" in prefix and ALIAS not in prefix, "Unexpected sibling")
    body = match[0].replace(".globl "+ALIAS,"").replace(".global "+ALIAS,"").replace(ALIAS, ".Ljp72_internal_return")
    (w/"prefix.s").write_text(prefix)
    (w/"reference.s").write_text(header+body+"\n")
    def run(args, cwd=stock):
        with (w/"tool.log").open("ab") as f:
            subprocess.run(list(map(str, args)), cwd=cwd, stdout=f, stderr=f, check=True)
    for tag, length in (("prefix",440),("reference",72)):
        path=w/(tag+".o")
        run(["mips-linux-gnu-as","-EB","-mtune=vr4300","-march=vr4300","-mabi=32","-Iinclude","-I.","-o",path,w/(tag+".s")])
        path.write_bytes(pack_text_metadata(path.read_bytes(),length)[0])
    old_g = opening.stable_globals(prev)
    need(old_g[("0a00c980","0","NOTYPE","GLOBAL","DEFAULT","ABS",ABS)] == 1, "Published ABS symbol changed")
    metadata = {}
    for tag,key in (("candidate","source"),("negative","negative_source")):
        path = w/(tag+".o")
        run([cc,*row["flags"],"-o",path,ROOT/row[key]])
        path.write_bytes(pack_text_metadata(path.read_bytes(),72)[0])
        object_scope(path, ("STT_OBJECT",4), 0)
        metadata[tag] = dict(restore_undefined_type(path,ABS,4,old_g), object=f"src/jpfile25_72_20261211/{NAME}.c.o")
    lds = (co/LD).read_text()
    anchor = f"{OWNER}(.text);"
    need(lds.count(anchor) == 1 and ALIAS not in lds, "Unexpected active linker owner")
    pgraph,n0,h0 = all_semantic_relocations(prev)
    need((n0,h0)==(80677,OLD_GRAPH) and pgraph[REMOVED]==1, "Original named graph changed")
    pins = raw(prev)
    before_owned = c_identities(prev)
    base_funcs = cross._funcs(prev)
    rom = expanded.read_bytes()
    verified = {}
    graphs = {}
    for tag in ("reference","candidate","negative"):
        script=w/(tag+".ld"); elf=w/(tag+".elf"); img=w/(tag+".rom")
        splice=f"{w/'prefix.o'}(.text);\n        {ALIAS} = . + 0x38;\n        {w/(tag+'.o')}(.text);"
        script.write_text(lds.replace(anchor,splice))
        run(["mips-linux-gnu-ld","-T",script,"-T",".splat/japan_0/undefined_syms_auto.ld","-T",".splat/japan_0/undefined_funcs_auto.ld","--no-check-sections","--emit-relocs","-o",elf],co)
        run(["mips-linux-gnu-objcopy","-O","binary","--pad-to=0x2000000","--gap-fill=0x00",elf,img],co)
        actual = img.read_bytes()
        if tag=="negative":
            need(len(actual)==len(rom) and [i for i,(x,y) in enumerate(zip(actual,rom)) if x!=y]==[0x6B3187], "Changed-source control did not isolate original operand")
            continue
        need(actual==rom,"Expanded ROM differs: "+tag)
        a,b,g,rg = raw(elf)
        need((a,b)==pins[:2] and digest(rg)==RAW and not g-pins[2], "Raw layout or graph drift")
        marker=pins[2]-g
        claimed={NAME} if tag=="candidate" else set()
        need(marker.total()==len(claimed) and {x[0].removesuffix(".NON_MATCHING") for x in marker}==claimed, "Marker drift")
        owners = c_identities(elf)
        need(owners-before_owned==claimed and not before_owned-owners, "Owner drift")
        need(base_funcs==cross._funcs(elf) and old_g==opening.stable_globals(elf), "Function/global drift")
        ng,n1,h1 = all_semantic_relocations(elf)
        need(list((pgraph-ng).elements())==[REMOVED] and not ng-pgraph and (n1,h1)==(80676,GRAPH), "Named relocation drift")
        ret=w/(tag+".retail")
        run([sys.executable,stock/"tools/rommy.py","compress","--input",img,"--output",ret,"--manifest",stock/"config/japan_0/rommy.yaml","--pad","--verify"])
        need(sha(ret,"sha1")==RETAIL,"Retail ROM differs: "+tag)
        graphs[tag]=rg
        verified[tag]=sha(elf)
    need(graphs["reference"]==graphs["candidate"],"Independent reference graph mismatch")
    elf=w/"candidate.elf"
    inv=summarize_inventory(*(subprocess.check_output(["readelf","-Ws",str(p)],text=True) for p in (prev,elf)),{NAME})
    proof=dict(region="japan_0",requested=1,staged=1,stage="completed_trial",base_commit=BASE,source_manifest_sha256=MANIFEST,
      compiler_sha256=sha(cc),prior_elf_sha256=PRIOR,candidate_elf_sha256=verified["candidate"],expanded_sha1=EXPANDED,
      expanded_bytes=len(rom),retail_sha1=RETAIL,function_identities=sum(base_funcs.values()),stable_globals=sum(old_g.values()),
      observed_new_ownership=1,status="PASSED_G2_LOCAL",expanded_rom_exact=True,retail_exact=True,function_identity_exact=True,
      globals_exact=True,ownership_exact=True,semantic_relocations_exact=False,semantic_relocations_dual_reference_exact=True,
      semantic_relocations_before=80677,semantic_relocations_after=80676,semantic_relocation_sha256=GRAPH,errors=[],blocked=[],
      function_removed=[],function_added=[],globals_removed=[],globals_added=[],relocations_added=[],relocations_removed=[list(REMOVED)],
      first_rom_mismatch=None,guarded_abs_restorations=[metadata["candidate"]],strict_inventory=inv,
      native=[dict(name=NAME,native_exact=True,negative_rejected=True,offset=row["rom_offset"],size=72,
                   source_sha256=row["source_sha256"],prior_research_outcome=row["compiler_quirk_outcome"])],
      jp72_provenance=dict(raw_sha=RAW,reference_elf=verified["reference"],changed_literal_rom_offset=0x6B3187,
                           original_notype=True,independent_raw_exact=True,alias_preserved=True))
    (w/"proof.json").write_text(json.dumps(proof,indent=2)+"\n")
    print("PASS: exact published baseline, independent whole-ROM reference, changed-source rejection and strict inventory")
    return proof


if __name__=="__main__":
    if len(sys.argv)!=4:
        raise SystemExit("Usage: replay.py <private #377 checkout> <private stock> <nonexistent workdir>")
    prove(*map(Path,sys.argv[1:]))
