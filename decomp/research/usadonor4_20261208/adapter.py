"""Exact USA mixed-owner replay for four donor functions."""
import hashlib,json,re
from pathlib import Path
from decomp.consolidated_batch_promotion import stage
from decomp.file_table_mixed3 import object_evidence
from decomp.research.emptycallbacks16_20261208 import inherited_label as inherited

NAMESPACE="usadonor4_20261208"
BASE="bf8d4c20c4d697dff9580512c86669ebfa6696af"
PRIOR="b73879d2055e0cfd3b9e45e130dd8193189eb38bf8a22c11295191932a97f1c8"
PROOF="75d481f05de9c138d20d980942308906b2e48b6d1e58b5968e3e3414ace3659f"
SCOPE={'func_80006298_6E98': ('src/state_predicate.c', 'f11c36283f5c3b54afacaf7cb2d86b9079682e2ec8a35cd19cec8d8fa8bbd444', 28312, 2147508888, 132, '5102eaaaaa78cef0a4efbbf013539c92b968bce950c3f4a7bce4325701a940c5', 'c11bccf566a8f48c191f88e890122fd12754da27b5355fcf88bbafb51a74b847'), 'func_80027A7C_2867C': ('src/27FE0.c', '4ce063c69a30cd26e571b138e6e3ac886bdd55a792bb0e1f5ca954bf813ed0ec', 165500, 2147646076, 188, '9c18d76ac46936eb52781ec95d0d8172152679257983ea0eaf607d166f1c212d', '907b1ee9c3ca3baf81006d037a0a84613caf47e0583c004e9aa0ee2db84b0e85'), 'func_80028B28_29728': ('src/27FE0.c', '4ce063c69a30cd26e571b138e6e3ac886bdd55a792bb0e1f5ca954bf813ed0ec', 169768, 2147650344, 152, 'b4ddf22d2f6542ad8d5b86db9b57394bff7dd94885ae73756df144a63d3dccf5', '0f9d05650103fcd473deb0b7d8129178df9fb52c1d462c02857b54ff8cc97c7f'), 'func_8002A750_2B350': ('src/27FE0.c', '4ce063c69a30cd26e571b138e6e3ac886bdd55a792bb0e1f5ca954bf813ed0ec', 176976, 2147657552, 108, 'fb5590cc827ff561692b53d77826c26ee2087d68f4a0c6a26fbaa83d5d1abdcd', '0ebbafbe7b5eb6b1b70e60e7c02b647df53664834e0877115848efdb40849378')}

def patch(src,n,code):
 code=code.replace('#include "m2c_types.h"','')
 if n.endswith('_2B350'):
  src=src.replace('void func_8002A750_2B350(s32, f32, f32, s32, s32);','void func_8002A750_2B350(u32, f32, f32, f32, u16);').replace('s32 x;','f32 x;')
 if n.endswith('_6E98'):
  code=code.replace('M2C_UNK','s32').replace(' extern Sys D_800BCCC0_BD8C0;','').replace('D_800BCCC0_BD8C0.id','((Sys*)D_800BCCC0_BD8C0)->id').replace('D_800BCCC0_BD8C0.pos','((Sys*)D_800BCCC0_BD8C0)->pos')
  src=src.replace('extern u8 D_800BCCC0_BD8C0[];', 'typedef struct {u8 gap[0xae3a];u16 id;s32 pos;} Sys; extern Sys D_800BCCC0_BD8C0;').replace('((State*)(D_800BCCC0_BD8C0))','((State*)(&D_800BCCC0_BD8C0))')
  code=code.replace('typedef struct {u8 gap[0xae3a];u16 id;s32 pos;} Sys;', '').replace('((Sys*)D_800BCCC0_BD8C0)->','D_800BCCC0_BD8C0.')
 pat=r'(?m)^\s*#pragma GLOBAL_ASM\("[^"\n]*/'+re.escape(n)+r'\.s"\)[ \t]*$'
 out,count=re.subn(pat,lambda _:code.strip(),src)
 assert count==1
 return out

def sha(data):
    return hashlib.sha256(data).hexdigest()

