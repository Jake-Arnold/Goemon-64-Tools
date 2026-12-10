"""Canonical single-function dual-reference promotion; all controls run before adopting any build output."""
from collections import Counter
from contextlib import contextmanager, ExitStack
import hashlib, json, os, re, shutil, subprocess as sp, tempfile
from pathlib import Path
from . import scope as s

BD=Path('build/japan_0'); LD=Path('.splat/japan_0/mnsg.ld'); ACTIVE=Path('asm/japan_0/neighbor91_012_tail.s'); STOCK=Path('asm/japan_0/6B3F00.s'); SRC=Path('src')/s.NS/'jp-dispatch192.c'; OBJECT=BD/(str(SRC)+'.o'); OLD=str(BD/(str(ACTIVE)+'.o')); REGION=s.REGION

@contextmanager
def buffer(tag,work):
    # On Linux the large proof intermediates need RAM but no writable git volume.
    if hasattr(os,'memfd_create') and Path('/proc/self/fd').is_dir():
        fd=os.memfd_create(tag,os.MFD_CLOEXEC)
        try:yield Path(f'/proc/{os.getpid()}/fd/{fd}')
        finally:os.close(fd)
    else:
        with tempfile.TemporaryDirectory(dir=work) as d:yield Path(d)/tag

def run_tool(cmd,cwd,**kw):
    return sp.run([str(x) for x in cmd],cwd=cwd,check=True,capture_output=True,text=True,**kw)

def same(a,b):
    if a.stat().st_size!=b.stat().st_size:return False
    with a.open('rb') as x,b.open('rb') as y:
        return all(chunk==y.read(len(chunk)) for chunk in iter(lambda:x.read(1<<20),b''))

def differences(a,b):
    s.need(a.stat().st_size==b.stat().st_size,'size control mismatch');bad=[]
    with a.open('rb') as x,b.open('rb') as y:
        base=0
        for chunk in iter(lambda:x.read(1<<20),b''):
            other=y.read(len(chunk))
            if chunk!=other:bad.extend(base+i for i,(l,r) in enumerate(zip(chunk,other)) if l!=r)
            if len(bad)>4:return bad
            base+=len(chunk)
    return bad

def syms(p):return sp.check_output(['readelf','-Ws',p],text=True)

def alias(table):
    return [l.split()[1:] for l in table.splitlines() if l.endswith(' '+s.LABEL)]

def alloc(p):
    # Includes addresses, sizes, types, flags, alignment, original section index and file offset.
    from elftools.elf.elffile import ELFFile
    with p.open('rb') as f:
        e=ELFFile(f)
        return [(i,x.name,*[x[k] for k in ('sh_type','sh_flags','sh_addr','sh_offset','sh_size','sh_addralign')]) for i,x in enumerate(e.iter_sections()) if x['sh_flags']&2]

def obj(p):
    from elftools.elf.elffile import ELFFile
    with p.open('rb') as f:
        e=ELFFile(f); st=e.get_section_by_name('.symtab');sx=[x for x in st.iter_symbols() if x.name==s.NAME and x['st_info']['type']=='STT_FUNC'];s.need(len(sx)==1 and sx[0]['st_size']==192 and sx[0]['st_value']==0,'original object identity')
        rt=e.get_section_by_name('.rel.text');sym=e.get_section(rt['sh_link']);names=sorted([x['r_offset'],x['r_info_type'],sym.get_symbol(x['r_info_sym']).name] for x in rt.iter_relocations());text=e.get_section_by_name('.text').data();s.need(len(text)==192 and all(not x['sh_size'] for x in e.iter_sections() if x['sh_flags']&2 and x.name not in ('.text','.reginfo','.MIPS.abiflags')),'additional allocated input payload')
        return text,names

def original(path):
    text=path.read_text();matches=list(re.finditer(r'(?m)^nonmatching (\w+), 0x([\dA-Fa-f]+)\s+glabel \1\s*\n.*?^endlabel \1\s*$',text,re.S));chosen=[m for m in matches if m[1]==s.NAME];s.need(len(chosen)==1 and int(chosen[0][2],16)==192,'wrong stock body')
    return text[:matches[0].start()],chosen[0][0]

