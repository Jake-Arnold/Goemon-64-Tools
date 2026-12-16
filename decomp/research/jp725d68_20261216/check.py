"""Read-only #413 + unchanged source + real IDO narrow proof. NOT G2 or publication."""
import os, json, hashlib, subprocess as sp, sys, collections, re
from pathlib import Path
from witness import *
from decomp.paired_replay import ASSEMBLER
from decomp.research.jpwhole18_20261212.compiler_replay import FLAGS, toolset
h=lambda b:hashlib.sha256(b).hexdigest()
def read(p,digest=None):
    b=p.read_bytes()
    need(digest is None or h(b)==digest,'pin: '+p.name)
    return b
def run(cmd,work):
    env=dict(os.environ,HOME=str(work),TMPDIR=str(work),LC_ALL='C')
    p=sp.run(cmd,cwd=work,env=env,stdin=sp.DEVNULL,capture_output=True,timeout=30)
    if p.returncode: raise ValueError(str(cmd)+': '+p.stderr.decode()[:1500])
    return p.stderr.decode()
D,P,U=map(lambda x:Path(os.environ[x]),('D','P','U'))
W=Path(__file__).resolve().parent
J=W/'sources'/OWNER
T=U/'tools/ido-5.3'
ROM=read(Path(sys.argv[1]),'cd09a12277060259a9e83ae9ba5a52b80d08722ed89c0e5419c8932e74500271')
OUT=Path(sys.argv[2]).resolve()
OUT.mkdir(mode=0o700)
meta=json.loads(read(W/'metadata.json','711a6a5af243c2abec299a773dcc6d9aabe2a4b35eb1bad86b09a50bb48955f3'))
row=meta['row'];link=meta['link']
need(row['name']==OWNER and row['key']=='japan_0:725D68','wrong identity')
from decomp.research.jpwhole18_20261212.link_replay import _BIN
import shutil
for n,d in _BIN.items():
    read(Path(shutil.which('mips-linux-gnu-'+n)).resolve(),d)
need(row['flags']==FLAGS and row['rom_offset']==0x725D68 and row['vma']==START and row['original_bytes']==628,'row')
jp=Elf32(read(P/'jp.elf','17da6237fae1c804b634978a511062c35eff6ef8d94e7365a6ac53d99b8a7525'))
ld=read(P/'jp.ld','104fa3947bd5e0e59916b98d3d44bc16ca367ab87d054ef675286655034a81d7').decode()
usa=Elf32(read(P/'usa.elf','dabe42226ef8d939d5a49ec0136bb9922b6b78440ab08115541b5b95ef1d8e2d'))
uld=read(P/'usa.ld','0432335691f911d49a4a8ba490c06aa230462fd3db2a4b208bffc8fc494429e1').decode()
need(ld.count(row['active_owner']+'(.text);')==1 and ld.count('build/japan_0/src/asw1kc/'+CONSUMER+'.c.o(.text);')==1 and uld.count(row['donor_owner']+'(.text);')==1,'selectors')
linked(jp)
donor=row['counterpart']
USA_META=D.parent/row['donor_receipt']
us=next(r for r in json.loads(USA_META.read_bytes()) if r['name']==donor)
read(USA_META.parent/us['source'],row['donor_source_sha256'])
def details(elf,name):
    fn=elf.function(name)
    need(elf.names[fn.section]==SEC and fn.binding==1 and fn.kind==2, 'func')
    return elf.code(fn),[[off-fn.value,kind,s] for off,kind,s in relocations(elf,SEC) if fn.value<=off<fn.value+fn.size]
def mask(buf,rr):
    z=bytearray(buf)
    for off,k,n in rr:
        need(k in (5,6),'unexpected relocation')
        z[off+2:off+4]=bytes(2)
    return bytes(z)
def names(elf):
    return {s.name:s.value for s in elf.symbols if s.binding==1 and s.section}
