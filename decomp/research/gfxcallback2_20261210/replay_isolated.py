import os,subprocess,re,json,sys,struct,hashlib
from pathlib import Path
P=Path(__file__).resolve().parent
import argparse, tempfile
ORIGINAL = {
    'usa': ('6ea0ed71032ce08fc2745f412d84936382197494','83eda0f1df831d997f9e505c92a8a7fdb55728d3ad28b30d224f5e1ae975a038'),
    'japan_0': ('6f8745fecc3a5e7d4918c7a73353eb0726116ded','8c2e1aacddba42641fe91dd36adf080383ce1f96287b6e768c4cf687c12c8c00'),
}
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
 p=TEMP/prefix;p.mkdir(exist_ok=True)
 owner=UP/'asm'/region/db[name]['owner']; txt=owner.read_text()
 blocks=list(re.finditer(r'nonmatching (\w+), 0x([\dA-Fa-f]+)\s+glabel \1\s*\n(.*?)endlabel \1',txt,re.S))
 b=next(m for m in blocks if m[1]==name);(p/'reference.s').write_text(txt[:blocks[0].start()]+b[0]+'\n')
 ref=p/'reference.o'; obj=p/'candidate.o'
 run(['mips-linux-gnu-as','-EB','-mtune=vr4300','-march=vr4300','-mabi=32','-Iinclude','-I.','-o',ref,p/'reference.s'],UP)
 run([UP/'tools/ido-5.3/cc',*FLAGS,'-o',obj,Path(src).resolve()],UP)
 a,ar=obj_info(ref,name); c,cr=obj_info(obj,name)
 aa=name.split('_');v=int(aa[1],16);off=int(aa[2],16)
 if not (TEMP/'stock-nm.txt').exists():(TEMP/'stock-nm.txt').write_text(run(['mips-linux-gnu-nm','-n',UP/'build'/region/'mnsg.elf']))
 sy={}
 wanted={r[2] for r in ar+cr}
 for line in (TEMP/'stock-nm.txt').read_text().splitlines():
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
if __name__=='__main__':
 parser=argparse.ArgumentParser(description="Independent stock-object, symbolic relocation and original-address checks")
 parser.add_argument('region',choices=ORIGINAL);parser.add_argument('pristine_checkout',type=Path)
 args=parser.parse_args();region=args.region;UP=args.pristine_checkout.resolve()
 ROM=UP/'build'/region/'mnsg.z64';elf=UP/'build'/region/'mnsg.elf'
 romsha,elfsha=ORIGINAL[region]
 if hashlib.sha1(ROM.read_bytes()).hexdigest()!=romsha or sha(elf.read_bytes())!=elfsha or sha((UP/'tools/ido-5.3/cc').read_bytes())!='76d796c9591c9f5504949f85b29c32a6039a663791afe2f36f34ca18425b64d0':
  raise SystemExit('Wrong pristine region, stock ELF or IDO compiler')
 rows=json.loads((P/(region+'-candidates.json')).read_text());db={x['name']:x for x in rows}
 with tempfile.TemporaryDirectory(prefix='gfxcall4-stock-') as t:
  TEMP=Path(t)
  for x in rows:
   n=x['name'];good=verify(P/x['source'],n,n);bad=verify(P/x['negative_source'],n,n+'-negative')
   names={"R_MIPS_26":4,"R_MIPS_HI16":5,"R_MIPS_LO16":6}
   labels=[[offset,names[kind],symbol] for offset,kind,symbol in good["named_relocations"]]
   assert (good["exact"] and good["original_linked_sha256"]==x["code_sha256"] and good["source_sha256"]==x["source_sha256"]
           and good["orig_raw_sha256"]==x["raw_text_sha256"] and good["size"]==good["compiled_size"]==x["original_bytes"]
           and not bad["exact"] and bad["source_sha256"]==x["negative_sha256"] and bad["reloc_names_types_sites_exact"]
           and bad["linked_diffs"]==[x["negative_first_difference"]] and labels==x["named_text_relocs"]), n
   print("PASS",region,n,good["size"],"B;",len(labels),"named relocations; wrong-source rejected")
