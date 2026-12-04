"""Proposed fail-closed guard for this exact dual-reference batch, not a registration.

Canonical caller must freshly derive and link the named predecessor, independent
original ASM shadow and native candidate on its private inputs. Proof booleans
alone cannot replace live comparison; this module additionally validates the
exact-record transit receipt. The ordinary comparator is untouched.
"""
from collections import Counter
from hashlib import sha256
import json

BASE='346fd48ca87a1ecbe50a3fb929b50a723f319332'
NAMESPACE='cutscene17k_dual_ref'
SCOPE={
 'usa':dict(name='func_8020D998_677378', owner='676C80.s', data='data/693770.data.s',
    active='build/usa/asm/usa/676C80_cross47_00_w132_03_wa61_01_w233_001.s.o',
    addresses=((0x8020d998,17348),(0x8022a6c8,336)),
    source='2d072fabdc2c9a266bb893d217cb56ba4a168db81f7760279b2efca7f2bdbce9',
    before='9af3dea518f2b03642fe2f878f6c9d6d01a13bf4d19035ab02887d9d13377d50',
    after='e3a6fac3c7ac8a0762d48f896204f5e3427d38bcc8dfbf9ec8c9bdfc96a689b5',
    old=(82080,'4355f0fb9f6fa47bc6c301ac91b93c97682abb205df57db5052d31fa665a7722'),
    new=(82118,'a02d305dfca2b8450eb03e135979397956383d5151cc73fb1c2fa0b49bd37734'),
    delta='aaeb0fdb5abbd4a7e99c95006bff8c48450a404cf3184c2953ba288a4be49423',
    negative='a992336ed095cfda0406633eef3a8bb85f1887550a482be4108b0387a227cce3',
    globals=26714,sections=1105, prior_c=4027,
    abs={'D_8022B2C0_694CA0','D_8022B2D0_694CB0','D_8022B320_694D00'}),
 'japan_0':dict(name='func_80212788_67BE78', owner='67B780.s', data='data/698260.data.s',
    active='build/japan_0/asm/japan_0/jp1686_025_015.s.o',
    addresses=((0x80212788,17336),(0x8022f4a8,336)),
    source='7b91bb33a27f2926083c738c92b073b217fe6c272435597b08ce3b65565c1d40',
    before='0b050ef56c362a1523777fae986ae203655a726e6e006797f20a104bc3938d86',
    after='6177bb3b58123dfda525db0b69842a167016abfa276497b90d3506c19495112e',
    old=(80652,'a4094a4a38467b3f5369dd6d123a0194d43a0fb0be8dbf50a005395b6cb67354'),
    new=(80690,'af75ff9af2655a009b8dcefcdd51028b054948bdc55bd5adcd005411ee12ab99'),
    delta='2a99f8483dada08889d714f7cbf9c7a916e1d000a31122cdfd14d3d8e307d572',
    negative='df5332df87ec5e2b02792d71a7474f5cd415b2cefb721c1b48d9ba771fff39de',
    globals=26393,sections=1130,prior_c=4343,abs=set()),
}

def need(ok,what):
 if not ok: raise ValueError('Cutscene dual reference: '+what)

def digest(value):
 return sha256(json.dumps(value,separators=(',',':'),sort_keys=True).encode()).hexdigest()

def check_delta(region,removed,added):
 m=SCOPE[region]
 text,pool=m['addresses']
 need(sum(c for k,c in removed)==60 and sum(c for k,c in added)==98,'wrong relocation count')
 def owned(k):
  return k[0]=='.rel.file_18' and k[1]%4==0 and any(a<=k[1]<a+z for a,z in (text,pool))
 need(all(owned(k) and c==1 for k,c in removed+added),'unowned site, section or duplicate')
 need(digest([removed,added])==m['delta'],'record identity (section, offset, type, value, symbol or multiplicity) changed')