def validate_refpair(a,rr,e):
    ident=names(e)
    for off,kind,n in rr:
        addr=ident[n]
        want=((addr+32768)>>16) & 65535 if kind==5 else addr & 65535
        need(a[off+2:off+4]==want.to_bytes(2,'big'),'unexpected addend: '+n)
def checkorder(one,two):
    need(sorted(one)==sorted(two),'different relocation sites')
    for sym in {r[2] for r in one}:
        need([r for r in one if r[2]==sym]==[r for r in two if r[2]==sym], 'same-symbol wire order')
a,rr=details(jp,OWNER); b,ur=details(usa,donor); c,cr=details(jp,CONSUMER)
need(a==ROM[0x725D68:0x725FDC] and c==ROM[0x7281e4:0x728310] and h(a)==row['linked_sha256'] and h(b)==row['donor_linked_sha256'],'code')
need(rr==row['named_text_relocs']==us['counterpart']['named_text_relocs'] and ur==row['donor_relocs']==us['named_text_relocs'],'counterpart references')
need([[o,k,row['bijective_names'][s]] for o,k,s in ur]==rr and len(set(s for _,_,s in rr))==len(set(s for _,_,s in ur))==20,'bijection')
need(mask(a,rr)==mask(b,ur) and h(mask(a,rr))==us['counterpart']['masked_sha256']==row['raw_sha256'],'masked')
need(not any(s.name==donor+'.NON_MATCHING' for s in usa.symbols) and sum(s.name==OWNER+'.NON_MATCHING' for s in jp.symbols)==1,'markers')
validate_refpair(a,rr,jp);validate_refpair(b,ur,usa)
checkorder(row['ordered_generated_wire'],row['ordered_reference_wire'])
for sym,hi,lo,add,v in link['linked_addresses']:
    need(add==0 and [hi,5,sym] in rr and [lo,6,sym] in rr and int(v,16)==names(jp)[sym],'binding')
need(len(link['linked_addresses'])==22 and len(rr)==44,'bindings')
need(sorted([[off,k,sym] for sym,hi,lo,_,_ in link['linked_addresses'] for off,k in ((hi,5),(lo,6))])==rr,'binding coverage')
ref=D/'research/astra_sweep1000_20261203/japan_0'/CONSUMER
read(ref/'candidate.c','d755660a79b1cb031e067e9d1187cae53167abd804fb46ac7e8e4be54930bdba')
read(ref/'m2c_types.h','8782495fc80d57ceb8e6de8a9839c238b9f4bdf887c052b9ced5cb4665a3071b')
for stem,p,pin in [('candidate',J/'candidate.c',row['source_sha256']),('negative',J/'negative.c',row['negative_sha256']),('ref',ref/'candidate.c',None)]:
    read(D/'COMPILER_QUIRKS.md',row['ledger_sha256']); toolset(T)
    (OUT/(stem+'.c')).write_bytes(read(p,pin))
    if stem=='ref':(OUT/'m2c_types.h').write_bytes(read(ref/'m2c_types.h'))
    log=run([str(T/'cc'),*FLAGS,'-o',stem+'.o',stem+'.c'],OUT)
    (OUT/(stem+'.log')).write_text(log)
    need(not log or (stem=='ref' and all('Warning 709:' in line for line in log.splitlines() if line.startswith('cfe:'))),'unexpected compiler diagnostics')
    o=Elf32(read(OUT/(stem+'.o')))
    f=o.function(CONSUMER if stem=='ref' else OWNER)
    text=o.code(f); reloc=relocations(o)
    if stem=='ref':
        need(text==mask(c,cr) and reloc==cr,'consumer raw mismatch')
        need([(s.kind,s.binding,s.section,s.size) for s in o.symbols if s.name==SYM]==[(1,1,0,0)],'typed object consumer')
    else:
        need(len(text)==628 and h(text)==row[('negative_' if stem=='negative' else '')+'raw_sha256'] and reloc==rr,'raw mismatch')
        need([[r.offset,r.relocation_type,r.symbol.name] for r in o.relocations(f.section)]==row['ordered_generated_wire'],'order')
    print(stem,'verified',h(text),len(text),len(reloc))
