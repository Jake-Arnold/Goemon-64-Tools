"""Rebuild the predecessor File18 data listing from original input and selected parent symbols; never store game data in the source bundle."""
from pathlib import Path
from types import SimpleNamespace as NS
from collections import Counter
import sys,json,hashlib
def recover(repo,up,region,current,rom):
 sys.path.insert(0,str(repo))
 from decomp.research.ending16792_20261219 import proof as ending
 k=json.loads((ending.HERE/region/'scope.json').read_text())
 original=(up/k['data_asm']).read_bytes()
 assert ending.sha(original)==k['data_asm_sha256']
 opening=ending.opening.TARGETS[region]['rodata_rom']
 # The older split stored all removed-pool labels relative to the first suffix.
 # Re-express ONLY the selected predecessor symbols in that older coordinate system.
 old='.data.cutscene_suffix';new='.data.ending_suffix'
 base={old:opening+336,new:k['pool_rom']+236};proxy=[]
 for s in current.symbols:
  if s.binding not in (1,2) or not s.name or s.section not in [current.names.index(x) for x in base]:continue
  sec=current.names[s.section];off=(s.value+base[sec]-base[old]) & 0xffffffff
  proxy.append(NS(binding=s.binding,name=s.name,section=1,value=off,size=s.size))
 txt, _=ending.split_data(k,original.decode(),NS(names=('',old),symbols=proxy),rom)
 return txt
