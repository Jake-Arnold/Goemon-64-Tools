"""Original metadata inherited from File 32/35/59 only; no new graphics annotations."""
import hashlib, json, re
from pathlib import Path
from decomp.research.file22dispatch_20261209 import inherited_label as previous
from decomp.research.file59pair_20261209 import inherited_label as last
LOCAL_OWNER,LOCAL_NAME,LOCAL_ADDR=last.LOCAL_OWNER,last.LOCAL_NAME,last.LOCAL_ADDR
BASE='1952bbaf26980f2f5840ee3433f1a7670eb6a24e'
BASELINES={'usa': '6ef67514c85fec7dbf8a5935356f6dd6b6dbdccd1ab7e12e90c145f4d2ba9bc6', 'japan_0': '587f95d715161a9f4074eeec2403819f1e039dba50f9b8e24b2ba482a29df281'}
SCOPE={'usa': {'func_802110FC_698AFC': ('694CA0.s', 2149650684, 6916860, 148, 'd2d1741559c690d46bea71d799a4d9f23019b4ef1b1b22c23eb4f39d3ce18a92', '8f4633eea2df90cf593f4f7b909976ff10158552579746a4c210cdef74dfa73c'), 'func_80211190_698B90': ('694CA0.s', 2149650832, 6917008, 148, '0ccafdf59998e764e6aa09520a59bbf9de962a8110c916edcff842d457c79714', 'caea7100bb8579a785ac6e12717637b4db4c135be7df0eee3a0c7a847b31f3d9'), 'func_80211224_698C24': ('694CA0.s', 2149650980, 6917156, 168, '025efae8c9a4de6b40e8c439a385374f20cdee58fe30973b26edea3e08bc1f84', '6686ed683a127094f7970126041135161f4b9330cbb50b39d2ea171dcf8f4749')}, 'japan_0': {'func_80215EF4_69D5F4': ('699790.s', 2149670644, 6936052, 148, '671f391169206ba09d5109c7fcf6598c509d9274b26e01828af355f6be803fdd', '76ed6c27ed0eb0ded30a7bd8c7a1bf315dacabfb46a4acfbeddedf81aba06b81'), 'func_80215F88_69D688': ('699790.s', 2149670792, 6936200, 148, 'eb06d242ed7faee670ff9e958304734a227e4e7f59d4ab772197dea53f65fdca', '7d983c2f72e25f6cf260de61b461010dad6a736d218f79646c3a4649af1b8e0f'), 'func_8021601C_69D71C': ('699790.s', 2149670940, 6936348, 168, 'edb6b513015f51b6e198d754ecab4cf83fffce50e6068ec28e46f7a500659321', 'd18d7931ee2fd7b2d1b61377b969ce7c14011f7004b5566824fe1d25651eb730')}}

def scope(region,rows,base,prior):
    rows=list(rows)
    if (base!=BASE or prior!=BASELINES.get(region) or len(rows)!=3 or
        any(r.get("region")!=region or r.get("nonstandard_sdk_flags") or r.get("relocation_count")!=3 for r in rows) or
        {r.get("name"):tuple(r.get(k) for k in ("owner","vma","rom_offset","original_bytes","source_sha256","negative_sha256")) for r in rows}!=SCOPE[region]):
        raise ValueError("Invalid regional graphics owners, sources, flags or predecessor")
def published(root):
    raw=(root/"results/usa_file59pair_20261209_g2_20261209.json").read_bytes()
    if hashlib.sha256(raw).hexdigest()!="4e6e0eea5355c604475d8b9ca3ad0b8e65cf2fbd9be726bfc25eab3f618214d6":
        raise ValueError("Wrong File 59 proof")
    proof=json.loads(raw)
    if proof.get("candidate_elf_sha256")!=BASELINES["usa"] or proof.get("status")!="PASSED_G2_LOCAL":
        raise ValueError("Wrong File 59 predecessor ELF")
    rows=json.loads((root/"research/file59pair_20261209/usa-candidates.json").read_bytes())
    last.validate(root,rows,proof)
    return proof
def restore(elf,pristine,prior,doc):
    scope("usa",doc["functions"],BASE,previous.actor.sha(prior))
    root=Path(__file__).resolve().parents[2]
    published(root)
    return restore_proven_labels(elf,pristine,prior,root)

def restore_proven_labels(elf,pristine,prior,root):
    """Restore only the already proven original labels in the File 32/35/59 chain."""
    actor = previous.actor
    rows, _ = previous._published(root)
    owners = actor.checked(root, rows)
    asm = (pristine / "asm/usa/file_35.s").read_text()
    body = re.search(r"^glabel " + actor.NAME + r"\n(.*?)^endlabel " + actor.NAME + r"\b", asm, re.M | re.S)
    pattern = r"(?m)^\s*alabel " + actor.LABEL + r"\s*\n\s*/\* 6D7760 08001810 "
    if not body or len(re.findall(pattern, body[1])) != 1:
        raise ValueError("Missing authenticated original File 35 label")
    restored = previous.restore_usa_label(elf, pristine, prior, {"functions": [owners[actor.FILE32]]})
    restored += actor.restore_inline(elf, pristine / "build/usa/mnsg.elf", prior, expected={actor.LABEL: actor.ADDR})
    # This is an inline label at the jalr, not a new function. Independently
    # require the original File 59 boundary, instruction and exact label.
    txt = (pristine / "asm/usa/file_59.s").read_text()
    holdout = re.search(r"^glabel " + LOCAL_OWNER + r"\n(.*?)^endlabel " + LOCAL_OWNER + r"\b", txt, re.M | re.S)
    sites = re.findall(r"(?m)^\s*alabel (\w+)\s*\n\s*/\* (\w+) (\w+) (\w+) \*/\s+jalr\b", holdout[1] if holdout else "")
    if sites != [(LOCAL_NAME, "71D590", "08001B10", "0320F809")] or (LOCAL_ADDR - 0x08001AA0) != 0x70:
        raise ValueError("Missing exact +0x70 original File 59 inline label witness")
    return restored + actor.restore_inline(elf, pristine / "build/usa/mnsg.elf", prior, expected={LOCAL_NAME: LOCAL_ADDR})

def validate(root,rows,proof):
    region=proof["region"]
    scope(region,rows,proof.get("base_commit"),proof.get("prior_elf_sha256"))
    if proof.get("guarded_abs_restorations")!=[]:
        raise ValueError("Unexpected new object metadata repair")
    if region=="usa":
        old=published(root)["known_metadata_restorations"]
        keys=("symbol","original_identity","compiler_quirk_outcome","code_and_relocations_unchanged")
        reduced=lambda x:[[r.get(k) for k in keys] for r in x]
        if reduced(old)!=reduced(proof["known_metadata_restorations"]):
            raise ValueError("Unexpected difference from the published inherited symbols")
