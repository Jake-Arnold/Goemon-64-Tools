import sys,re,zipfile,io,json,struct,os,subprocess,hashlib
from pathlib import Path
from elftools.elf.elffile import ELFFile
W=Path(os.environ["GOEMON_PRIVATE_JP_REPLAY"]).resolve()
ws=Path(os.environ["GOEMON_PRIVATE_WORKSPACE"]).resolve()
cc=ws/"upstream/tools/ido-5.3/cc"
arch=Path(os.environ["GOEMON_MIPS_USR"]).resolve()
ld=arch/"bin/mips-linux-gnu-ld"
env=dict(os.environ,LD_LIBRARY_PATH=str(arch/"lib/x86_64-linux-gnu"))
flags="-c -G 0 -non_shared -Xfullwarn -Xcpluscomm -Wab,-r4300_mul -woff 649,838,712 -D_LANGUAGE_C -D_FINALROM -DF3DEX_GBI -D__sgi -DNDEBUG -O2 -mips2".split()
def digest(b):return hashlib.sha256(b).hexdigest()
packs=[]
for f,h in [('p1','5e511a6e50f17ca558623118c8f39af846daf1c9cc0e58345f494044b7468408'),('p2','5fa96fd574448827d55aeb65ede2d07e67bc3e59de62e636e61bd51b47a3c7f3'),('r8','7f58266b152f38828aa040616d18a300e52a8e7e053cca9f4d4d3bcdbbe78ef4')]:
 p=W/(f+'.zip');assert digest(p.read_bytes())==h;packs.append(zipfile.ZipFile(p))
p1,p2,r8=packs
src=r8.read('japan_0/with-verified-neighbor.c').decode()
def extract(n):
 return next(z.read(n) for z in packs if n in z.namelist())
def oracle():
 for target,orig in [('textref.o','build/japan_0/asm/japan_0/pendingjp33_018_000.s.o'),('dataref.o','build/japan_0/asm/japan_0/data/73C4E0.data.s.o')]: (W/target).write_bytes(extract(orig))
 link(W,['textref.o','dataref.o'],True)
 return section(W/'out.elf','.text'),section(W/'out.elf','.data')[1168:1168+264]
def section(f,n):
 with f.open('rb') as fd:return ELFFile(fd).get_section_by_name(n).data()
symdict={}
for sf in [p1.read('.splat/japan_0/undefined_syms_auto.ld').decode(),p1.read('.splat/japan_0/undefined_funcs_auto.ld').decode(),(ws/'upstream/config/japan_0/symbol_addrs/symbol_addrs.txt').read_text()]:
 for k,v in re.findall(r'(?m)^(\w+)\s*=\s*(0[xX][0-9A-Fa-f]+)\s*;',sf):symdict[k]=int(v,16)
def link(w,objs,ref):
 und=set();defs=set()
 for f in objs:
  with (w/f).open('rb') as fd:
   st=ELFFile(fd).get_section_by_name('.symtab')
   for s in st.iter_symbols():
    if s.name and s['st_shndx']=='SHN_UNDEF':und.add(s.name)
    elif s.name:defs.add(s.name)
 vals={}
 for k in sorted(und-defs):
  if k in symdict:vals[k]=symdict[k];continue
  m=re.fullmatch(r'(?:func|D|jtbl)_([0-9a-fA-F]{8})(?:_[0-9a-fA-F]+)?',k);assert m,k;vals[k]=int(m[1],16)
 first='OUTPUT_ARCH(mips)\nSECTIONS { .text 0x080001BC : SUBALIGN(4) { *(.text) } '
 ldtxt=first+('.data 0x080039A0 : SUBALIGN(4) { *(.data) } ' if ref else '.rodata 0x08003E30 : SUBALIGN(4) { *(.rodata) } ')+'/DISCARD/ : { *(*) } }\n'
 (w/'map.ld').write_text(ldtxt+''.join(f'{k} = 0x{v:X};\n' for k,v in vals.items()))
 p=subprocess.run([ld,'-EB','-m','elf32btsmip','--no-relax','-T','map.ld',*objs,'-o','out.elf'],cwd=w,env=env,capture_output=True)
 if p.returncode:raise ValueError(str(p.stderr.decode())[:600])
def words(b):return struct.unpack('>'+str(len(b)//4)+'I',b)
if __name__=='__main__':
 gold,rd=oracle();(W/'reference.text').write_bytes(gold);(W/'reference.rd').write_bytes(rd);print('reference length',len(gold),len(rd),digest(gold),digest(rd))
def trial(w,s,keep=False):
 w.mkdir(exist_ok=True);(w/'candidate.c').write_text(s)
 p=subprocess.run([cc,*flags,'-o','candidate.o','candidate.c'],cwd=w,capture_output=True)
 if p.returncode:raise ValueError(str(p.stderr.decode())[:550])
 link(w,['candidate.o'],False)
 with (w/'candidate.o').open('rb') as f:
  e=ELFFile(f);tab=e.get_section_by_name('.symtab');sym=tab.get_symbol_by_name('func_08000AAC_7395EC')[0];n=sym['st_size'];q=sym['st_value'];rel=e.get_section_by_name('.rel.text')
  forbidden=[tab.get_symbol(i['r_info_sym']).name for i in rel.iter_relocations() if i['r_info_type']==4 and tab.get_symbol(i['r_info_sym']).name.startswith('func_8')]
 tx=section(w/'out.elf','.text');rd=section(w/'out.elf','.rodata');g=(W/'reference.text').read_bytes();grd=(W/'reference.rd').read_bytes()
 a=words(tx[q:q+n]);b=words(g[2288:2288+8464])
 score=sum(x==y for x,y in zip(a,b));tab=sum(x==y for x,y in zip(words(rd[4:80]),words(grd[4:80])))
 return dict(n=n,q=q,score=score,table=tab,pool=rd[:264]==grd,neighbor=tx[:q]==g[:2288],forbidden=forbidden,frame=-struct.unpack_from('>h',tx,q+2)[0],src=digest(s.encode()))
if __name__=='__main__':print(trial(W/'baseline',src))

