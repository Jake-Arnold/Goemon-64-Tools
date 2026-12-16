"""Offline source and scope reproduction for USA 5DABAC; no promotion."""
from argparse import ArgumentParser
from hashlib import sha256, file_digest
import json
import os
from pathlib import Path
import re
import shutil
import subprocess

U = 'func_8021F6DC_5DABAC'
J = 'func_8022444C_5DF9DC'
STAMP = '3a583209ab152d9fca1f2e60f44ff37e6ae8067c'
USA_ELF = 'a7150d2cb408cf924ce81f968631a1d4cc82fd86b63026abea5900cf8df19264'
JP_ELF = '17da6237fae1c804b634978a511062c35eff6ef8d94e7365a6ac53d99b8a7525'
STOCK_ELF = '83eda0f1df831d997f9e505c92a8a7fdb55728d3ad28b30d224f5e1ae975a038'
USA_EXPANDED = 'e40bee20508c2e29e651dca4e47504e40f908f0a2186e34a582784bf5a64be4c'
JP_EXPANDED = 'cd09a12277060259a9e83ae9ba5a52b80d08722ed89c0e5419c8932e74500271'
IDO = '76d796c9591c9f5504949f85b29c32a6039a663791afe2f36f34ca18425b64d0'
UA, UV, JA, JV, SIZE = 0x5DABAC, 0x8021F6DC, 0x5DF9DC, 0x8022444C, 1128
OWNER = 'build/usa/asm/usa/usa_backlog_pool_20261215_183_tail.s.o'
OWNER_SHA = '9e93f5675d521d6b6aafdb8dfacf36032ceaa4986da056c9d44eba90ebfbc22d'
STOCK_OWNER = 'build/usa/asm/usa/5C8770.s.o'
STOCK_OWNER_SHA = '032c72f733771652390bc0fcf1f53256dc5666f9534a124d482f0b08e39785d4'
DONOR = 'research/japan_dec15night_w1_20261215'

def need(ok, msg):
    if not ok:
        raise ValueError(msg)

def digest(path):
    with path.open('rb') as f:
        return file_digest(f, 'sha256').hexdigest()

def pin(path, expected):
    need(digest(path) == expected, 'Input changed: ' + path.name)
    return path

def cmd(args, cwd, log, env=None):
    with log.open('xb') as stream:
        subprocess.run(list(map(str,args)), cwd=cwd, stdin=subprocess.DEVNULL,
                       stdout=stream, stderr=subprocess.STDOUT, env=env, check=True)

def differences(a, b):
    return [int(i) for i in range(0,max(len(a),len(b)),4) if a[i:i+4]!=b[i:i+4]]

def rels(e, section, offset, count):
    return sorted((r.offset-offset, r.relocation_type, r.symbol.name) for r in
                  e.relocations(section) if offset<=r.offset<offset+count)

def calls(e, sym):
    return sorted(r.offset for r in e.relocations(sym.section)
                  if r.relocation_type == 4 and r.symbol.name == sym.name)

