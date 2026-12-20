"""Isolated genuine full linker: substitute split old .text owner + 84 bytes of owning data with compiler outputs."""
from pathlib import Path
import argparse,re,os,hashlib,shutil,sys,json
from collections import Counter
S=Path(__file__).resolve().parent
flags='-c -G 0 -non_shared -Xfullwarn -Xcpluscomm -Wab,-r4300_mul -woff 649,838,712 -D_LANGUAGE_C -D_FINALROM -DF3DEX_GBI -D__sgi -DNDEBUG -O2 -mips2'.split()
CLI=argparse.ArgumentParser(description=__doc__)
for arg in ('repo','parent','upstream','runner','expanded','retail','manifest','codec-python','readelf-dir','binutils','out'):
 CLI.add_argument('--'+arg,type=Path,required=True)
CLI.add_argument('--region',choices=('usa','japan_0'),required=True)
CLI.add_argument('--kind',choices=('first','repeat','negative','shadow'),required=True)
A=CLI.parse_args(); W=A.repo.resolve();p=A.parent.resolve();up=A.upstream.resolve();runner=A.runner.resolve();R=A.region;kind=A.kind
dest=A.out.resolve(); assert __debug__ and not dest.is_relative_to(p) and not p.is_relative_to(dest); dest.mkdir(exist_ok=False)
sys.path.insert(0,str(W))
from decomp.research.file19_699b30_20261220 import proof as P
from decomp.overlay_crossregion47 import _trim_object
from decomp.research.cutscene17k_20261204.derive import trim_data
from decomp.probe import Elf32
from decomp.paired_replay import inputs, _BIN
from recover_prior_listing import recover
cfg=json.loads((S/'original-scope.json').read_text())
receipt=json.loads((W/'decomp/results'/f'{R}_file19_699b30_20261220_g2.json').read_text())
assert P.digest(up/'tools/ido-5.3/cc')==receipt['compiler_sha256'] and all(P.digest(A.binutils/('mips-linux-gnu-'+tool))==h for tool,h in _BIN.items())
trusted=receipt['file19_reference']['full']['trials']['candidate']
assert inputs(p,R)==trusted['inputs']
assert P.digest(p/'build'/R/'mnsg.elf')==trusted['elf']==receipt['candidate_elf_sha256']
assert P.digest(A.expanded)==trusted['expanded'] and P.digest(A.retail)==trusted['retail']
K=cfg['japan' if R=='japan_0' else 'usa']; fname=K['symbol']; fn='func_802182A0_681C80' if R=='usa' else 'func_8021D080_686770'

build=f'build/{R}'; baseasm=build+f'/asm/{R}'; objroot=str(baseasm+'/data/ending16792_split.s.o')
oldcode=baseasm+'/'+('consolidate42_014_tail.s.o' if R=='usa' else 'jp1686_089_000.s.o'); newcode=build+'/src/file18_8412/'+fname+'.c.o'
expanded=A.expanded.read_bytes(); start=K['rom']; M=52 if R=='usa' else 44
prefix=Elf32((p/oldcode).read_bytes()); dat=Elf32((p/objroot).read_bytes())
def save(name,data): (dest/name).write_text(json.dumps(data,indent=2)+'\n')
def assemble(name,lines):
 q=dest/name;q.write_text(lines); P.run([runner,'as',*P.ASFLAGS[:-2],'-I'+str(up/'include'),'-I'+str(up),'-o',q.with_suffix('.o').name,q.name],dest,q.with_suffix('.log'))