def durable(co,src,obj,plan,elf,stockrom):
    # The validated ROM already exists on the trial and is byte-identical.  Do not
    # rewrite it (it may be an immutable, shared predecessor link). Create a regular
    # sparse ELF to retain the exact proved bytes without allocating dead padding.
    s.need(co.is_absolute() and not co.is_symlink() and (co/BD/'mnsg.z64').is_file() and same(co/BD/'mnsg.z64',stockrom),'invalid target snapshot')
    for rel in (LD,BD/'mnsg.elf',SRC,OBJECT):
        dest=co/rel;s.need(all(not x.is_symlink() for x in dest.parents if x.is_relative_to(co)),'aliased output parent '+str(rel))
    s.need(s.sha(co/LD)==s.LINKER and s.sha(co/BD/'mnsg.elf')==s.PRIOR,'prior changed during proof')
    for n in (SRC,OBJECT):s.need(not (co/n).exists() and not (co/n).is_symlink(),'output collision')
    def stage(p,reader,sparse=False):
        p.parent.mkdir(parents=True,exist_ok=True);fd,t=tempfile.mkstemp(prefix='.new-dispatch-',dir=p.parent);out=os.fdopen(fd,'wb');t=Path(t)
        try:
            with out:
                for data in iter(lambda:reader.read(4096 if sparse else 131072),b''):
                    if sparse and not any(data):out.seek(len(data),os.SEEK_CUR)
                    else:out.write(data)
                out.truncate();out.flush()
            return t
        except BaseException:t.unlink(missing_ok=True);raise
    import io
    prepared=[]
    try:
        for path,file,expected in [(SRC,src,s.SOURCE),(OBJECT,obj,s.sha(obj)),(BD/'mnsg.elf',elf,s.CANDIDATE),(LD,None,hashlib.sha256(plan.encode()).hexdigest())]:
            with (file.open('rb') if file else io.BytesIO(plan.encode())) as f:
                dest=co/path;t=stage(dest,f,path==BD/'mnsg.elf');prepared.append((t,dest));s.need(s.sha(t)==expected,'durable output digest')
        for t,dest in prepared:os.replace(t,dest)
    finally:
        for t,_ in prepared:t.unlink(missing_ok=True)

