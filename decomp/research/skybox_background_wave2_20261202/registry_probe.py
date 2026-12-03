#!/usr/bin/env python3
"""Run the canonical batch verifier's exact object predicate before G2 activation."""
from pathlib import Path
import argparse,hashlib,json,subprocess,sys,tempfile
p=argparse.ArgumentParser();p.add_argument('--usa',type=Path,required=True);p.add_argument('--jp',type=Path,required=True);p.add_argument('--canonical',type=Path,required=True);p.add_argument('--report',type=Path,required=True);a=p.parse_args();R=Path(__file__).resolve().parent;C=a.canonical.resolve();sys.path.insert(0,str(C));from decomp.consolidated_batch_promotion import exact,jp55,probe,glitch
sha=lambda p:hashlib.sha256(p.read_bytes()).hexdigest();ledger=C/'decomp/COMPILER_QUIRKS.md';out=[]
for region,co in [('usa',a.usa),('japan_0',a.jp)]:
 co=co.resolve();cc=co/'tools/ido-5.3/cc';assert sha(cc)=='76d796c9591c9f5504949f85b29c32a6039a663791afe2f36f34ca18425b64d0';rom=(co/f'config/{region}/baserom.decompressed.z64').read_bytes();assert hashlib.sha1(rom).hexdigest()=={'usa':'6ea0ed71032ce08fc2745f412d84936382197494','japan_0':'6f8745fecc3a5e7d4918c7a73353eb0726116ded'}[region]
 def run(argv):subprocess.run([str(x) for x in argv],cwd=co,check=True,stdout=subprocess.DEVNULL,stderr=subprocess.DEVNULL)
 with tempfile.TemporaryDirectory() as tmp:
  t=Path(tmp)
  for f in json.loads((R/f'{region}-candidates.json').read_text()):
   n=f['name'];z=f['original_bytes'];off=f['rom_offset'];owner=co/f'asm/{region}'/f['owner'];probe.get_original_splat_lines(owner,n,off,f['vma'],z,rom[off:off+z]);raw=owner.read_text();ms=list(jp55.BLOCK.finditer(raw));m=next(x for x in ms if x['name']==n);s=t/'reference.s';ref=t/'reference.o';s.write_text(raw[:ms[0].start()]+raw[m.start():m.end()]+'\n');run(['mips-linux-gnu-as','-EB','-mtune=vr4300','-march=vr4300','-mabi=32','-Iinclude','-I.','-o',ref,s]);row={'region':region,'name':n,'attempts':[]}
   for variant,key,hkey in [('positive','source','source_sha256'),('negative','negative_source','negative_sha256')]:
    ledger.read_bytes();src=R/f[key];assert sha(src)==f[hkey];obj=t/'candidate.o';run([cc,*f['flags'],'-I'+str(src.parent),'-o',obj,src]);ok=exact(obj,ref,f);row['attempts'].append({'variant':variant,'registry_exact':ok,'source_sha256':sha(src),'ledger_sha256':sha(ledger),'compiler_quirk_outcome':'NO_NEW_COMPILER_FINDING'});assert ok==(variant=='positive'),(region,n,variant);glitch.check_nontext(obj)
   out.append(row);print(region,n,'PASS',flush=True)
a.report.write_text(json.dumps(out,indent=2)+'\n')
