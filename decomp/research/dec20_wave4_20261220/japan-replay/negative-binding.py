"""Independent whole regional data-binding negative; unique scratch, existing inputs read only."""
from pathlib import Path as P
from collections import Counter
import argparse,hashlib,json,os,shutil,subprocess as sp,tempfile,sys
ap=argparse.ArgumentParser()
for n in ('repo','upstream','work','out'):ap.add_argument('--'+n,type=P,required=True)
a=ap.parse_args();w=a.work.resolve();g=a.repo.resolve();u=a.upstream.resolve();out=a.out.resolve();out.mkdir()
sys.path.insert(0,str(g))
from decomp.probe import Elf32
from decomp import paired_replay as p
from decomp.native251_promotion import restore_undefined_type
from decomp.usa_opening_new2_promotion import stable_globals
from decomp.research.jpdispatch192_20261210.audit_raw import view
from file13_reloc_binding import DATA,HISTORICAL,REVIEWED
def sha(b):return hashlib.sha256(b).hexdigest()
def dig(path):
 with path.open('rb') as f:return hashlib.file_digest(f,'sha256').hexdigest()
def run(*cmd,cwd=w):
 sp.run(cmd,cwd=cwd,check=True,stdout=sp.PIPE,stderr=sp.PIPE)
r=json.loads((w/'result.json').read_text());assert r['new_count']==4 and r['new_bytes']==1396 and r['typed_relocs']==80636
lddir=w/'.splat/japan_0';script=(lddir/'mnsg.ld').read_text()
ld='mips-linux-gnu-ld'; cc=u/'tools/ido-5.3/cc';p.file_pin(cc.resolve(),'76d796c9591c9f5504949f85b29c32a6039a663791afe2f36f34ca18425b64d0')
for tool,pin in p._BIN.items():p.file_pin(P(shutil.which('mips-linux-gnu-'+tool)).resolve(),pin)
def link(l,o):
 run(ld,'-T',l,'-T',lddir/'undefined_syms_auto.ld','-T',lddir/'undefined_funcs_auto.ld','--no-check-sections','--emit-relocs','-o',o)
with tempfile.TemporaryDirectory(prefix='goemon-jp-w4-control-',dir='/dev/shm') as tmp:
 t=P(tmp);ep=t/'positive.elf';link(lddir/'mnsg.ld',ep);assert dig(ep)==r['candidate_elf']
 og=stable_globals(ep)
 with ep.open('rb') as f:before=view(f,r['candidate_elf'])
 ep.unlink()
 expected=[]
 for n,x in r['functions'].items():
  if not x['promoted_c']:continue
  source=w/x['source'];assert dig(source)==x['positive_source']
  q=t/(n+'.o');run(cc,*p.rp.FLAGS,'-o',q,source,cwd=u)
  assert dig(q)==x['scoped_alias_binding']['source_object_sha256']
  z=x['size'];off=x['rom_offset'];original=u/'config/japan_0/baserom.decompressed.z64'
  with original.open('rb') as f:f.seek(off);span=f.read(z)
  p.rp.cross._trim_object(q,z,span)
  if 'metadata_fix' in x:assert n.endswith('636768');restore_undefined_type(q,'D_801AB00',1,og)
  was=x['object']+'(.text);';assert script.count(was)==1;script=script.replace(was,str(q)+'(.text);')
  expected+=[(x['vma']+ofs,typ) for ofs,typ in REVIEWED[n]]
 nl=t/'scope.ld';nl.write_text(script);e=t/'omitted.elf';link(nl,e)
 o=t/'omitted.z64';run('mips-linux-gnu-objcopy','-O','binary','--pad-to=0x2000000','--gap-fill=0x00',e,o);assert o.read_bytes()==original.read_bytes();h=dig(o);o.unlink()
 with e.open('rb') as f:after=view(f,dig(e))
 assert before[:3]==after[:3]
 lost=before[3]-after[3];gained=after[3]-before[3];assert len(expected)==16
 for a,b,name in [(lost,gained,HISTORICAL),(gained,lost,DATA)]:
  assert a.total()==len(expected)
  assert Counter((x[3],x[4]) for x in a.elements())==Counter(expected)
  assert all(x[5][0]==name and x[5][3:5]==('STB_GLOBAL','STT_FUNC' if name==HISTORICAL else 'STT_OBJECT') for x in a)
  assert Counter(tuple(y for i,y in enumerate(x) if i!=5) for x in a.elements())==Counter(tuple(y for i,y in enumerate(x) if i!=5) for x in b.elements())
 rr=dict(approved_four=list(n for n,x in r['functions'].items() if x['promoted_c']),prior_bound_elf=r['candidate_elf'],omitted_elf=dig(e),unchanged_original_expanded_sha256=h,matching_original_elf_global_identities_and_load_layout=True,unbound_wrong_typed_sites=16,changed_only=sorted(expected),original_name=HISTORICAL,unadapted_name=DATA)
 (out/'negative-binding.json').write_text(json.dumps(rr,indent=2)+'\n');print('PASS: unbound four preserve every expanded ROM byte but precisely 16 historical typed references fail.')