from decomp.paired_replay import rp
plain=Path(sys.argv[1]).resolve().parent/'plain'
macro=plain/'include/macro.inc'
read(macro,'2e7bfb76784497ba386933c61b4e5466736a5fb0b61b7b422df2ce8084486021')
splat=plain/'.splat/japan_0'
undef=splat/'undefined_syms_auto.ld'
src=read(plain/'asm/japan_0/725A30.s',row['stock_asm_sha256'])
need(read(undef,'13a09d5984096d9ca561f915239f5c15ad9c4430fa10272865fc05488a0943ac').count(b'D_080004D4_725F04 = 0x80004D4;')==1, 'missing real absolute definition')
uf=splat/'undefined_funcs_auto.ld';read(uf,'f6fbb2c24be262812a4a171cc406935629d35158ab573d0736c6176054d91658')
head=src[:src.index(b'nonmatching ')]
first,second,end=[src.index(b'nonmatching '+m) for m in (OWNER.encode(), b'func_080005AC_725FDC', b'func_08001BE0_727610')]
need(src.count(b'  alabel D_080004D4_725F04\n    /* 725F04 080004D4 14400005 */')==1, 'inline source and instruction')
def assemble(stem,data):
    (OUT/(stem+'.s')).write_bytes(data)
    msg=run([*ASSEMBLER[:5],'-I'+str(macro.parent),'-I.','-o',stem+'.o',stem+'.s'],OUT)
    need(not msg,'assembly warnings: '+msg)
    return OUT/(stem+'.o')
active=assemble('active',head+src[first:end]);tail=assemble('tail',head+src[second:end]);original=assemble('original',head+src[first:second])
read(OUT/'active.s','0e341f33bd4ba55ffa8e107298a9b0a8cf34776ad3096f5da17b3de9779fd3a5')
for obj,z,start in ((active,6312,0x725d68),(tail,6312-628,0x725fdc),(OUT/'candidate.o',628,0x725d68),(OUT/'negative.o',628,0x725d68),(OUT/'ref.o',300,0x7281e4)):
    if obj.stem in ('candidate','negative'):
        raw=Elf32(obj.read_bytes())
        need(rp.exact(obj,original,row)==(obj.stem=='candidate') and not raw.layout_reason(OWNER),'native verifier')
        rp.glitch.check_nontext(obj)
    rp.cross._trim_object(obj,z,ROM[start:start+z])
ao=Elf32(read(active,row['active_owner_object_sha256']))
need([(s.value,s.size,s.kind,s.binding,s.section) for s in ao.symbols if s.name==SYM]==[(OFFSET,0,2,1,ao.names.index('.text'))],'active owner does not define inline label')
need([(s.name,s.value,s.size) for s in ao.symbols if s.name==OWNER]==[(OWNER,0,628)],'owner function')
need(all([(s.value,s.size) for s in ao.symbols if s.name==item['name']]==[(item['offset'],item['size'])] for item in row['active_siblings']),'active siblings changed')
ow=Elf32(read(original))
checkorder([[r.offset,r.relocation_type,r.symbol.name] for r in ow.relocations(ow.function(OWNER).section)],row['ordered_generated_wire'])
need(h(ow.code(ow.function(OWNER)))==row['raw_sha256'],'stock owner raw')
need(read(W/'jp725d68_abs_type.s')==source(),'witness source mismatch')
wo=assemble('witness',source());validate(read(wo,'53cf1424fb3ade984061276e8ee3015d2667924831b8a2251edb96e0b9ca8fcf'))
refobj=Elf32((OUT/'ref.o').read_bytes())
def names_by_object(objs):
    ext=set();defined=set()
    for obj in objs:
        for s in obj.symbols:
            if s.binding==1: (defined if s.section else ext).add(s.name)
    return ext-defined
