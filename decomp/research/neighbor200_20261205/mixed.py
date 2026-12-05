"""USA whole-unit check for the five mixed owners in the 233-candidate sweep."""
import hashlib,re,sys,json
from pathlib import Path
from decomp.consolidated_batch_promotion import stage
from decomp.file_table_mixed3 import object_evidence

MIXED={
 "func_80006274_6E74":"src/state_predicate.c",
 "func_8000D2C0_DEC0":"src/dialogue_window.c",
 "func_8000E2D4_EED4":"src/math_helpers.c",
 "func_80036388_36F88":"src/object_flags.c",
 "func_80036448_37048":"src/object_flags.c",
}
sha=lambda b:hashlib.sha256(b).hexdigest()
def render(template,n,code,pat):
    if "typedef signed char s8;" in code:
        prefix=code.split("typedef int M2C_UNK;",1)[1]
        # Use this owner's ABI; do not re-declare its standard integer types.
        code="" if not prefix else prefix.split("#define M2C_FIELD",1)[1].split("\n",1)[1]
        code=re.sub(r"\bM2C_UNK\b","s32",code)
        if "M2C_FIELD(" in code and "#define M2C_FIELD" not in template and '"m2c_macros.h"' not in template.split("#pragma GLOBAL_ASM",1)[0]:
            code="#ifndef M2C_FIELD\n#define M2C_FIELD(p,t,d) (*(t)((char*)(p)+(d)))\n#endif\n"+code
    if n=="func_8000D2C0_DEC0":
        code=code.replace("extern u8 *D_80167C48_168848[];","").replace("u8 *temp_v0;","DialogueWindow *temp_v0;")
    if n=="func_8000E2D4_EED4":
        code=re.sub(r'^f32 func_80003E(?:10_4A10|A0_4AA0)[^\n]*$','',code,flags=re.M)
    return re.sub(pat,lambda _:code.strip(),template,count=1)

def apply(co,w,uv,jobs,rows,doc,diagnose=False,*,owners=MIXED):
    w.mkdir(parents=True,exist_ok=True)
    ld=(co/".splat/usa/mnsg.ld").read_text()
    out=[];errors=[]
    mapping={x["name"]:x for x in rows}
    for n,owner in owners.items():
        row=mapping[n];src=co/owner;obj=co/"build/usa"/(owner+".o")
        template=src.read_text();objdata=obj.read_bytes()
        before=object_evidence(obj)
        off,z=before[2][n]
        assert z==row["original_bytes"] and n in before[3]
        pat=r'(?m)^\s*#pragma GLOBAL_ASM\("[^"\n]*/'+re.escape(n)+r'\.s"\)[ \t]*$'
        assert len(re.findall(pat,template))==1
        try:
            def rebuild(k):
                code=Path(row[k]).read_bytes()
                assert sha(code)==row["source_sha256" if k=="source" else "negative_sha256"]
                src.write_text(render(template,n,code.decode(),pat))
                obj.unlink(missing_ok=True)
                stage.runmake(co,"usa",ld,[str(obj.relative_to(co))],w/f"{n}-{k}.log",uv,jobs)
                return object_evidence(obj)
            pos=rebuild("source")
            diff=[k for k,i in (("text",0),("named relocations",1),("function extents",2)) if pos[i]!=before[i]]
            if pos[3]!=before[3]-{n}:diff.append("assembly ownership")
            if diff:
                i=next((i for i,(a,b) in enumerate(zip(before[0],pos[0])) if a!=b),None)
                err=dict(name=n,owner=owner,failure=diff,first_byte=i,where_in_function=i-off if i is not None else None,
                         prior=len(before[0]),new=len(pos[0]),old_hex=before[0][i//4*4:i//4*4+16].hex() if i is not None else "",
                         new_hex=pos[0][i//4*4:i//4*4+16].hex() if i is not None else "",
                         old_reloc=[str(k) for k in list(set(before[1])-set(pos[1]))[:8]],new_reloc=[str(k) for k in list(set(pos[1])-set(before[1]))[:8]],
                         old_extent=before[2][n],new_extent=pos[2].get(n))
                raise ValueError(json.dumps(err))
            good,good_src=obj.read_bytes(),src.read_bytes()
            neg=rebuild("negative_source")
            a,b=before[0][off:off+z],neg[0][off:off+z]
            assert a!=b,"negative control did not change target"
            first=next((i for i,(x,y) in enumerate(zip(a,b)) if x!=y),min(len(a),len(b)))
            obj.write_bytes(good); src.write_bytes(good_src)
            doc["functions"].append({**row,"staged_path":owner})
            record=dict(name=n,offset=row["rom_offset"],size=z,source_sha256=row["source_sha256"],
                        prior_research_outcome=row["compiler_quirk_outcome"],negative_sha256=row["negative_sha256"],
                        native_exact=True,negative_rejected=True,negative_first_byte=first,whole_owner_exact=True,
                        owner=owner,owner_text_sha256=sha(pos[0]),flags=row["flags"])
            out.append(record); print(n,"PASS",flush=True)
        except Exception as e:
            src.write_text(template);obj.write_bytes(objdata)
            errors.append(dict(name=n,error=str(e)))
            print(n,"FAIL",str(e),flush=True)
            if not diagnose:raise
    return out,errors

if __name__=="__main__":
    w,repo,s=map(Path,sys.argv[1:]); b=repo/"decomp/research/neighbor200_20261205"
    rows=json.loads((b/"usa-candidates.json").read_text())
    rows=[{**row,**{k:str((b/row[k]).resolve()) for k in ("source","negative_source")}} for row in rows]
    print(apply(w/"usa-checkout",w/"mixed-test",str(s/"localbin/uv-pinned"),4,rows,{"functions":[]},diagnose=True))