def obj(n):return Elf32((dest/n).read_bytes())
# Reassemble untouched neighboring source, including the USA two residual alignment nops.
asm=(up/f"asm/{R}"/K['owner']).read_text(); sig='nonmatching '+fn+', '; pos=asm.index(sig)
lead=asm[asm.rfind('endlabel ',0,pos):pos].split('\n',1)[1] if R=='usa' else ''
if R=='usa': assert re.findall(r'/\* ([0-9A-F]+) .*?\*/\s+(\w+)',lead)==[('681C78','nop'),('681C7C','nop')]
assemble('prefix.s',P.HEADER+lead+P.block(asm,fn))
_trim_object(dest/'prefix.o',M,expanded[start-M:start])
assert P.payload(obj('prefix.o'),'.text')==P.payload(prefix,'.text',0,M)
# Existing ending controller already split the stock data twice. Take only the byte-exact pool from the middle section.
seg='.data.cutscene_suffix';tail='.data.file18_tail';rel=recover(W,up,R,dat,expanded)
first=K['tables'][0]['name'];last=K['tables'][1]['name'];i=rel.index('nonmatching '+first+'\n');j=rel.index('enddlabel '+last+'\n',i)+len('enddlabel '+last+'\n'); a=rel[:i]; b=rel[j:];oldtab=rel[i:j]
assert len(re.findall(r'\.word 0x',oldtab))==21
mid,len1,nsz=708,84,1716
assert P.payload(dat,seg,mid,len1)==(expanded[K['tables'][0]['rom']:][:len1],Counter())
raw=(dest/'pool.s'); defs=[f'.section {tail},"wa"', '.Lfile18_tail:']
prior={s.name:(s.value,s.size) for s in dat.symbols if s.binding in (1,2) and s.section==dat.names.index(seg)}
for tab in K['tables']:
 for label in (tab['name'],tab['name']+'.NON_MATCHING'):
  off,size=prior[label]; assert off==mid+tab['rom']-K['tables'][0]['rom']
  defs+=['.globl '+label,'.type '+label+',@object',f'.set {label},.Lfile18_tail - {mid+len1-off}',f'.size {label},{size}']
assemble('pool.s',a+'\n'.join(defs)+'\n'+b)
for sec,off,n,old in [('.data',0,len(P.payload(dat,'.data')[0]),'.data'),(seg,0,mid,seg),(tail,mid+len1,nsz-mid-len1,seg),('.data.ending_suffix',0,len(P.payload(dat,'.data.ending_suffix')[0]),'.data.ending_suffix')]:
 trim_data(dest/'pool.o',sec,n)
 assert P.payload(obj('pool.o'),sec)==P.payload(dat,old,off,n),sec
if kind=='shadow':
 from independent_file18 import derive
 assemble('native.s',derive(K,up,R,expanded))
 _trim_object(dest/'native.o',8412,expanded[start:start+8412]);trim_data(dest/'native.o','.rodata',84)
 assert sum(P.payload(obj('native.o'),'.text')[1].values())==346 and sum(P.payload(obj('native.o'),'.rodata')[1].values())==21
else:
 # Compile C fresh, do not use earlier ELF/object as linker input.
 src=S/R/('negative.c' if kind=='negative' else 'candidate.c')
 shutil.copyfile(src,dest/'candidate.c'); P.run([runner,'cc',*flags,'-o','native.o','candidate.c'],dest,dest/'cc.log')
 _trim_object(dest/'native.o',8412,expanded[start:start+8412]);trim_data(dest/'native.o','.rodata',84)
 # Restore the existing original ABS-NOTYPE annotations of only the compiler's proven imported names.
 from decomp.native251_promotion import restore_undefined_type
 from decomp.usa_opening_new2_promotion import stable_globals
 os.environ['PATH']=str(A.readelf_dir.resolve())+':'+os.environ['PATH']
 prior_globals=stable_globals(p/build/'mnsg.elf')
 names={'D_3ADF4':(4,0x3ADF4)}
 if R=='usa':names['D_800C7ABC']=(2,0x800C7ABC)
 undef=(p/'.splat'/R/'undefined_syms_auto.ld').read_text().splitlines()
 sections=('.text','.rodata')
 untouched=[P.payload(obj('native.o'),sn) for sn in sections];records=[]
 for name,(size,value) in names.items():
  assert sum(line.strip()==f'{name} = 0x{value:X};' for line in undef)==1
  pth=dest/'native.o';records.append(restore_undefined_type(pth,name,size,prior_globals))
 assert untouched==[P.payload(obj('native.o'),sn) for sn in sections]
 save('prelink-symbol-audit.json',records)
 assert sum(P.payload(obj('native.o'),'.text')[1].values())==346 and sum(P.payload(obj('native.o'),'.rodata')[1].values())==21