# These are declarations in the narrow diagnostic only. The genuine splat definitions
# and the actual candidate/retained owner/consumer objects always pass to ld unchanged.
def diagnostic(label,objects):
    external=names_by_object((ao,refobj))
    addrs=names(jp)
    assigns=[]
    for n in sorted(external):
        need(re.fullmatch('[A-Za-z_][A-Za-z_0-9]*',n) and n in addrs,'unbound external '+n)
        if not any(re.search(r'^'+re.escape(n)+r'\s*=',file.read_text(),re.M) for file in (uf,undef)):
            assigns.append(f'{n} = {addrs[n]:#x};')
    script='\n'.join(assigns+['SECTIONS {', '.file_62 0x08000000 : AT(0x725A30) SUBALIGN(4) {', '. = 0x338;']+
        [f'{s}.o(.text);' for s in objects]+['. = 0x27b4;', 'ref.o(.text);', '}', '/DISCARD/ : { *(.reginfo) *(.MIPS.abiflags) *(.options) *(.mdebug) *(.pdr) }','}',''])
    (OUT/(label+'.ld')).write_text(script)
    msg=run(['mips-linux-gnu-ld','-T',label+'.ld','-T',str(undef),'-T',str(uf),'--no-check-sections','--emit-relocs','-o',label+'.elf'],OUT)
    (OUT/(label+'.log')).write_text(msg)
    need(not msg or (msg.strip().endswith('warning: '+label+'.elf has a LOAD segment with RWX permissions') and len(msg.strip().splitlines())==1),'unexpected linker diagnostics')
    return Elf32(read(OUT/(label+'.elf')))
before=diagnostic('before',['active'])
broken=diagnostic('untyped',['candidate','tail'])
solution=diagnostic('typed',['candidate','witness','tail'])
changed=diagnostic('changed',['negative','witness','tail'])
for img,kind in [(before,2),(broken,1),(solution,2),(changed,2)]:
    linked(img,kind)
    need(details(img,CONSUMER)==(c,cr),'actual consumer code or named references')
    need(details(img,OWNER)[1]==rr,'target references')
    for x in row['active_siblings']:
        need(details(img,x['name'])==details(jp,x['name']), 'retained range or relocation changed')
    if img is not changed:
        need(details(img,OWNER)[0]==a,'target payload')
        need(img.payload(img.names.index(SEC))[0x338:0x1be0]==ROM[0x725D68:0x727610],'owner payload')
neg=details(changed,OWNER)[0]
need(h(neg)==row['negative_linked_sha256'] and [i for i in range(len(a)) if a[i]!=neg[i]]==[row['negative_first_byte']]==[427], 'mutated C')
def public(elf):
    return collections.Counter((s.name,s.value,s.size,s.kind,s.binding,s.section) for s in elf.symbols if s.binding==1 and s.section and not s.name.endswith('.NON_MATCHING'))
