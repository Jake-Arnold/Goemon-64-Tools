#!/usr/bin/env python3
"""Japan-0 single VM handler, two independently assembled full owners; scoped comparison only.
Run in a new private workdir. No generated assembly, ELF, ROM or proprietary data for release."""
import argparse, collections, hashlib, io, json, os, re, struct, subprocess, zipfile, tarfile
from pathlib import Path
from elftools.elf.elffile import ELFFile
F="func_8003D77C_3E37C"; NEXT="func_8003D85C_3E45C"; CALL="func_8003DAB8_3E6B8"
TBL="jtbl_80082800_83400"; NT="jtbl_8008283C_8343C"; ROOT=Path(__file__).resolve().parent
TV=0x8003D77C; TR=0x3E37C; PV=0x80082800; PR=0x83400; DV=0x80082270; DR=0x82e70
TL=224; DL=60; TOWNER=0x2b8; DOWNER=0x670
SCOPE={".text":(TV,TR,TOWNER),".rodata":(DV,DR,DOWNER)}
PRE="9661c5c6f8fa8c1e6350792b2af6b42d22445f18"; JP="a9f9838b4e2c21b2e2be5e9aef2aeca6ad70f0e0c4a581cd4ee350c369e13142"
TEXT_PATH="asm/japan_0/colabwave125_029_000.s.o"; DATA_PATH="asm/japan_0/data/main_3D810.rodata.s.o"
FLAGS="-c -G 0 -non_shared -Xfullwarn -Xcpluscomm -Iinclude -Ilibultra/include -Ilibultra/include/PR -Isrc -I. -Wab,-r4300_mul -woff 649,838,712 -D_LANGUAGE_C -D_FINALROM -DF3DEX_GBI -D__sgi -DNDEBUG -O2 -mips2".split()
AS="mips-linux-gnu-as -EB -mtune=vr4300 -march=vr4300 -mabi=32 -Iinclude -I. -no-pad-sections".split()
LD="mips-linux-gnu-ld -EB -m elf32btsmip --emit-relocs".split()
HDR='.include "macro.inc"\n'
PINS={"text_asm":"addf7a98051bd4822ed8777494d208dd6e8dff6b5f94d5d8a8dbe26796531123","data_asm":"8da767e15217fc2603e6e455c484a409ce061da3e3c86d1572e30ac0a80bf824","text_obj":"d1e0d10331da544d85a3729c24462a9daeab9c354b0202448b121a9d54e427e0","data_obj":"4b6097f2b2140192b19bfb0dca1c8b5c1a0f0df5c73b01954f53fc192b0d6848","cc":"76d796c9591c9f5504949f85b29c32a6039a663791afe2f36f34ca18425b64d0","src":"aac7067af2ecae14c2c7d0fffa3a12e9fa56389a885298e2b0893f0d1f632950","neg":"98a86b53fa7c9585fe48d4c875e37639b7b34c69156de389aa82dc9e38f51b72","archive":"7808ff06c7b558db07830851fbe9be00e61907999a12d950840e96b6e0812bb9","link":"de3b66d9bdca30659204ae40d5bca51011d25078252e7313fb0585e24572679c","prior":"a9f9838b4e2c21b2e2be5e9aef2aeca6ad70f0e0c4a581cd4ee350c369e13142"}
def need(ok,msg):
    if not ok: raise ValueError(msg)
def sha(b): return hashlib.sha256(b).hexdigest()
def fsha(p,algo="sha256"):
    with p.open("rb") as f: return hashlib.file_digest(f,algo).hexdigest()
def run(cmd,cwd,check=True):
    p=subprocess.run([str(x) for x in cmd],cwd=cwd,stdout=subprocess.PIPE,stderr=subprocess.PIPE)
    if check and p.returncode: raise ValueError(f"{cmd[0]} rc={p.returncode}: {p.stderr.decode()[-1500:]}")
    return p
