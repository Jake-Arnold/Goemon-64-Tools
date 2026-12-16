"""Replay exact JP #413 outputs from two explicitly unaccepted private input packs.

Arguments: cold base bundle directory, cold addendum directory, addendum
manifest SHA-256, new work directory, GNU MIPS tool directory, pinned
Python 3.8, rommy.py, lzkn64 wheel directory, and PyYAML lib directory.
"""
from pathlib import Path
from collections import Counter
from concurrent.futures import ThreadPoolExecutor
import hashlib,json,os,subprocess,sys
H=lambda b:hashlib.sha256(b).hexdigest()
def need(v,msg):
    if not v:raise ValueError(msg)
def read(p,d=None):
    need(p.is_file() and p.resolve()==p,'missing or symlinked '+p.name)
    b=p.read_bytes()
    if d is not None:need(H(b)==d,'digest mismatch '+p.name)
    return b
def put(p,data):
    p.parent.mkdir(parents=True,exist_ok=True)
    with p.open('xb') as f:f.write(data)
def child(d,n):
    p=d/n
    need('..' not in Path(n).parts and not Path(n).is_absolute() and
         p.resolve()==p and p.is_relative_to(d),'unsafe archive path')
    return p
if len(sys.argv)!=10:raise SystemExit(__doc__)
base,extra=[Path(p).resolve() for p in sys.argv[1:3]]
new,tools,py,rommy,lz,yaml=[Path(p).resolve() for p in sys.argv[4:]]
a=json.loads(read(extra/'manifest.json',sys.argv[3]))
m=json.loads(read(base/'manifest.json',a['required_base_manifest_sha256']))
need(a['status']=='EXACT_LINKED_OUTPUT_DIAGNOSTIC_NOT_ACCEPTED' and m['status']=='DIAGNOSTIC_ONLY_NOT_ACCEPTED','wrong trust class')
need(not a['accepted_catalog_changed'] and not a['raw_archival_input_gate_passed'] and a['raw_archival_hashes_still_different']==2251,
     'raw historical gate must remain explicit')
need(a['published_linked_sha256']==m['accepted_elf_sha256'],'archive reference fork')
expected={'elf':a['published_linked_sha256'],'expanded':m['outputs']['expanded'],'retail':m['outputs']['retail']}
base_inputs=m['inputs']; replacements=a['affected_objects']
need(len(base_inputs)==8415 and len(replacements)==31,'unexpected complete input set')
need(Counter(d['status'] for d in replacements.values())=={'NEWLY_ARCHIVAL_EXACT':27,'DIAGNOSTIC_ONLY':4},'replacement class changed')
for k,o in replacements.items():
    b=base_inputs[k]
    need(b['status']=='DIAGNOSTIC_ONLY' and b['expected_archival_sha256']==o['historical_expected_sha256'],'illegal replacement scope')
    need(({n:v['sha256'] for n,v in b['roots'].items()}==o['before']) and
         (o['after']==o['historical_expected_sha256'])==(o['status']=='NEWLY_ARCHIVAL_EXACT'),'different known source/target hash')
    read(child(extra,o['archived_path']),o['after'])
for n,t in (('python',py),('rommy.py',rommy)):read(t,m['tools'][n]['sha256'])
read(lz/'lzkn64/lzkn64.cpython-38-x86_64-linux-gnu.so',m['tools']['lzkn64-native']['sha256'])
read(yaml/'yaml/__init__.py',m['tools']['pyyaml-entry']['sha256'])
exe={}
for n in ('ld','as','objcopy'):
    meta=a['assembler'] if n=='as' else m['tools'][n]
    p=(tools/meta['name']).resolve();read(p,meta['sha256']);exe[n]=p
witness=read(extra/'witness/original-four-abs-func.s',a['witness_source_sha256'])
new.mkdir(mode=0o700)

def replay(n):
    co=new/('replay-'+n);co.mkdir(mode=0o700)
    expect_hashes={}
    for k,s in sorted(base_inputs.items()):
        b=s['roots'][n];src=read(child(base,b['path']),b['sha256'])
        if k in replacements:
            d=replacements[k];need(H(src)==d['before'][n],'wrong prior object')
            src=read(child(extra,d['archived_path']),d['after'])
        q=child(co,k);put(q,src);expect_hashes[k]=H(src);read(q,expect_hashes[k])
    for k,h in m['linker'].items():put(co/'.splat/japan_0'/k,read(child(base,'linker/'+k),h))
    z=read(base/'repack/manifest.yaml',m['repack_manifest_sha256']);put(co/'rommy.yaml',z)
    env=os.environ|{'LC_ALL':'C','PYTHONDONTWRITEBYTECODE':'1'}
    def run(tag,args,stdin=None,extenv=None):
        with (co/(tag+'.log')).open('xb') as log:
            subprocess.run(list(map(str,args)),cwd=co,env=env|(extenv or {}),input=stdin,
                           stdout=log,stderr=log,check=True,timeout=180)
    run('witness',[exe['as'],'-EB','-mtune=vr4300','-march=vr4300','-mabi=32','-o','verified-witness.o','-'],witness)
    read(co/'verified-witness.o',a['witness_object_sha256'])
    sd='.splat/japan_0/'
    run('direct-link',[exe['ld'],'-T',sd+'mnsg.ld','-T',sd+'undefined_syms_auto.ld','-T',sd+'undefined_funcs_auto.ld',
                       '--no-check-sections','--emit-relocs','-o','direct-link.elf','verified-witness.o'])
    read(co/'direct-link.elf',expected['elf'])
    run('objcopy',[exe['objcopy'],'-O','binary','--pad-to=0x2000000','--gap-fill=0x00','direct-link.elf','expanded.z64'])
    read(co/'expanded.z64',expected['expanded'])
    run('retail',[py,'-B',rommy,'compress','--input','expanded.z64','--output','retail.z64','--manifest','rommy.yaml','--pad','--verify'],
        extenv={'PYTHONPATH':':'.join((str(lz),str(yaml)))})
    read(co/'retail.z64',expected['retail'])
    for k,s in expect_hashes.items():read(child(co,k),s)
    for k,h in m['linker'].items():read(co/'.splat/japan_0'/k,h)
    need(len(expect_hashes)==8415,'unstable selector count')
    return {'root':n,'status':a['status'],'digests':expected,'exact_outputs':True,
            'raw_archival_input_gate_passed':False,'archival_input_hashes_unmatched':2251,'linker_scripts_unmodified':True}
with ThreadPoolExecutor(max_workers=2) as pool:r=list(pool.map(replay,('A','B')))
put(new/'exact-link-cold-replay-receipt.json',(json.dumps(r,indent=2,sort_keys=True)+'\n').encode())
print(json.dumps(r,sort_keys=True))
