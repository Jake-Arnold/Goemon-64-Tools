#!/usr/bin/env python3
import argparse,subprocess,re,json,hashlib,tempfile
from pathlib import Path
parser=argparse.ArgumentParser(description='Compare source candidates against your licensed generated stock owner assembly, its symbols, and the original retail ROM.')
parser.add_argument('region',choices=['usa','japan_0'])
parser.add_argument('stock',type=Path,help='Pristine matching built checkout, generated ASM in asm/<region> and ELF/ROM in build/<region>')
parser.add_argument('--compiler',type=Path,help='Pinned IDO 5.3 cc; default tools/ido-5.3/cc in the stock checkout')
args=parser.parse_args()
P=Path(__file__).resolve().parent
region=args.region; UP=args.stock.resolve()
ROM=UP/'build'/region/'mnsg.z64'
CC=(args.compiler or UP/'tools/ido-5.3/cc').resolve()
cases=json.loads((P/'cases.json').read_text())
db={v['name']:{'owner':Path(v['owner']).stem} for k,v in cases.items() if k.split('/')[1]==region}
FLAGS='-c -G 0 -non_shared -Xfullwarn -Xcpluscomm -Iinclude -Ilibultra/include -Ilibultra/include/PR -Isrc -I. -Wab,-r4300_mul -woff 649,838,712 -D_LANGUAGE_C -D_FINALROM -DF3DEX_GBI -D__sgi -DNDEBUG -O2 -mips2'.split()
def sha(b):return hashlib.sha256(b).hexdigest()
def run(cmd,cwd=None):
 cp=subprocess.run([str(x) for x in cmd],cwd=cwd,capture_output=True,text=True)
 if cp.returncode:raise RuntimeError((cp.stdout+cp.stderr)[-3000:])
 return cp.stdout
def obj_info(obj,name):
 lines=run(['mips-linux-gnu-readelf','-Ws',obj]).splitlines()
 syms=[x.split() for x in lines if x.split() and x.split()[-1]==name and ' FUNC ' in x]
 if len(syms)!=1:raise ValueError('function identity: '+name)
 size=int(syms[0][2]); off=int(syms[0][1],16)
 address=int(re.search(r"\] \.text\s+PROGBITS\s+([0-9A-Fa-f]+)",run(["mips-linux-gnu-readelf","-SW",obj]))[1],16); off-=address
 rels=[]
 reltext=run(['mips-linux-gnu-readelf','-rW',obj])
 for match in re.finditer(r"Relocation section '([^']+)'[^\n]*\n([^\n]+)\n(.*?)(?=\n\n|\Z)",reltext,re.S):
  if match[1]!='.rel.text':continue
  for s in match[3].splitlines():
   a=s.split()
   if len(a)>=5 and a[2].startswith('R_') and off<=int(a[0],16)<off+size:rels.append((int(a[0],16)-off,a[2],a[4]))
 out=str(obj)+'.text'; run(['mips-linux-gnu-objcopy','-O','binary','--only-section=.text',obj,out]);b=Path(out).read_bytes()
 return b[off:off+size],sorted(rels)
def verify(src,name,prefix):
 p=WORK/prefix;p.mkdir(parents=True, exist_ok=True)
 owner=UP/'asm'/region/(db[name]['owner']+'.s'); txt=owner.read_text()
 blocks=list(re.finditer(r'nonmatching (\w+), 0x([\dA-Fa-f]+)\s+glabel \1\s*\n(.*?)endlabel \1',txt,re.S))
 b=next(m for m in blocks if m[1]==name);(p/'reference.s').write_text(txt[:blocks[0].start()]+b[0]+'\n')
 ref=p/'reference.o'; obj=p/'candidate.o'
 run(['mips-linux-gnu-as','-EB','-mtune=vr4300','-march=vr4300','-mabi=32','-Iinclude','-I.','-o',ref,p/'reference.s'],UP)
 run([CC,*FLAGS,'-o',obj,Path(src).resolve()],UP)
 a,ar=obj_info(ref,name); c,cr=obj_info(obj,name)
 aa=name.split('_');v=int(aa[1],16);off=int(aa[2],16)
 if not (WORK/'stock-nm.txt').exists():(WORK/'stock-nm.txt').write_text(run(['mips-linux-gnu-nm','-n',UP/'build'/region/'mnsg.elf']))
 sy={}
 wanted={r[2] for r in ar+cr}
 for line in (WORK/'stock-nm.txt').read_text().splitlines():
  s=line.split()
  if len(s)==3 and s[2] in wanted:sy[s[2]]=int(s[0],16)
 z=len(a)
 report={'name':name,'owner':owner.name,'size':z,'compiled_size':len(c),'reloc_names_types_sites_exact':ar==cr,'named_relocations':ar,'actual_relocations':cr, 'orig_raw_sha256':sha(a),'compiled_raw_sha256':sha(c),'source_sha256':sha(Path(src).read_bytes())}
 for s in wanted:
  if s not in sy:raise ValueError('cannot resolve: '+s)
 def linked(o):
  lo=o.with_suffix('.elf')
  script=o.with_suffix('.ld')
  script.write_text('\n'.join(['%s = 0x%X;'%(n,q) for n,q in sy.items()])+f'\nSECTIONS {{ . = 0x{v:X}; .text : SUBALIGN(1) {{ *(.text) }} /DISCARD/ : {{ *(*) }} }}')
  run(['mips-linux-gnu-ld','-T',script,'-o',lo,o]); return obj_info(lo,name)[0]
 ra,ca=linked(ref),linked(obj)
 with ROM.open('rb') as f:f.seek(off); retail=f.read(z)
 assert len(ra)==z and ra==retail, 'independent stock reconstruction'
 report.update(original_linked_sha256=sha(ra),candidate_linked_sha256=sha(ca), raw_diffs=[i for i in range(0,max(len(a),len(c)),4) if a[i:i+4]!=c[i:i+4]],linked_diffs=[i for i in range(0,max(len(ra),len(ca)),4) if ra[i:i+4]!=ca[i:i+4]])
 report['exact']=a==c and ar==cr and ra==ca
 return report

with tempfile.TemporaryDirectory() as temp:
 WORK=Path(temp)
 count=0
 for key,case in sorted(cases.items()):
  if key.split('/')[1]!=region:continue
  src=P/(key+'.c');want=json.loads((P/(key+'-isolated.json')).read_text())
  actual=verify(src, case['name'], key)
  if json.loads(json.dumps(actual))!=want:raise SystemExit('Receipt mismatch: '+key)
  count+=1
  print(key, 'native exact' if actual['exact'] else 'expected nonmatch', 'linked mismatches',len(actual['linked_diffs']))
 print('Verified',count,'case receipts; these are original-owner native tests, not whole-ROM G2.')