def markers(elf):return {s.name for s in elf.symbols if s.name.endswith('.NON_MATCHING')}
need(markers(before)-markers(solution)=={OWNER+'.NON_MATCHING'} and not markers(solution)-markers(before),'marker')
diff_before=public(before)-public(solution)
diff_after=public(solution)-public(before)
# Absence of definitions for external functions in the small link can change
# their type, but never allow those synthetic changes to cover the real alias.
ext=names_by_object((ao,refobj))
need(len(diff_before)==len(diff_after)==18 and all(n in ext and n!=SYM and sec==0xfff1 for n,addr,z,k,bnd,sec in [*diff_before,*diff_after]),'unexpected placeholder delta')
need(collections.Counter((*key[:3],*key[4:]) for key in diff_before.elements())==collections.Counter((*key[:3],*key[4:]) for key in diff_after.elements()),'placeholder value change')
need(public(broken)-public(solution)==collections.Counter({(SYM,ADDR,0,1,1,0xfff1):1}) and public(solution)-public(broken)==collections.Counter({(SYM,ADDR,0,2,1,0xfff1):1}), 'unexpected global delta in witness pair')
need(relocations(broken,SEC)==relocations(solution,SEC)==relocations(before,SEC),'global relocation changes')
print('held expected OBJECT -> typed FUNC; positive + negative plus all three siblings and consumer passed')
# Negative tests each change one invariant; do not edit the native candidate.
def rejection(fn,*args):
    try: fn(*args)
    except ValueError as ex:
        need(str(ex).startswith('JP725D68:'),'unrelated rejection')
        return str(ex)[10:]
    raise ValueError("Negative control accepted")
failures={}
for label,src in {
      'badtype':source().replace(b'@function',b'@object'),
      'badvalue':source().replace(b'0x80004d4',b'0x80004d8'),
      'badsize':source().replace(b', 0\n',b', 4\n'),
      'payload':source()+b'.word 1\n',
      'extra':source()+b'.globl unexpected\n.equ unexpected, 1\n',
      'relocation':source()+b'.section .debug_test,""\n.word .text\n',
}.items():
    need(src!=source(), 'unmutated test control')
    obj=assemble(label,src)
    failures[label]=rejection(validate,obj.read_bytes())
wrong=diagnostic('wrongtype',['candidate','badtype','tail'])
linked(wrong,1)
need(details(wrong,OWNER)==(a,rr) and details(wrong,CONSUMER)==(c,cr), 'wrong-type changed code')
failures['missing_witness']=rejection(linked,broken)
failures['wrong_type_linked']=rejection(linked,wrong)
# Splat also defines the numeric address, so a malformed witness can vanish at final link.
badval=diagnostic('wrongvalue',['candidate','badvalue','tail'])
linked(badval)
need(details(badval,OWNER)==(a,rr),'wrongvalue link did not resolve')
ns='jp725d68_20261216'
entry=f'build/japan_0/src/{ns}/{OWNER}.c.o(.text);'
trial=ld.replace(row['active_owner']+'(.text);',entry+'\n        build/japan_0/asm/japan_0/jp725d68_retained.s.o(.text);')
guarded=selector(trial,ns)
need(guarded.count(GUARD+'(.text);')==1,'positive selector')
for tag,tx in [('already_selected',guarded),('duplicate_selector',trial+entry),('missing_selector',ld)]:
    failures[tag]=rejection(selector,tx,ns)
# Predicate fixtures: host only; 32-bit freestanding typecheck followed by sanitized non-PIE stubs.
fx=W/'fixtures/725D68.c'
for name,flags,want in [('host',[],0),('host_negative',['-DCHANGED'],33)]:
    read(D/'COMPILER_QUIRKS.md',row['ledger_sha256'])
    run(['gcc','-m32','-ffreestanding','-std=c11','-DVERIFY_O32','-fsyntax-only',*flags,str(fx)],OUT)
    run(['gcc','-Wno-pointer-to-int-cast','-Wno-int-to-pointer-cast','-O1','-fno-strict-aliasing','-ffp-contract=off','-no-pie','-fno-pie','-fsanitize=address,undefined','-fno-sanitize=alignment',*flags,'-o',name,str(fx),'-lm'],OUT)
    q=sp.run([str(OUT/name)],env=dict(os.environ,ASAN_OPTIONS='detect_leaks=0',UBSAN_OPTIONS='halt_on_error=1'),capture_output=True,timeout=10)
    need(q.returncode==want and not q.stderr,'host check: '+str(q.returncode)+q.stderr.decode()[:300])