def validate_scope(region, rows, base, prior):
    if (region,base,prior)!=("usa",BASE,PRIOR) or len(rows)!=4 or {r["name"] for r in rows}!=SCOPE.keys():
        raise ValueError("Wrong USA donor scope or predecessor")
    for r in rows:
        if (r["rom_offset"], r["vma"], r["original_bytes"], r["source_sha256"], r["negative_sha256"]) != SCOPE[r["name"]][2:]:
            raise ValueError("USA donor identity or sources drifted")

def apply(co, work, uv, jobs, rows, doc):
    ld = (co/".splat/usa/mnsg.ld").read_text()
    native = []
    for path, template_sha in sorted({v[:2] for v in SCOPE.values()}):
        group = [r for r in rows if SCOPE[r["name"]][0] == path]
        src, obj = co/path, co/("build/usa/"+path+".o")
        objrel = str(obj.relative_to(co))
        template = src.read_bytes()
        assert sha(template)==template_sha and ld.count(objrel+"(.text);")==1
        before = object_evidence(obj)
        targets = {r["name"] for r in group}
        assert targets <= before[3]
        def build(label, neg=None):
            text = template.decode()
            for r in group:
                n = r["name"]
                code = Path(r["negative_source" if n==neg else "source"]).read_bytes()
                assert sha(code)==r["negative_sha256" if n==neg else "source_sha256"]
                text = patch(text, n, code.decode())
            src.write_text(text)
            obj.unlink(missing_ok=True)
            stage.runmake(co,"usa",ld,[objrel],work/f"{src.stem}-{label}.log",uv,jobs)
            return object_evidence(obj)
        offsets = {}
        for r in group:
            n = r["name"]
            start, z = before[2][n]
            assert z == r["original_bytes"]
            neg = build(n+"-negative",n)[0]
            offsets[n] = next((i for i in range(z) if start+i < len(neg) and neg[start+i]!=before[0][start+i]),None)
            assert offsets[n] is not None
        pos = build("positive")
        assert pos[:3]==before[:3] and pos[3]==before[3]-targets
        for r in group:
            n = r["name"]
            doc["functions"].append({**r,"staged_path":path})
            native.append(dict(name=n,offset=r["rom_offset"],size=r["original_bytes"],flags=r["flags"],
              owner=path,owner_text_sha256=sha(pos[0]),source_sha256=r["source_sha256"],
              negative_sha256=r["negative_sha256"],negative_first_byte=offsets[n],
              outcome="NO_NEW_COMPILER_FINDING",prior_research_outcome=r["compiler_quirk_outcome"],native_exact=True,negative_rejected=True,whole_owner_exact=True))
    return native

def checked_label(root, rows):
    blob=(root/"results/usa_emptycallbacks16_20261208_g2.json").read_bytes()
    assert sha(blob)==PROOF
    proof=json.loads(blob)
    assert proof["status"]=="PASSED_G2_LOCAL" and proof["candidate_elf_sha256"]==PRIOR
    owners=inherited.checked_owner(root,rows)
    inherited.require_receipt(owners,proof)
    return owners

def restore_label(elf, pristine, prior, doc):
    assert inherited.sha(prior)==PRIOR
    owners=checked_label(Path(__file__).resolve().parents[2],doc["functions"])
    return inherited.restore_usa_label(elf,pristine,prior,{"functions":[owners[inherited.NAME]]})

def validate_proof(root, rows, proof):
    validate_scope(proof["region"],rows,proof["base_commit"],proof["prior_elf_sha256"])
    checks = {r["name"]:r for r in proof["native"] if r.get("whole_owner_exact") is True}
    assert len(proof["native"])==4 and checks.keys()==SCOPE.keys()
    for r in rows:
        n=r["name"]
        item=checks[n]
        assert item["owner"]==SCOPE[n][0] and item["negative_sha256"]==r["negative_sha256"]
        assert 0 <= item["negative_first_byte"] < r["original_bytes"]
        assert re.fullmatch("[0-9a-f]{64}",item["owner_text_sha256"])
    inherited.require_receipt(checked_label(root,rows),proof)