def symrecs(e):
    ans={}
    for s in e.get_section_by_name(".symtab").iter_symbols():
        if s.name and s['st_info']['bind'] in ('STB_GLOBAL','STB_WEAK'):
            i=s['st_shndx']; row=(s['st_value'],s['st_size'],s['st_info']['type'],s['st_info']['bind'],s['st_other']['visibility'],e.get_section(i).name if isinstance(i,int) else i)
            need(s.name not in ans or ans[s.name]==row, "conflicting symbol "+s.name)
            ans[s.name]=row
    return ans
def records(e,sec):
    sec0=e.get_section_by_name(sec); rel=e.get_section_by_name(".rel"+sec)
    if rel is None: return []
    sy=e.get_section(rel['sh_link']); vals=[]; data=sec0.data()
    for r in rel.iter_relocations():
        sym=sy.get_symbol(r['r_info_sym']); name=sym.name or e.get_section(sym['st_shndx']).name
        off,typ=r['r_offset'],r['r_info_type']; word=struct.unpack_from(">I",data,off-sec0['sh_addr'])[0]
        vals.append((off,typ,name,sym['st_value'],word))
    return sorted(vals)
def state(p):
    with p.open('rb') as fd:
        e=ELFFile(fd)
        return {s:(e.get_section_by_name(s).data(),records(e,s)) for s in SCOPE if e.get_section_by_name(s)},symrecs(e)
def scoped_records(e):
    sec=e.get_section_by_name('.main')
    rr=records(e,'.main'); return {k:[r for r in rr if v<=r[0]<v+n] for k,(v,_,n) in SCOPE.items()}
def need_rejected(fn,what):
    try: fn()
    except ValueError: return
    raise ValueError(what+" escaped guard")
def guarded_trim(raw, *,sha_expected=True):
    e=ELFFile(io.BytesIO(raw)); ro=e.get_section_by_name('.rodata'); tx=e.get_section_by_name('.text')
    pre=e.get_section_by_name(".symtab")
    need(e.elfclass==32 and not e.little_endian and e['e_type']=='ET_REL',"bad ELF")
    need(ro['sh_size']==64 and ro['sh_addralign']==16 and tx['sh_size']==224 and not any(ro.data()[60:]),"nonzero or wrong padding")
    sy=symrecs(e); need(set(sy)=={F,CALL} and sy[F][:3]==(0,224,'STT_FUNC') and sy[CALL][-1]=="SHN_UNDEF","native symbol shape")
    rt,rr=records(e,'.text'),records(e,'.rodata')
    need([(r[0],r[1],r[2],r[3]) for r in rt]==[(0x14,4,CALL,0),(0x44,5,'.rodata',0),(0x4c,6,'.rodata',0),(0xa0,4,CALL,0)],"unexpected calls/table anchor")
    need([(r[0],r[1],r[2],r[3]) for r in rr]==[(i,2,'.text',0) for i in range(0,60,4)],"no relocation may address padding")
    need(all(r[4]<224 and r[4]%4==0 for r in rr),"non-local table destination")
    need(all(s['sh_size']==0 or not s['sh_flags'] & 2 or s.name in ('.text','.rodata','.reginfo') for s in e.iter_sections()),"unexpected alloc section")
    oi=e.get_section_index('.rodata'); idx=e['e_shoff']+e['e_shentsize']*oi+20
    b=bytearray(raw); need(struct.unpack_from('>I',b,idx)==(64,), "bad section size"); struct.pack_into('>I',b,idx,60)
    need(sum(a!=c for a,c in zip(raw,b))==1 and raw[ro['sh_offset']:ro['sh_offset']+64]==b[ro['sh_offset']:ro['sh_offset']+64],"payload modified")
    return bytes(b),idx+3