def main():
    p=ArgumentParser(description=__doc__)
    for k in ('project','stock','usa','japan-elf','japan-expanded','work'):
        p.add_argument('--'+k,type=Path,required=True)
    a=p.parse_args()
    from decomp import probe, paired_replay as pair, run_promotion as rp
    from decomp.research.sweep511_20261213 import bindings
    from decomp.research.jpwhole18_20261212.link_replay import _BIN
    for name,h in _BIN.items():
        pin(Path(shutil.which('mips-linux-gnu-'+name)).resolve(),h)
    m=json.loads((a.usa/'STANDALONE-MANIFEST.json').read_text())
    need(m['final_elf_sha256']==USA_ELF and m['active_objects'][OWNER]==OWNER_SHA,
         'USA published successor manifest disagreement')
    usa=probe.Elf32(pin(a.usa/'build/usa/mnsg.elf',USA_ELF).read_bytes())
    jp=probe.Elf32(pin(a.japan_elf,JP_ELF).read_bytes())
    st=probe.Elf32(pin(a.stock/'build/usa/mnsg.elf',STOCK_ELF).read_bytes())
    rawstock=probe.Elf32(pin(a.stock/STOCK_OWNER,STOCK_OWNER_SHA).read_bytes())
    active_obj=probe.Elf32(pin(a.usa/OWNER,OWNER_SHA).read_bytes())
    pin(a.usa/'.splat/usa/mnsg.ld',m['files']['.splat/usa/mnsg.ld']['sha256'])
    need((a.usa/'.splat/usa/mnsg.ld').read_text().count(OWNER+'(.text);')==1,
         'Live selected owner absent or repeated')
    image=pin(a.stock/'build/usa/mnsg.z64',USA_EXPANDED).read_bytes()
    gold=image[UA:UA+SIZE]
    jgold=pin(a.japan_expanded,JP_EXPANDED).read_bytes()[JA:JA+SIZE]
    us, js, ss, rs, ls=[e.function(n) for e,n in ((usa,U),(jp,J),(st,U),(rawstock,U),(active_obj,U))]
    need(len(gold)==len(jgold)==us.size==js.size==ss.size==rs.size==ls.size==SIZE,'Extent drift')
    need(us.value==ss.value==UV and js.value==JV and ls.value==0,'Original entry drift')
    need(usa.globals()[U+'.NON_MATCHING']==UV and st.globals()[U+'.NON_MATCHING']==UV
         and J+'.NON_MATCHING' not in jp.globals(), 'Wrong published ownership')
    need(usa.code(us)==st.code(ss)==gold and jp.code(js)==jgold,'Linked retail baseline code changed')
    need(rawstock.code(rs)==active_obj.code(ls) and
         sha256(rawstock.code(rs)).hexdigest()=='842071fbc67ce4e926753928847f4169e985d3a1b13ce5bd3ab9352d9d939eda',
         'Independent original text mismatch')
    sites=rels(rawstock,rs.section,rs.value,SIZE)
    active_sites=rels(active_obj,ls.section,ls.value,SIZE)
    usa_sites=rels(usa,us.section,UV,SIZE)
    jp_sites=rels(jp,js.section,JV,SIZE)
    need(sites==active_sites==usa_sites and len(sites)==len(jp_sites)==31,'Reference reloc membership drifts')
    mapping={J:U}
    for (uoff,ut,un),(joff,jt,jn) in zip(sites,jp_sites):
        need(uoff==joff and ut==jt==4,'Nonreciprocal relocation-site shape')
        need(mapping.setdefault(jn,un)==un,'Donor map is not one-to-one')
    need(len(mapping)==len(set(mapping.values()))==5,'Unexpected external symbol count')
    q=a.project/'decomp'/DONOR
    donor=next(x for x in json.loads((q/'japan_0-candidates.json').read_text()) if x['name']==J)
    need(donor['counterpart']==U and donor['usa_counterpart']['code_sha256']==sha256(gold).hexdigest()
         and donor['code_sha256']==sha256(jgold).hexdigest()
         and sorted(map(tuple,donor['named_text_relocs']))==jp_sites,'Donor provenance mismatch')
    flags=donor['flags']
    need(flags==list(rp.FLAGS),'Donor used nonordinary flags')
    cc=pin(a.stock/'tools/ido-5.3/cc',IDO)
    pair.clock.toolset(a.stock/pair.clock.TD)
    ledger=a.project/'decomp/COMPILER_QUIRKS.md'
    ink=digest(ledger)
    need('source-line' in ledger.read_text(),'Compiler preflight')
    w=a.work
    w.mkdir(mode=0o700)
    row={'name':U,'owner':'5C8770.s','rom_offset':UA,'vma':UV,'original_bytes':SIZE}
    pair.stage_references(a.stock,'usa',[row],w,image)
    refdir=w/U
    reference=refdir/'reference.o'
    cmd([*pair.ASSEMBLER,'-o',reference,refdir/'original.s'],a.stock,refdir/'as.log')
    object0=probe.Elf32(reference.read_bytes())
    ref=object0.function(U)
    need(ref.value==0 and ref.size==SIZE and object0.code(ref)==active_obj.code(ls)
         and bindings.relocations(object0)==list(map(list,sites)),
         'New direct ASM reference disagrees')
    rows=[]
    for tag, key in [('candidate','source'),('negative','negative_source')]:
        pin(q/donor[key],donor['source_sha256' if tag=='candidate' else 'negative_sha256'])
        js=(q/donor[key]).read_text()
        pat=r'\b(?:'+'|'.join(map(re.escape,mapping))+r')\b'
        p=w/(tag+'.c')
        p.write_text(re.sub(pat,lambda x:mapping[x.group()],js))
        output=w/(tag+'.o')
        need(digest(ledger)==ink,'Ledger drift during native attempt')
        env=os.environ.copy(); env['TMPDIR']=str(w)
        cmd([cc,*flags,'-o',output.name,p.name],w,w/(tag+'-ido.log'),env)
        raw=probe.Elf32(output.read_bytes())
        live_relocs=bindings.relocations(raw)
        code=raw.code(raw.function(U))
        live_names={nm for _,_,nm in live_relocs}
        needle=raw.undefined()-live_names
        need(needle=={'sqrtf'},'Unreviewed undefined symbol shape')
        need(not any(r.symbol.name=='sqrtf' for k in range(len(raw.sections))
                     for r in raw.relocations(k)), 'sqrtf is not an unreferenced symbol')
        need('sqrtf' not in usa.globals(),'Live program defines sqrtf')
        script=w/(tag+'.ld')
        script.write_text(probe.linker_script(U,UV,live_names,usa.globals()))
        el=w/(tag+'.elf')
        cmd(['mips-linux-gnu-ld','-T',script,'--emit-relocs','-o',el,output],w,w/(tag+'-ld.log'))
        f=probe.Elf32(el.read_bytes())
        linked=f.code(f.function(U))
        need(not f.undefined(), 'Unused undefined leaked to linked executable')
        need(live_relocs==list(map(list,sites)) and raw.layout_reason(U) is None,'Native shape changed')
        rp.glitch.check_nontext(output)
        rows.append({'source':p.name,'source_sha256':digest(p),'object_sha256':digest(output),
                     'unreferenced_intrinsics':sorted(needle),'linked_undefined':sorted(f.undefined()),
                     'native_word_diffs':differences(object0.code(ref),code),
                     'linked_word_diffs':differences(gold,linked),
                     'first_linked_changed_byte':next((i for i,(b,c) in enumerate(zip(gold,linked)) if b!=c),None),
                     'linked_sha256':sha256(linked).hexdigest(),'outcome':'NO_NEW_COMPILER_FINDING'})
    need(not rows[0]['native_word_diffs'] and not rows[0]['linked_word_diffs'],'Raw or linked positive mismatch')
    need(rows[1]['native_word_diffs']==rows[1]['linked_word_diffs']==[132] and
         rows[1]['first_linked_changed_byte']==135,'Changed-C must reject in observed own span')
    out={'state':'SCOPED_PASS_NOT_PROMOTED','usa_offset':UA,'usa_vma':UV,
         'japan_offset':JA,'japan_vma':JV,'ordinary_flags':flags,'compiler_sha256':IDO,
         'original_code_bytes':SIZE,'compiler_ledger_sha256':ink,'usa_commit':STAMP,
         'selected_owner':OWNER,'selected_owner_sha256':OWNER_SHA,'stock_text_sha256':sha256(object0.code(ref)).hexdigest(),
         'named_relocations':sites,'opposite_callsite_count':len(calls(jp,jp.function(J))),
         'usa_callsite_count':len(calls(usa,us)), 'symbol_bijection':mapping,'native':rows,
         'extra_table_bytes':0,'normal_link_without_intrinsic_symbol_definition':True}
    pair.save(w/'receipt.json',out)
    print(json.dumps(out,sort_keys=True))
if __name__=='__main__':
    main()
