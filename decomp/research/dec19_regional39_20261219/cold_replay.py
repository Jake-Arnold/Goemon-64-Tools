"""Restore a Goemon promotion trial delta onto its pinned, independent parent."""
import argparse,hashlib,json,os,re,shutil,subprocess,zipfile
from pathlib import Path
from collections import Counter
def parser():
    a=argparse.ArgumentParser(description=__doc__)
    for k in ('archive','parent','pristine','work'):a.add_argument('--'+k,type=Path,required=True)
    a.add_argument('--archive-sha256',required=True);a.add_argument('--region',choices=['usa','japan_0'],required=True)
    return a

def sha(p):
 with p.open('rb') as f:return hashlib.file_digest(f,'sha256').hexdigest()
def names(r,x):
 out=re.findall(r'(?<![\w./+*-])build/'+r+r'/[A-Za-z0-9_./+-]+\.o(?=\s*\()',x)
 assert len(out)==len(re.findall(r'\.o\b',x)) and out
 return sorted(set(out))
def copy(root,rel,from_):
 q=root/rel
 assert not q.exists() and q.resolve()==q
 q.parent.mkdir(exist_ok=True,parents=True)
 if isinstance(from_,Path):shutil.copyfile(from_,q)
 else:
  with q.open('xb') as f:shutil.copyfileobj(from_,f)
 return q
def restore(args):
 from decomp import paired_replay as p
 from decomp.research.combined_held_diag_20261213.owners import linked_labels
 r=args.region; parent=args.parent.resolve(); stock=args.pristine.resolve(); out=args.work.resolve()
 zpath=args.archive.resolve()
 assert sha(zpath)==args.archive_sha256 and not out.exists()
 assert not out.is_relative_to(parent) and not parent.is_relative_to(out)
 out.mkdir()
 for tool,h in p._BIN.items():p.file_pin(Path(shutil.which('mips-linux-gnu-'+tool)).resolve(),h)
 z=zipfile.ZipFile(zpath); receipt=json.loads(z.read('receipt.json'))
 assert z.testzip() is None and r==receipt['region']
 old=json.loads(z.read('parent-map.json')); new=json.loads(z.read('object-map.json')); oldLD=(parent/f'.splat/{r}/mnsg.ld')
 assert sha(oldLD)==receipt['parent_linker_sha256'] and names(r,oldLD.read_text())==sorted(old)
 assert sha(parent/f'build/{r}/mnsg.elf')==receipt['parent_elf']
 for k,h in old.items():assert sha(parent/k)==h,k
 changed={k for k,v in new.items() if v!=old.get(k)}
 assert sorted(changed)==receipt['changed_objects'] and sorted(old.keys()-new.keys())==receipt['retired_objects']
 slots={f'.splat/{r}/{k}' for k in ('mnsg.ld','undefined_syms_auto.ld','undefined_funcs_auto.ld')}
 assert {k.removeprefix('overlay/') for k in z.namelist() if k.startswith('overlay/')}==changed|slots
 for k in sorted(changed|slots):
  with z.open('overlay/'+k) as f:copy(out,k,f)
 for k in new.keys()-changed:copy(out,k,parent/k)
 ld=out/f'.splat/{r}/mnsg.ld'
 assert names(r,ld.read_text())==sorted(new)
 for k,h in new.items():assert sha(out/k)==h,k
 assert p.inputs(out,r)==receipt['successor']
 def cmd(label,argv):
  with (out/(label+'.log')).open('xb') as f:subprocess.run(list(map(str,argv)),cwd=out,stdin=subprocess.DEVNULL,stdout=f,stderr=subprocess.STDOUT,timeout=240,check=True)
 elf=out/'relinked.elf'; rom=out/'expanded.z64'; packed=out/'retail.z64'
 cmd('link',['mips-linux-gnu-ld','-T',ld,'-T',ld.with_name('undefined_syms_auto.ld'),'-T',ld.with_name('undefined_funcs_auto.ld'),'--no-check-sections','--emit-relocs','-o',elf])
 if r=='usa':assert len(linked_labels(r,elf,stock,parent/f'build/{r}/mnsg.elf'))==12
 assert sha(elf)==receipt['elf']
 cmd('expanded',['mips-linux-gnu-objcopy','-O','binary','--pad-to=0x2000000','--gap-fill=0x00',elf,rom])
 original=stock/f'config/{r}/baserom.decompressed.z64'
 assert sha(rom)==receipt['expanded'] and rom.read_bytes()==original.read_bytes()
 cmd('retail',[os.environ['GOEMON_PYTHON'],stock/'tools/rommy.py','compress','--input',rom,'--output',packed,'--manifest',stock/f'config/{r}/rommy.yaml','--pad','--verify'])
 assert sha(packed)==receipt['retail'] and packed.read_bytes()==(stock/f'config/{r}/baserom.z64').read_bytes()
 done=dict(region=r,archive_sha256=args.archive_sha256,independent_root=True,selected_objects=len(new),successor=receipt['successor'],linked_elf_sha256=sha(elf),expanded_sha256=sha(rom),retail_sha256=sha(packed))
 (out/'cold-restore-receipt.json').write_text(json.dumps(done,indent=2)+'\n')
 elf.unlink();rom.unlink();packed.unlink()
 print(json.dumps(done),flush=True)
if __name__=='__main__':restore(parser().parse_args())