def proof(A):
    work=A.work.resolve(); work.mkdir(mode=0o700,parents=False,exist_ok=False)
    os.environ["TMPDIR"]=str(work); os.environ["TMP"]=str(work)
    s=A.stock.resolve(); p=A.project.resolve(); o=A.overlay.resolve()
    t=p/'build/japan_0'/TEXT_PATH; d=p/'build/japan_0'/DATA_PATH; ts=Path(str(t)+'.encoded.s'); ds=Path(str(d)+'.encoded.s')
    cc=s/'tools/ido-5.3/cc'; src=ROOT/'jp-vm-assign.c'; negsrc=ROOT/'jp-vm-assign-negative.c'
    pins={'text_asm':ts,'data_asm':ds,'text_obj':t,'data_obj':d,'cc':cc,'src':src,'neg':negsrc,'link':o/'.splat/japan_0/mnsg.ld','prior':p/'build/japan_0/mnsg.elf'}
    for k,path in pins.items(): need(fsha(path)==PINS[k], "input changed: "+k)
    need(run(['git','rev-parse','HEAD'],s).stdout.decode().strip()=='7e2029c5c7beca705e7ded2c8fa85a5a21d1c3ee',"wrong stock")
    need(fsha(s/'config/japan_0/baserom.z64','sha1')=='9843ee979b5f6c80f5eda85df0baed9ae7c4e73b',"wrong retail")
    rompath=s/'config/japan_0/baserom.decompressed.z64'; need(fsha(rompath,'sha1')=='6f8745fecc3a5e7d4918c7a73353eb0726116ded',"wrong expanded ROM")
    with rompath.open('rb') as r:
        R={}
        for sec,(_,off,n) in SCOPE.items(): r.seek(off);R[sec]=r.read(n);need(len(R[sec])==n,"ROM short")
    expected_policy = {'COMPILER_QUIRKS.md': 'f827cdfc3b6f63d504e27f455500030e3766006e9e39c50600243d2e6012980a', 'CONTINUE.md': 'aaf267c68060ce240f5790f0cfd7139f4d7c303e0594e7ea4779505b30456749', 'plans/EXECUTOR_PROTOCOL.md': '47a434bd7123fcaf3e81b5841a510bfc1b5a90745f6b8b476ac85486058c0f6a', 'TRANSLATION_UNIT_LAYOUT.md': 'ec9e7f6dae524aeb38d50ab4cfc02b43d003ec722b05f5fbb59b78a504829bbf'}
    policy = {n: (A.repo / "decomp" / n).read_bytes() for n in expected_policy}
    need({n: sha(v) for n, v in policy.items()} == expected_policy, "wrong pinned published policy")
    # Read the already-published full predecessor from its verified patch via stdout only.
    import tempfile
    with (p/'build/japan_0/mnsg.elf').open('rb') as fe:
        need(fsha(p/'build/japan_0/mnsg.elf')==JP,"JP predecessor SHA")
        e=ELFFile(fe); sy=symrecs(e); reg=scoped_records(e); main=e.get_section_by_name('.main'); mainbytes=main.data()
        for sec,(v,r,n) in SCOPE.items():
            pos=v-main['sh_addr'];need(mainbytes[pos:pos+n]==R[sec],"existing live predecessor bytes")
    ldscript=(o/'.splat/japan_0/mnsg.ld').read_text()
    for obj,sec in [(TEXT_PATH,".text"),(DATA_PATH,".rodata")]:
        need(ldscript.count("build/japan_0/"+obj+"("+sec+");")==1,"current owner missing or duplicated")
    need(sy[F][0:3]==(TV,224,'STT_FUNC') and sy[F+'.NON_MATCHING'][0:3]==(TV,224,'STT_OBJECT') and sy[NEXT][0:3]==(TV+224,472,'STT_FUNC'),"text extent")
    need(sy[TBL][0:3]==(PV,60,'STT_OBJECT') and sy[NT][0:3]==(PV+60,160,'STT_OBJECT'),"data extent")
    asmT=ts.read_text(); asmD=ds.read_text(); a=asmT.index('nonmatching '+F+','); b=asmT.index('nonmatching '+NEXT+',')
    th, function, tail=asmT[:a],asmT[a:b],asmT[b:]
    h=asmD.index("nonmatching "+TBL+"\n"); j=asmD.index("nonmatching "+NT+"\n"); head,body,after=asmD[:h],asmD[h:j],asmD[j:]
    need(th.strip().endswith("*/") or '.section .text' in th,"text owner header")
    standalone=(s/'asm/japan_0/nonmatchings/main_3D810'/f'{F}.s').read_text()
    need(function.strip()==standalone.strip() and asmD==(s/'asm/japan_0/data/main_3D810.rodata.s').read_text(),"owner not original assembly")
    vals=[]
    addr_rx=re.compile(r'/\* ([0-9A-F]+) ([0-9A-F]{8}) ([0-9A-F]{8}) \*/\s*')
    for line in body.splitlines():
        m=addr_rx.search(line)
        if not m: continue
        off,v,dst=(int(x,16) for x in m.groups()); lab=line[m.end():].split()[-1]; need(line[m.end():].startswith(".word "),"non-word table row")
        need(v==PV+4*len(vals) and off==PR+4*len(vals) and dst==struct.unpack_from('>I',R['.rodata'],v-DV)[0] and sy[lab][0]==dst and TV<=dst<TV+224 and dst%4==0, "unauthenticated original destination")
        vals.append((lab,dst))
    need(len(vals)==15 and len(set(vals))==6 and after.count('/* 8343C 8008283C 8003DC98 */')==1,"neighbor/shape drift")
    need(int.from_bytes(R['.rodata'][PV+60-DV:PV+64-DV],'big')==0x8003dc98,"padding would overwrite live neighbor")
    expbr={0x3c,0x60,0x78,0x90,0xb8}; exprefs={};shadow=[]
    labmap={lab:".Lvmcase_"+hex(dst)[2:] for lab,dst in vals}
    cnt=0
    for line in function.splitlines(True):
        if line.startswith("nonmatching "): continue
        if line.lstrip().startswith("jlabel "):
            name=line.split()[1];need(name in labmap,"extra case label");shadow.append(labmap[name]+":\n");continue
        row=addr_rx.search(line)
        if row:
            off,v,word=[int(x,16) for x in row.groups()]
            need(off==TR+4*cnt and v==TV+4*cnt and word==struct.unpack_from(">I",R['.text'],v-TV)[0],"unauthenticated original instruction");cnt+=1
            if TBL in line:
                kind="hi" if "%hi(" in line else "lo"; need((v-TV,kind) in [(0x44,'hi'),(0x4c,'lo')] and (word & 65535)==((((PV+0x8000)>>16) if kind=="hi" else PV)&65535),"unknown dispatch address")
                exprefs[v-TV]=kind;line=line.replace("("+TBL+")","(.Lvm_pool)")
            for lab,dst in set(vals):
                if lab in line:
                    need((v-TV) in expbr and v+4+((word&65535) if word&32768==0 else (word&65535)-65536)*4==dst,"branch destination")
                    line=line.replace(lab,labmap[lab])
        shadow.append(line)
    need(cnt==56 and len(exprefs)==2,"wrong instruction count")
    sec_ro='.section .rodata,"a"\n'; localsrc=th+''.join(shadow)+sec_ro+".Lvm_pool:\n"+''.join(".word "+labmap[l]+"\n" for l,dst in vals)
    def aliases(pairs,anchor):
        out=[anchor+":\n"]
        for n,back,typ,size in pairs:
            out+=['.globl '+n+'\n','.type '+n+', @'+typ+'\n',f'.set {n}, {anchor} - {back}\n',f'.size {n}, {size}\n']
        return "".join(out)
    talias=aliases([(name,TV+224-dst,"notype",0) for name,dst in sorted(set(vals))],".Lvm_ttail")
    dalias=aliases([(TBL,60,'object',60),(TBL+'.NON_MATCHING',60,'object',1)],".Lvm_dtail")
    def assem(n,data):
        a=work/(n+'.s'); a.write_text(data);out=work/(n+'.o')
        run([*AS,'-o',out,a],s);return out
    orig_t=assem('prior_t',asmT);orig_d=assem('prior_d',asmD)
    need(state(orig_t)==state(t) and state(orig_d)==state(d),"assembled original vs actual owner")
    tt=assem('tt',th+talias+tail);dh=assem('dh',head);dt=assem('dt',HDR+sec_ro+dalias+after)
    shadow=assem('shadow',localsrc)
    def comp(n,src):
        obj=work/(n+'.o');run([cc,*FLAGS,'-o',obj,src],s);return obj
    raw=comp('native_raw',src); native=work/'native.o'; b,changed=guarded_trim(raw.read_bytes());native.write_bytes(b)
    def compare_obj(a,b):
        aa,ss=state(a);bb,st=state(b)
        for n in SCOPE: need(aa[n]==bb[n],f'local untreated payload/reloc/addend mismatch {n}')
    compare_obj(shadow,native)
    with raw.open('rb') as fi:
        el=ELFFile(fi);ro=el.get_section_by_name('.rodata'); r=bytearray(raw.read_bytes());r[ro['sh_offset']+60]=1
        need_rejected(lambda:guarded_trim(bytes(r)),'nonzero pad')
        rr=el.get_section_by_name('.rel.rodata'); z=bytearray(raw.read_bytes()); struct.pack_into('>I',z,rr['sh_offset']+14*rr['sh_entsize'],60)
        need_rejected(lambda:guarded_trim(bytes(z)),'stray relocation into padding')
    # Don't resolve the real callee with a synthetic ABS symbol. The reference
    # assembly's undefined NOTYPE and IDO's undefined FUNC are both resolved
    # by its actual 56-byte accepted FUNC owner in the real link.
    callee_rel='src/jp1686/sources/pass567/c_sources/'+CALL+'.c.o'
    need('build/japan_0/'+callee_rel+'(.text);' in ldscript and sy[CALL][:3]==(0x8003dab8,56,'STT_FUNC'),'actual callee placement')
    callee_input=p/'build/japan_0'/callee_rel; need(fsha(callee_input)=='a7760450eed50ab8ced20159df19dc2e3be65ddcfe49feb04d79bda13c8dd1bd','callee input pin')
    callee=work/'real_callee.o';callee.write_bytes(callee_input.read_bytes())
    with rompath.open('rb') as rf:rf.seek(0x3e6b8);callee_bytes=rf.read(56)
    def link(tag,ts,ds,strict=True):
        objs=list(dict.fromkeys(ts+ds+[callee])); own=set();undef=set()
        for o0 in objs:
            for n,m in state(o0)[1].items(): (undef if m[-1]=='SHN_UNDEF' else own).add(n)
        lines=[f'PROVIDE({name}=0x{sy[name][0]:x});'.replace('=', ' = ') for name in sorted(undef-own)]
        def sel(items,sec):return " ".join(i.name+"("+sec+")" for i in items)
        defs='SECTIONS {\n'+f'.text 0x{TV:x} : SUBALIGN(4) {{ {sel(ts,".text")} }}\n.rodata 0x{DV:x} : SUBALIGN(4) {{ {sel(ds,".rodata")} }}\n'
        defs+=' .callee 0x8003dab8 : SUBALIGN(4) { real_callee.o(.text) }\n'
        if strict: defs+='ASSERT(SIZEOF(.text) == 696, "wrong-text-owner-size")\nASSERT(SIZEOF(.rodata) == 1648, "wrong-pool-owner-size")\n'+f'ASSERT({NEXT} == 0x{TV+224:x}, "moved-next-function")\nASSERT({NT} == 0x{PV+60:x}, "moved-next-table")\n'
        script=work/(tag+'.ld');script.write_text(defs+'/DISCARD/ : { *(*) }\n}\n'+'\n'.join(lines)+'\n'); out=work/(tag+'.elf'); pp=run([*LD,'-T',script,'-o',out,*[i.name for i in objs]],work,check=False)
        return (pp,out)
    def get(tag,tx,ro):
        try:
            pp,f=link(tag,tx,ro);need(pp.returncode==0,pp.stderr.decode())
            with f.open('rb') as fd:
                el=ELFFile(fd);need(el.get_section_by_name('.callee').data()==callee_bytes and symrecs(el)[CALL][:3]==(0x8003dab8,56,'STT_FUNC'),'callee metadata/payload drift')
            return state(f)
        except Exception as exc: raise ValueError(f'{tag}: {exc}') from exc
    original, so=get('original',[orig_t],[orig_d]); pre=state(t);local,sk=get('local',[shadow,tt],[dh,shadow,dt]); cand,sc=get('candidate',[native,tt],[dh,native,dt])
    need(local==cand and sk==sc,"local/native full owner mismatch")
    for sec in SCOPE:
        need(original[sec][0]==local[sec][0]==R[sec],sec+": owner bytes differ")
        # Existing canonical ELF labels may be section .main; all named sites in these two stock owners are genuine named references.
        need(original[sec][1]==reg[sec],sec+": prior didn't match full canonical ELF relocations")
    nn,kk={k:v for k,v in so.items() if v[-1] in SCOPE},{k:v for k,v in sc.items() if v[-1] in SCOPE}
    need(set(nn)-set(kk)=={F+".NON_MATCHING"} and not (set(kk)-set(nn)) and all(nn[n]==v for n,v in kk.items()),"unexplained named symbol change")
    for n,val in nn.items(): need(sy[n][:5]==val[:5],n+": scoped original named symbol drift vs live")
    rem,add={},{}
    for sec in SCOPE:
        u=collections.Counter(tuple(x[:4]) for x in original[sec][1]);v=collections.Counter(tuple(x[:4]) for x in cand[sec][1])
        rem[sec]=sorted((u-v).elements());add[sec]=sorted((v-u).elements())
    ref_default=vals[1]
    need(set(rem['.text'])=={(TV+x,10,ref_default[0],ref_default[1]) for x in expbr}|{(TV+0x44,5,TBL,PV),(TV+0x4c,6,TBL,PV)} and len(rem['.text'])==7,'unexplained prior text delta')
    need(add['.text']==[(TV+0x44,5,'.rodata',DV),(TV+0x4c,6,'.rodata',DV)],"bad local text delta")
    need(rem['.rodata']==[(PV+4*i,2,l,dst) for i,(l,dst) in enumerate(vals)],"bad named table delta")
    need(add['.rodata']==[(PV+4*i,2,'.text',TV) for i in range(15)],"bad local table delta")
    pp,f=link('untrimmed',[raw,tt],[dh,raw,dt]);need(pp.returncode!=0 and b'wrong-pool-owner-size' in pp.stderr and b'moved-next-table' in pp.stderr,"guard did not catch four-byte overreach")
    # Target control is a different valid, originally named case (not an out-of-range sentinel).
    lines=localsrc.splitlines(keepends=True); i=lines.index('.Lvm_pool:\n')+1+2;need(lines[i]=='.word '+labmap[vals[2][0]]+'\n',"target control setup")
    lines[i]='.word '+labmap[vals[0][0]]+'\n';wrong=assem('wrong_target',''.join(lines))
    wc,_=get('wrong_target',[wrong,tt],[dh,wrong,dt])
    changed_words=lambda a,b:[i for i in range(0,len(a),4) if a[i:i+4]!=b[i:i+4]]
    need(wc['.text'][0]==R['.text'] and changed_words(wc['.rodata'][0],R['.rodata'])==[PV-DV+8],"changed legal target missed")
    # Compiled negative retains genuine structure changes; don't coerce its enlarged .text into the tuple.
    neg=comp('native_wrong',negsrc); negscope=state(neg)[0]; need(negscope['.text'][0]!=state(raw)[0]['.text'][0] and len(negscope['.text'][0])==240,"negative C reverted")
    # Behavioral independent controls (host, not native): only compiler override is the virtual address layout.
    def host(neg=False):
        target=work/('host_neg' if neg else 'host_good')
        cmd=['gcc','-O2','-no-pie','-fno-sanitize-recover=all','-fsanitize=undefined,address','-Wno-int-to-pointer-cast']
        if neg:cmd+=['-DVM_SRC="jp-vm-assign-negative.c"']
        run([*cmd,ROOT/'test_behavior.c','-o',target],work)
        how=run([target],work,check=False);need(how.returncode==(1 if neg else 0),'host control '+str(how));return how.stdout.decode().strip()
    host_pass=host();host(True)
    report={'status':'SCOPED_DUAL_REFERENCE_PASS_NOT_G2','base':PRE,'authenticated_jp_predecessor_elf':JP,'symbol':F,'region':'japan_0','vma':hex(TV),'rom':hex(TR),'size':TL,'owned_vm_table_bytes':DL,'table_vma':hex(PV),'table_rom':hex(PR),'first_unowned_word':hex(PV+DL),'unchanged_next_table_first_word':hex(0x8003dc98),'table_total_slots':len(vals),'unique_destinations':len(set(vals)),'compound_text_owner':TEXT_PATH,'compound_text_bytes':TOWNER,'sibling_bytes':TOWNER-TL,'full_pool_owner':DATA_PATH,'full_pool_owner_bytes':DOWNER,'original_assembly_replay':True,'native_and_asm_reference_bytes_and_raw_record_addends_equal':True,'native_section_padding':{'active_elf_metadata_changed':1,'changed_section_header_byte':changed,'trim_bytes':4,'code_data_addend_or_relocation_bytes_changed':False},'stable_named_symbols_across_both_owners':len(kk),'only_missing_symbol':F+'.NON_MATCHING','prior_and_local_full_owner_counts':{k:[len(original[k][1]),len(local[k][1])] for k in SCOPE},'missing_records':rem,'added_records':add,'wrong_destination_control':{'slot':2,'pool_ROM':hex(PR+8),'other_originally_valid_case_used':True,'changed_code_words':0,'changed_pool_words':1,'rejected':True},'untrimmed_rejected_due_to_two_live_boundary_assertions':True,'nonzero_tail_rejected':True,'relocation_into_tail_rejected':True,'host':host_pass+'; changed assignment rejected','negative_C_code_size':len(negscope['.text'][0]),'quirk':'EXISTING_QUIRK_REPRODUCED','code_sha256':sha(R['.text'][:TL]),'pool_sha256':sha(R['.rodata'][PV-DV:PV-DV+DL]),'whole_owner_sha256':{k:sha(R[k]) for k in SCOPE},'src_sha256':PINS['src'],'negative_src_sha256':PINS['neg'],'cc_sha256':PINS['cc'],'flags':FLAGS,'repo_policy_sha256':{k:sha(v) for k,v in policy.items()},'complete_rom_g2':'NOT_RUN','other_owner_scaling':'NOT_PROVEN'}
    (work/'receipt.json').write_text(json.dumps(report,indent=2)+'\n')
    print(report['status'],report['prior_and_local_full_owner_counts'],report['host'])
def run_zstd(p,z):
    import contextlib
    @contextlib.contextmanager
    def manager():
        # No >10 MiB on-disk files: read an existing compressed certified image to memory; do not link.
        proc=subprocess.Popen(['zstd','-q','-d','--stdout','--memory=256MB','--patch-from='+str(p),str(z)],stdout=subprocess.PIPE)
        try:
            b=io.BytesIO()
            while c:=proc.stdout.read(1024*1024):b.write(c)
            need(proc.wait()==0,"couldn't replay published JP patch")
            b.seek(0); yield b
        finally:
            proc.stdout.close()
            if proc.poll() is None:proc.kill();proc.wait()
    return manager()
if __name__=="__main__":
    a=argparse.ArgumentParser(description=__doc__)
    for key in ('stock','project','overlay','repo','work'):a.add_argument('--'+key,type=Path,required=True)
    proof(a.parse_args())
