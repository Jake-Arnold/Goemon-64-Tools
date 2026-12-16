"""Isolated original/C/control comparison used by this pair only."""
import argparse, sys, os, subprocess, hashlib, json
from pathlib import Path
if not __debug__: raise RuntimeError('Assertions required')
sys.dont_write_bytecode=True
def sha(data):return hashlib.sha256(data).hexdigest()
def diff(a,b):
 assert len(a)==len(b) and not len(a)%4
 return [i for i in range(0,len(a),4) if a[i:i+4]!=b[i:i+4]]
def rel(e,a=0,b=1<<32):
 return sorted([r.offset-a,r.relocation_type,r.symbol.name] for r in e.relocations(e.names.index('.text')) if a<=r.offset<b)
def seq(e,a=0,b=1<<32):
 return [[r.offset-a,r.relocation_type,r.symbol.name] for r in e.relocations(e.names.index('.text')) if a<=r.offset<b]
def run(rows,repo,stock,base,work,region):
 sys.path.insert(0,str(repo))
 from decomp import run_promotion as rp,paired_replay as pair
 from decomp.probe import Elf32,linker_script
 os.environ['TMPDIR']=str(work)
 B=stock/'build'/region
 rom=(B/'mnsg.z64').read_bytes()
 assert hashlib.sha1(rom).hexdigest()==dict(usa='6ea0ed71032ce08fc2745f412d84936382197494',japan_0='6f8745fecc3a5e7d4918c7a73353eb0726116ded')[region]
 e=Elf32((B/'mnsg.elf').read_bytes())
 assert sha(e.data)==dict(usa='83eda0f1df831d997f9e505c92a8a7fdb55728d3ad28b30d224f5e1ae975a038',japan_0='8c2e1aacddba42641fe91dd36adf080383ce1f96287b6e768c4cf687c12c8c00')[region]
 names=e.globals()
 stable={s.name:s for s in e.symbols if s.name and s.section and s.binding in (1,2)}
 cc=stock/'tools/ido-5.3/cc'; comp=sha(cc.read_bytes())
 assert comp=='76d796c9591c9f5504949f85b29c32a6039a663791afe2f36f34ca18425b64d0'
 pair.stage_references(stock,region,rows,work,rom)
 for x in rows:
  n=x['name'];z=x['original_bytes'];a=x['rom_offset'];v=x['vma'];s=e.function(n)
  assert names[n+'.NON_MATCHING']==s.value==v and s.size==z
  gold=rom[a:a+z];assert e.code(s)==gold
  whole=stock/'asm'/region/x['owner']
  tu=Elf32((B/'asm'/region/(x['owner']+'.o')).read_bytes())
  fn=tu.function(n);assert fn.value==a-x['owner_start'] and fn.size==z
  raw=tu.code(fn); rels=rel(tu,fn.value,fn.value+z)
  assert all(name and kind in [4,5,6] for _,kind,name in rels)
  d=work/n; ref=d/'original.o'
  subprocess.run([*pair.ASSEMBLER[:5],'-I'+str(stock/'include'),'-I'+str(stock),'-o',ref,d/'original.s'],cwd=d,check=True)
  orig=Elf32(ref.read_bytes());f=orig.function(n)
  assert f.value==0 and f.size==z and orig.code(f)==raw and rel(orig)==rels
  x.update(compiler_sha256=comp,stock_asm_sha256=sha(whole.read_bytes()),stock_tu_sha256=sha(tu.data),owner_offset=fn.value,raw_sha256=sha(raw),named_text_relocs=rels,relocation_count=len(rels),code_sha256=sha(gold))
  assert x['flags'] in (list(rp.FLAGS),list(rp.FLAGS)+['-g3'])
  for neg in [False,True]:
   src=base/x['negative_source' if neg else 'source']
   obj=d/(src.stem+'.o');ld=obj.with_suffix('.ld');dst=obj.with_suffix('.elf')
   ledger=sha((repo/'decomp/COMPILER_QUIRKS.md').read_bytes())
   assert ledger=='c3a23ab982712fbf773b7e27db7f1eac7798c12347967668959e714e4b232ce0'
   assert sha(src.read_bytes())==x['negative_sha256' if neg else 'source_sha256']
   subprocess.run([cc,*x['flags'],'-o',obj,src],cwd=d,check=True)
   rp.glitch.check_nontext(obj)
   c=Elf32(obj.read_bytes());f=c.function(n)
   assert f.value==0 and f.size==z and not c.layout_reason(n) and not any(c.payload(c.names.index('.text'))[z:]),n
   assert rel(c)==rels,n
   wire=seq(c)
   if not neg:
    x['wire_order_stock_equal']=wire==seq(tu,fn.value,fn.value+z)
    x['wire_order_standalone_equal']=wire==seq(orig)
    x['wire_order_sha256']=sha(json.dumps(wire).encode())
    original_wire=seq(tu,fn.value,fn.value+z)
    x['rel_streams_equal']=all([v for v in wire if v[1] in kinds]==[v for v in original_wire if v[1] in kinds]==[v for v in seq(orig) if v[1] in kinds] for kinds in ((5,6),(4,)))
    x['ordered_reference_wire']=original_wire
    x['ordered_generated_wire']=wire
   else: assert sha(json.dumps(wire).encode())==x['wire_order_sha256']
   got=c.code(f)
   typed={s.name:s.kind for s in c.symbols if s.name in c.undefined() and s.name in stable}
   x['abs_notype_review']=sorted(nm for nm,t in typed.items() if stable[nm].section==0xfff1 and stable[nm].kind==0 and t!=0)
   x['function_typed_as_object_review']=sorted(nm for nm,t in typed.items() if stable[nm].kind==2 and t==1)
   x['abs_object_sizes']={s.name:s.size for s in c.symbols if s.name in x['abs_notype_review']}
   x['object_typed_as_function_review']=sorted(nm for nm,t in typed.items() if stable[nm].kind==1 and t==2)
   assert rp.exact(obj,ref,x)==(not neg),n
   missing=c.undefined()-names.keys()
   # IDO declares intrinsic sqrtf as an unreferenced UND even when emitting native sqrt.
   # No alias or synthetic resolution. Require zero references, strict no-undefined
   # link and no unresolved symbols in the linked output; flag for review.
   if missing:
    assert missing=={'sqrtf'} and not any(r.symbol.name in missing for section in range(len(c.names)) for r in c.relocations(section)), n
   x['unreferenced_undefined_review']=sorted(missing)
   ld.write_text(linker_script(n,v,c.undefined()-missing,names))
   subprocess.run(['mips-linux-gnu-ld','-EB','--no-undefined','--emit-relocs','-T',ld,'-o',dst,obj],cwd=d,check=True)
   l=Elf32(dst.read_bytes());fl=l.function(n);linked=l.code(fl)
   assert not l.undefined()
   assert fl.value==v and fl.size==z and rel(l,v,v+z)==rels,n
   assert diff(raw,got)==diff(gold,linked),n
   if neg:
    assert len(diff(raw,got))==1,n
    x.update(negative_changed_word_offset=diff(raw,got)[0],negative_first_byte=next(i for i,(a1,a2) in enumerate(zip(gold,linked)) if a1!=a2),negative_sha256=sha(src.read_bytes()),negative_raw_sha256=sha(got),negative_linked_sha256=sha(linked),negative_rejected=True)
   else:
    assert raw==got and gold==linked,n
    x.update(source_sha256=sha(src.read_bytes()),ledger_sha256=ledger,linked_sha256=sha(linked))
  print(n,'isolated match; one-word control rejected',flush=True)