script=Path('.splat')/R/'mnsg.ld';txt=(p/script).read_text()
def sub(x,y):
 global txt
 assert txt.count(x)==1,(x,txt.count(x));txt=txt.replace(x,y)
sub(oldcode+'(.text);',oldcode+'(.text);\n        '+newcode+'(.text);')
sub(objroot+'('+seg+');',objroot+'('+seg+');\n        '+newcode+'(.rodata);\n        '+objroot+'('+tail+');')
(dest/script.parent).mkdir(parents=True);(dest/script).write_text(txt)
add={oldcode:dest/'prefix.o',objroot:dest/'pool.o',newcode:dest/'native.o'}
for f in ('undefined_syms_auto.ld','undefined_funcs_auto.ld'):shutil.copyfile(p/script.parent/f,dest/script.parent/f)
allfiles=re.findall(r'(?<![\w./+*-])build/'+R+r'/[A-Za-z0-9_./+-]+\.o(?=\s*\()',txt)
assert len(allfiles)==len(re.findall(r'\.o\b',txt)) and set(add)<=set(allfiles)
for s in sorted(set(allfiles)):
 o=dest/s; o.parent.mkdir(parents=True,exist_ok=True);os.link(add.get(s,p/s),o)
oldid=inputs(p,R); posid=inputs(dest,R);assert posid['objects']==oldid['objects']+1
assert oldid==trusted['inputs']
save('input.json',posid)
elf=Path(build)/'mnsg.elf'; img=elf.with_suffix('.z64')
P.run([runner,'ld','-T',script,'-T',script.parent/'undefined_syms_auto.ld','-T',script.parent/'undefined_funcs_auto.ld','--no-check-sections','--emit-relocs','-o',elf],dest,dest/'link.log')
P.run([runner,'objcopy','-O','binary','--pad-to=0x2000000','--gap-fill=0x00',elf,img],dest,dest/'extract.log')
actual=(dest/img).read_bytes(); assert len(actual)==len(expanded)==33554432
if 'negative' in kind:
 diffs=[i for i,(x,y) in enumerate(zip(expanded,actual)) if x!=y]; assert diffs and all(start<=x<start+8412 for x in diffs)
 assert (len(diffs),diffs[0]-start,diffs[-1]-start)==(85,0x489,0x20BD)
 save('rejection.json',{'trial_kind':kind,'region':R,'expanded_sha256':P.sha(actual),'original_expanded_sha256':P.sha(expanded),'after_inputs':posid,'different_bytes':len(diffs),'first_changed_offset':hex(diffs[0]-start),'last_changed_offset':hex(diffs[-1]-start)});print(R,kind,'rejected',len(diffs),'bytes, confined to intended function',flush=True)
else:
 assert actual==expanded,[(hex(i),x,y) for i,(x,y) in enumerate(zip(expanded,actual)) if x!=y][:8]
 print(R,kind,'freshly linked full expanded ROM exact',P.sha(actual),flush=True)
 P.run([A.codec_python.absolute(),up/'tools/rommy.py','compress','--input',img,'--output','retail.z64','--manifest',A.manifest.resolve(),'--pad','--verify'],dest,dest/'codec.log')
 assert (dest/'retail.z64').read_bytes()==A.retail.read_bytes()
 save('rom-receipt.json',{'region':R,'target':fname,'base':'6f060d15abb0333b311ed07aa58ee383dc47ddf5','expanded_sha256':P.sha(actual),'expanded_sha1':hashlib.sha1(actual).hexdigest(),'retail_sha256':P.digest(dest/'retail.z64'),'retail_sha1':hashlib.sha1((dest/'retail.z64').read_bytes()).hexdigest(),'before_inputs':oldid,'after_inputs':posid,'trial_kind':kind,'scope':'actor source or independently derived symbolic reference linked into all authentic selected objects, physical neighbors and retained data validated, complete expanded and retail images compared','full_graph_validated':False})
 print(R,kind,'freshly compressed full retail ROM exact',P.digest(dest/'retail.z64'),flush=True)
