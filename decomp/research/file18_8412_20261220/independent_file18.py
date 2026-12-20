"""Derive the complete symbolic reference using original Splat, ROM words and table target identities. No C input."""
import re
from decomp.research.file19_699b30_20261220 import proof as P
def derive(k,up,r,rom):
 t=k['rom'];v=k['vma'];tables=k['tables'];body=P.block((up/f'asm/{r}'/k['owner']).read_text(),k['symbol'])
 dat=(up/f'asm/{r}/data'/('693770.data.s' if r=='usa' else '698260.data.s')).read_text()
 table0=tables[0]['rom'];pool=[];targets={};table_names={}
 for tab in tables:
  table_names[tab['name']]=tab['rom']-table0
 for line in dat.splitlines():
  m=P.LINE.match(line)
  if m:
   romoff,vma,word=(int(x,16) for x in m.groups()[:3])
   if table0<=romoff<table0+84:
    off=romoff-table0; assert re.fullmatch(r'\.word 0x[0-9A-F]{8}',m[4])
    assert int(m[4].split()[1],16)==word==int.from_bytes(rom[romoff:romoff+4],'big') and v<=word<v+8412
    assert vma==tables[0]['vma']+off and word%4==0; targets[off]=word-v
    for name,delta in table_names.items():
     if delta==off:pool.append('.Lpool_'+name+':')
    pool.append(f'.word .Ltarget_{word-v:x}')
 assert sorted(targets)==list(range(0,84,4)) and len(pool)==23
 shadow=[P.HEADER];seen=set();obs=set();change=[]
 for line in body.splitlines():
  m=P.LINE.match(line)
  if m:
   ra,va,word=(int(x,16) for x in m.groups()[:3]);off=ra-t
   assert va==v+off and word==int.from_bytes(rom[ra:ra+4],'big')
   if off in targets.values():shadow.append(f'.Ltarget_{off:x}:');seen.add(off)
   for name in table_names:
    for tp in ('hi','lo'):
     old=f'%{tp}({name})'
     if old in line:change.append([off,tp,name]);line=line.replace(old,f'%{tp}(.Lpool_{name})')
   obs.add(off)
  shadow.append(line)
 assert len(change)==4 and seen==set(targets.values()) and obs==set(range(0,8412,4))
 return '\n'.join(shadow+['.section .rodata,\"a\"','.balign 4']+pool)+'\n'