def run(region,checkout,pristine,manifest,work,base_commit,prior,uv,jobs):
    from decomp.glitch_g2_promotion import all_semantic_relocations
    from decomp.inventory import parse_inventory_symbols,summarize_inventory
    from decomp.japan_cright_promotion import c_identities
    from decomp import overlay_crossregion47 as cross,usa_opening_new2_promotion as opening
    co,stock,m,w=[Path(x).resolve() for x in (checkout,pristine,manifest,work)];s.need(co!=stock and (region,base_commit,prior)==(REGION,s.BASE,s.PRIOR) and m.name=='japan_0-candidates.json' and m.parent.name==s.NS and s.sha(m)==s.MANIFEST,'incorrect canonical inputs')
    rows=json.loads(m.read_bytes());row=rows[0];pos=m.parent/row['source'];neg=m.parent/row['negative_source'];cc=stock/'tools/ido-5.3/cc';rom=stock/BD/'mnsg.z64';retail=stock/'config/japan_0/baserom.z64';prev=co/BD/'mnsg.elf';old=co/LD
    for p,h in ((pos,s.SOURCE),(neg,s.NEGATIVE),(cc,s.COMPILER),(prev,s.PRIOR),(old,s.LINKER),(stock/STOCK,s.SPLAT),(co/ACTIVE,s.ACTIVE),(co/OLD,s.OBJ)):s.need(s.sha(p)==h,'fixed input digest: '+p.name)
    s.need(s.sha(rom,'sha1')==s.ROM and s.sha(retail,'sha1')==s.RETAIL and same(rom,co/BD/'mnsg.z64'),'wrong complete original image')
    s.need(not w.exists(),'trial path already exists');w.mkdir(parents=True,mode=0o700)
    header,body=original(stock/STOCK);_,active=original(co/ACTIVE);s.need(body.split()==active.split() and body.count(s.LABEL)==6 and body.count('.globl '+s.LABEL)==1,'different active owner')
    aliases=[(a,b,c) for a,b,c in row['named_text_relocs']]; rem=Counter(tuple(x) for x in s.REMOVED);inc=Counter(tuple(x) for x in s.INCOMING);ld=old.read_text();needle=OLD+'(.text);';definition=s.LABEL+' = . + 0xB4;';s.need(ld.count(needle)==1 and s.LABEL not in ld,'unstable linker splice');plan=ld.replace(needle,definition+'\n        '+str(OBJECT)+'(.text);')
    org_syms=syms(prev);funcs=cross._funcs(prev);globals_=opening.stable_globals(prev);owners=c_identities(prev);_,marks=parse_inventory_symbols(org_syms);sections=alloc(prev);before,nn,hh=all_semantic_relocations(prev)
    s.need((nn,hh,sum(funcs.values()),sum(globals_.values()),len(sections),alias(org_syms))==(80686,s.PRE_GRAPH,7376,26393,1125,[s.IDENT]),'wrong predecessor graph/layout')
    s.need(Counter({k:v for k,v in before.items() if k[-1]==s.LABEL})==rem+inc,'unanticipated reference to alias')
    def link(plan,output,tag,missing=False,search=True):
        script=w/(tag+'.ld');script.write_text(plan);args=['mips-linux-gnu-ld',*(['-L',w/'overlay'] if search else []),'-T',script,'-T','.splat/japan_0/undefined_syms_auto.ld','-T','.splat/japan_0/undefined_funcs_auto.ld','--no-check-sections','--emit-relocs','-o',output];p=sp.run(list(map(str,args)),cwd=co,capture_output=True,text=True);(w/(tag+'.log')).write_text(p.stderr)
        if missing:s.need(p.returncode==1 and p.stderr.count('undefined reference')==2 and p.stderr.count("undefined reference to `"+s.LABEL+"'")==2,'omission did not specifically reject both refs')
        else:s.need(p.returncode==0,'link '+tag+': '+p.stderr[-1500:])
    def image(elf,img):run_tool(['mips-linux-gnu-objcopy','-O','binary','--pad-to=0x2000000','--gap-fill=0x00',elf,img],co)
    # Assemble both original references independently of the input object. Only the four
    # internal PC16 disappear for the local original; global alias continues to serve File 14.
    refs={};source=w/'jp-dispatch192.c';source.write_bytes(pos.read_bytes());srcneg=w/'negative.c';srcneg.write_bytes(neg.read_bytes());objpos=w/'overlay'/OBJECT;objpos.parent.mkdir(parents=True);objneg=w/'negative.o'
    for p,src in [(objpos,source),(objneg,srcneg)]:run_tool([cc,*row['flags'],'-o',p,src],stock)
    digest=s.sha(objpos);ptext,prels=obj(objpos);ntext,nrels=obj(objneg);s.need(prels==nrels==row['named_text_relocs'] and len(prels)==10 and hashlib.sha256(ptext).hexdigest()==row['raw_text_sha256'],'native external fixups'); s.need([i//4*4 for i,(a,b) in enumerate(zip(ptext,ntext)) if a!=b]==[64],'source negative offset')
    for tag,b in [('prior_global',body),('original_local',body.replace('.globl '+s.LABEL,'').replace(s.LABEL,'.Ldispatch_private_return'))]:
        ass=w/(tag+'.s');o=w/(tag+'.o');ass.write_text(header+b+'\n');run_tool(['mips-linux-gnu-as','-EB','-mtune=vr4300','-march=vr4300','-mabi=32','-Iinclude','-I.','-o',o,ass],stock);at,ar=obj(o);external=[x for x in ar if x[1]!=10];s.need(external==prels,'independent external fixups')
        if tag=='original_local':s.need(at==ptext and ar==prels,'local original object does not match native')
        else:s.need([x for x in ar if x[1]==10]==[[i,10,s.LABEL] for i in [0x4c,0x64,0x7c,0xa0]] and [i for i in range(0,192,4) if at[i:i+4]!=ptext[i:i+4]]==[76,100,124,160],'global ASM object drift')
    def inspect(elf,img,tag):
        is_native=tag=='native';global_mode=tag=='prior_global';a,n,h=all_semantic_relocations(elf);want=before if global_mode else before-rem;t=syms(elf);_,m1=parse_inventory_symbols(t);o=c_identities(elf);claimed={s.NAME} if is_native else set()
        s.need(a==want and (n,h)==((80686,s.PRE_GRAPH) if global_mode else (80682,s.POST_GRAPH)),'named record mismatch: '+tag);s.need(same(rom,img) and alloc(elf)==sections and cross._funcs(elf)==funcs and opening.stable_globals(elf)==globals_ and alias(t)==[s.IDENT],'image/identity drift: '+tag)
        s.need(marks-m1==o-owners==claimed and not(m1-marks or owners-o),'marker/ownership discrepancy: '+tag)
        refs[tag]=dict(elf_sha256=s.sha(elf),alias=s.IDENT,relocations=n,relocation_sha256=h,expanded_sha1=s.sha(img,'sha1'),expanded_exact=True,function_identity_exact=True,globals_exact=True,allocation_exact=True,actual_graph_exact=True,allocated_sections=len(sections),functions=sum(funcs.values()),stable_globals=sum(globals_.values()),marker_delta=sorted(claimed),ownership_delta=sorted(claimed));return t
    for tag in ('prior_global','original_local'):
        with buffer(tag,w) as elf,buffer(tag+'-rom',w) as img:
            link((ld if tag=='prior_global' else plan).replace(OLD if tag=='prior_global' else str(OBJECT),str(w/(tag+'.o'))),elf,tag);image(elf,img);inspect(elf,img,tag)
    with buffer('missing',w) as out:link(plan.replace(definition,''),out,'missing',True)
    with buffer('incorrect',w) as elf,buffer('incorrect-rom',w) as img:
        link(plan.replace(definition,definition.replace('0xB4','0xB8')),elf,'wrong_alias');image(elf,img);s.need(differences(img,rom)==[0x6512B3],'wrong alias did not change only original caller byte')
    with buffer('negative',w) as elf,buffer('negative-rom',w) as img:
        link(plan.replace(str(OBJECT),str(objneg)),elf,'negative');image(elf,img);s.need(differences(img,rom)==[s.OFFSET+0x43],'wrong command did not change only original immediate')
    with buffer('native',w) as elf,buffer('native-rom',w) as img:
        link(plan,elf,'native');image(elf,img);t=inspect(elf,img,'native');s.need(s.sha(objpos)==digest,'native object mutated');strict=summarize_inventory(org_syms,t,{s.NAME});s.need(not strict['size_annotation_differences'] and strict['function_entry_identity_sha256']==s.IDENTITY,'extent mismatch')
        with buffer('retail',w) as compressed:
            run_tool([uv,'run','python',stock/'tools/rommy.py','compress','--input',img,'--output',compressed,'--manifest',stock/'config/japan_0/rommy.yaml','--pad','--verify'],stock,env={k:v for k,v in os.environ.items() if k!='PYTHONPATH'});s.need(same(compressed,retail),'retail ROM mismatch');refs['native'].update(retail_exact=True,retail_sha1=s.sha(compressed,'sha1'))
        d=dict(section='.file_27',section_relative_alias=s.IDENT,external_alias_consumers=s.INCOMING,allocated_sections=len(sections),marker_loss=[s.NAME],ownership_gain=[s.NAME],controls=dict(source_offset=64,missing_alias_undefined=2,wrong_alias_offset=0x6512B3),native_external_sites=len(prels),stock_asm_sha256=s.SPLAT,active_asm_sha256=s.ACTIVE,unmodified_object=True,references=refs)
        result=dict(region=region,requested=1,staged=1,stage='completed_trial',base_commit=s.BASE,source_manifest_sha256=s.sha(m),compiler_sha256=s.sha(cc),prior_elf_sha256=prior,candidate_elf_sha256=s.sha(elf),expanded_sha1=s.ROM,expanded_bytes=33554432,retail_sha1=s.RETAIL,function_identities=7376,stable_globals=26393,observed_new_ownership=1,status='PASSED_G2_LOCAL',expanded_rom_exact=True,retail_exact=True,function_identity_exact=True,globals_exact=True,ownership_exact=True,semantic_relocations_exact=False,semantic_relocations_dual_reference_exact=True,semantic_relocations_before=nn,semantic_relocations_after=refs['native']['relocations'],semantic_relocation_sha256=refs['native']['relocation_sha256'],errors=[],blocked=[],function_removed=[],function_added=[],globals_removed=[],globals_added=[],relocations_added=[],relocations_removed=s.REMOVED,first_rom_mismatch=None,guarded_abs_restorations=[],strict_inventory=strict,native=[dict(name=s.NAME,native_exact=True,negative_rejected=True,offset=s.OFFSET,size=192,source_sha256=s.SOURCE,prior_research_outcome=row['compiler_quirk_outcome'])],dispatcher_provenance=d)
        (w/'measured-before-adopt.json').write_text(json.dumps(result,indent=2)+'\n')
        cfg=dict(added=1,bytes=192,manifest_sha256=s.MANIFEST,prior_elf_sha256=prior,elf_sha256=result['candidate_elf_sha256'],relocs_before=nn,relocs_after=refs['native']['relocations'],relocation_sha=refs['native']['relocation_sha256'],guarded_abs=[],sdk_flags={});batch=dict(id=s.NS,namespace=s.NS,research_dir='research/'+s.NS,base_commit=s.BASE,japan_0=cfg);s.check_proof(region,rows,batch,result,dict(elf_sha256=prior,count=nn,sha=hh));durable(co,source,objpos,plan,elf,rom)
    with buffer('adopted-relink',w) as out:
        link((co/LD).read_text(),out,'durable_relink',search=False);s.need(s.sha(out)==s.sha(co/BD/'mnsg.elf')==s.CANDIDATE,'durable replay changed linked ELF')
    (w/'summary.json').write_text(json.dumps(result,indent=2)+'\n');return result