need(failures['relocation']=='relocations in witness','unexpected rejection reason')
print('Host: 16 paths pass; changed-C exit 33. Negative controls:',failures)
proof={
 'idocompiler_sha256':h(read(T/'cc')),'raw_source_quirk_outcome':row['compiler_quirk_outcome'],
 'jp413_elf_sha256':h(read(P/'jp.elf')),'usa413_elf_sha256':h(read(P/'usa.elf')),'jp413_ld_sha256':h(read(P/'jp.ld')),
 'original_expanded_sha256':h(ROM),'pristine_source_sha256':row['stock_asm_sha256'],
 'status':'SCOPED_MATCH_ONLY_NOT_G2', 'base_sha':'e9ac86780582dcc7268c13f62231d4ee1363fefa',
 'region':'japan_0','name':OWNER,'rom_start':'0x725D68','vma':hex(START),'bytes':len(a),'linked_sha256':h(a),'raw_sha256':row['raw_sha256'],
 'sources':{name:h(read(J/name)) for name in ['candidate.c','negative.c']},
 'compiler_quirk_outcome':'EXISTING_QUIRK_REPRODUCED','source_changes_to_positive':0,'prior_lifetime_attempts':row['lifetime_attempts'],'ordinary_total_budget':row['ordinary_total_budget'],
 'native_exact':True,'named_relocations':len(rr),'unique_referents':len({s for _,_,s in rr}),'resolved_HI_LO_pairs':len(link['linked_addresses']),
 'wire_order_equal':row['ordered_reference_wire']==row['ordered_generated_wire'],'per_symbol_order_equal':True,
 'usa':{'published':True,'name':donor,'bytes':len(b),'linked_sha256':h(b),'masked_sha256':h(mask(b,ur)),'named_relocations':len(ur),'source_sha256':us['source_sha256'],'bijection_verified':True},
 'inline_symbol':{'name':SYM,'value':hex(ADDR),'offset_in_owner':OFFSET,'size':0,'prior':'GLOBAL DEFAULT ABS FUNC','without_witness':'GLOBAL DEFAULT ABS OBJECT','with_witness':'GLOBAL DEFAULT ABS FUNC','code_bytes_added':0,'data_bytes_added':0,'relocations_added':0,'elf_byte_patches':0,'consumer':CONSUMER,'consumer_bytes':len(c),'consumer_linked_sha256':h(c),'consumer_relocations':len(cr),'reference_sites':REFS},
 'before_ASM_selector':row['active_owner'],'owner_bytes':6312,'owner_source_sha256':h(read(OUT/'active.s')),'owner_object_sha256':h(read(active)),
 'retained_ASM_bytes':5684,'retained_siblings':row['active_siblings'],'typed_vs_untyped_single_global_difference':True,
 'native_negative':{'first_changed_byte':427,'changed_word_offset':424,'linked_sha256':h(neg),'exact_rejected':True},
 'host_fixture':{'positive_paths':16,'negative_wrong_predicate_exit':33,'host_only':True,'alignment_sanitizer_disabled':True,'o32_syntax_check':True},
 'rejections':failures,'wrong_value_rejected_before_ld_masked_address':True,
 'diagnostic_scope':'Only active ASM owner, retained siblings, the C replacement and actual C consumer. Other external names resolved from prior addresses, not actual full definitions. 18 outside placeholder declaration types differ between narrow ASM and C links. No global parity credit.',
 'pins':{s:h(read(OUT/s)) for s in ['witness.s','witness.o','tail.s','tail.o','original.o','candidate.o','negative.o','ref.o','before.elf','untyped.elf','typed.elf','changed.elf','wrongtype.elf','wrongvalue.elf']},
 'release_gate':'Pending exact full #413 Japan selector chain, paired G2 builds, original/full global and relocation checks, retail equality, successor restore test and CI; no publication or promotion.'
}
(OUT/'proof.json').write_text(json.dumps(proof,sort_keys=True,indent=2)+'\n')