def match_live_relocations(region,prior,shadow,native):
 """Inputs are freshly measured entire canonical Counter[(sec,offset,kind,val,name)], count, SHA."""
 m=SCOPE[region]
 need(tuple(prior[1:])==m['old'] and tuple(shadow[1:])==m['new'] and tuple(native[1:])==m['new'],'whole-image relocation sequence fingerprint')
 need(sum(prior[0].values())==m['old'][0] and sum(shadow[0].values())==sum(native[0].values())==m['new'][0],'incomplete linked relocation input')
 need(shadow[0]==native[0],'native and independently generated shadow differ')
 check_delta(region,sorted((prior[0]-native[0]).items()),sorted((native[0]-prior[0]).items()))
 # No range or symbol is discarded: exact multiset arithmetic verifies every
 # remaining original record and every candidate-only record, not counts alone.
 return True

def check_receipt(region,derived,rel,negative,abs_evidence=None):
 m=SCOPE[region]
 need(derived['region']==rel['region']==region,'wrong region')
 need(derived['active_object']==m['active'] and derived['data_object']==f"build/{region}/asm/{region}/{m['data']}.o",'wrong active owner')
 need(derived['canonical_elf']==rel['predecessor_elf_sha256']==m['before'],'wrong canonical predecessor')
 need(derived['source_sha256']==m['source'],'candidate source drift')
 need(derived['section_comparison']['.text']['extent']==[m['addresses'][0][1]]*2,'text extent')
 need(derived['section_comparison']['.rodata']['extent']==[336,336],'pool extent')
 for x in derived['section_comparison'].values():
  need(not (x['left'] or x['right'] or x['words_different']),'native/independent object mismatch')
 need(rel['status']=='LOCAL_DUAL_REFERENCE_EXACT_PENDING_CANONICAL_VALIDATOR','incomplete trial')
 need(tuple(rel['original_named_relocs'])==m['old'],'named predecessor sequence')
 native=rel['trials']['native'];shadow=rel['trials']['shadow']
 need(native['elf_sha256']==m['after'],'native link changed')
 for x in (native,shadow):
  need(tuple(x['relocations'])==m['new'],'whole native/shadow relocation sequence changed')
  check_delta(region,x['removed_relocations'],x['added_relocations'])
  need(all(x[f] is True for f in ('expanded_exact','function_identities_exact','stable_globals_exact','exact_expected_reloc_delta')) and x['first_rom_mismatch'] is None,'incomplete native / shadow byte or identity proof')
  need(x['function_count']==7376 and x['stable_global_count']==m['globals'],'ELF identity count')
 need(native['allocated_sections_exact'] is True and native['allocated_sections']==m['sections'] and native['retail_exact'] is True,'allocated sections or retail mismatch')
 need(native['markers_removed']==[m['name']] and not (native['markers_added'] or shadow['markers_added'] or shadow['markers_removed']),'unexpected function ownership change')
 inv=native['strict_inventory'];need(inv['identified_function_entries']==7376 and inv['upstream_unmarked_entries']==m['prior_c'] and inv['current_unmarked_entries']==m['prior_c']+1 and inv['newly_matching_c']==1 and not inv['extra_positive_alias_entries'] and not inv['size_annotation_differences'],'strict inventory changed')
 need(digest(negative)==m['negative'],'negative controls missing or altered')
 if m['abs']:
  need(isinstance(abs_evidence,dict) and abs_evidence.get('exactly_three_st_info_bytes_only') is True and abs_evidence.get('candidate_text_and_pool_bytes_unchanged') is True and abs_evidence.get('candidate_text_and_pool_relocations_unchanged') is True,'missing verified original ABS guard')
  rs=abs_evidence['guarded_abs_restorations'];need(len(rs)==3 and {x['symbol'] for x in rs}==m['abs'],'wrong ABS symbol changes')
  for x in rs:
   need(x['st_info_bytes_changed']==1 and x['code_and_relocations_unchanged'] is True and x['expected_linked_tuple']==[x['symbol'].split('_')[1].lower(),'0','NOTYPE','GLOBAL','DEFAULT','ABS',x['symbol']],'unexpected ABS identity tuple')
 else:need(abs_evidence is None,'Japanese provenance was not edited')
 return True
