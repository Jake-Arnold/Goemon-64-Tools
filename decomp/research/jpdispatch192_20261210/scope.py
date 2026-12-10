"""One fixed Japan-0 dispatcher. No general exception for internal PC16 records."""
import hashlib
from pathlib import Path

NAME='func_080012AC_6B51AC'
NS='jpdispatch192_20261210'
REGION='japan_0'
BASE='72351d14e63eb4afe5d325a141cd434f57de16a1'
MANIFEST='e4e7e9c4b0c535cad51fdbd4aa87a95b95580159cf79987f590623ec4419dd1a'
PRIOR='1412ac9551e2912d663a076a31166a4749df23280e55cccd73888f3c563ef51a'
CANDIDATE='a9f9838b4e2c21b2e2be5e9aef2aeca6ad70f0e0c4a581cd4ee350c369e13142'
PRE_GRAPH='283a9d05400c7c6ea75a8ca95d473ad10835a291d66a72247674ed44edec69d0'
POST_GRAPH='2e882227fd7d86d6b6dfc2afae838071f4c4c0bae8fde4035ff7be3cd7202b39'
COMPILER='76d796c9591c9f5504949f85b29c32a6039a663791afe2f36f34ca18425b64d0'
ROM='6f8745fecc3a5e7d4918c7a73353eb0726116ded'
RETAIL='9843ee979b5f6c80f5eda85df0baed9ae7c4e73b'
LINKER='d81f1943f7a3e70272d1f3f5a263475af4042cf75afc04f09a56dea507cc606b'
SOURCE='466760dc9171ee9a2d2a18c4a5e22c977abbbf7c87561131db83c645ef4c62a9'
NEGATIVE='d778f06475a5e0d17c644f520a55f747adba66095821481febf2c4d9ea900e67'
SPLAT='04b5378557ad87881aabbcd8c9dff03b7e648604aaf03a158581b5676c09e946'
ACTIVE='e39183420e4b06cd12c627f1777b32670120ae4ec1b4388e1809487a193dcbd4'
OBJ='5d5f8462c317ddad25525691d2ad0f5f2d1aae57015ef454656ee088f763ef5d'
IDENTITY='9eaf3e7abf903df6256cdfe306330e99daf3f827c5ae828ebcb0ac549811f43e'
VMA=0x080012AC
OFFSET=0x6B51AC
LABEL='.L08001360_6B5260'
IDENT=['08001360','0','NOTYPE','GLOBAL','DEFAULT','64',LABEL]
REMOVED=[['.rel.file_27',VMA+i,'R_MIPS_PC16',VMA+0xb4,LABEL] for i in [0x4c,0x64,0x7c,0xa0]]
INCOMING=[['.rel.file_14',0x801e2dbc,'R_MIPS_HI16',VMA+0xb4,LABEL],['.rel.file_14',0x801e2dc0,'R_MIPS_LO16',VMA+0xb4,LABEL]]

def sha(path,algorithm='sha256'):
    with Path(path).open('rb') as f: return hashlib.file_digest(f,algorithm).hexdigest()

def need(ok,msg):
    if not ok: raise ValueError(msg)

REF_ELFS = {
    'prior_global': 'c21f356a5277cb48979cd9bcb9c2107a649d5291ef2f1c0b28130da163dbe267',
    'original_local': 'a46e29a771a45ce91704b5ef83f7534c9a9ec3cfc46007c664aeef77009f92df',
    'native': 'a9f9838b4e2c21b2e2be5e9aef2aeca6ad70f0e0c4a581cd4ee350c369e13142',
}

def check_proof(region,rows,batch,proof,head):
    need(region==REGION and batch['id']==batch['namespace']==NS and batch['research_dir']=='research/'+NS and batch['base_commit']==BASE and 'usa' not in batch,'wrong fixed JP scope')
    need(head==dict(elf_sha256=PRIOR,count=80686,sha=PRE_GRAPH),'wrong prior graph')
    cfg=batch[region]; need((cfg['added'],cfg['bytes'],cfg['manifest_sha256'],cfg['prior_elf_sha256'],cfg['elf_sha256'],cfg['relocs_before'],cfg['relocs_after'],cfg['relocation_sha'],cfg['guarded_abs'],cfg['sdk_flags'])==(1,192,MANIFEST,PRIOR,CANDIDATE,80686,80682,POST_GRAPH,[],{}),'wrong registered dispatcher')
    need(len(rows)==1 and (rows[0]['name'],rows[0]['original_bytes'],rows[0]['vma'],rows[0]['rom_offset'],rows[0]['source_sha256'],rows[0]['negative_sha256'],rows[0]['owner'])==(NAME,192,VMA,OFFSET,SOURCE,NEGATIVE,'6B3F00.s'),'wrong original owner/source')
    need(proof['candidate_elf_sha256']==CANDIDATE and proof['prior_elf_sha256']==PRIOR and proof['semantic_relocations_exact'] is False and proof['semantic_relocations_dual_reference_exact'] is True,'wrong proof type')
    need(proof['relocations_added']==[] and proof['relocations_removed']==REMOVED and (proof['semantic_relocations_before'],proof['semantic_relocations_after'],proof['semantic_relocation_sha256'])==(80686,80682,POST_GRAPH),'unexpected graph difference')
    d=proof['dispatcher_provenance'];need(d['section']=='.file_27' and d['section_relative_alias']==IDENT and d['external_alias_consumers']==INCOMING and d['allocated_sections']==1125 and d['marker_loss']==[NAME] and d['ownership_gain']==[NAME],'owner/section/identity mismatch')
    need(d['controls']=={'source_offset':64,'missing_alias_undefined':2,'wrong_alias_offset':0x6512B3} and d['native_external_sites']==10 and d['stock_asm_sha256']==SPLAT and d['active_asm_sha256']==ACTIVE and d['unmodified_object'] is True,'missing control or original owner')
    refs=d['references'];need(set(refs)=={'prior_global','original_local','native'},'missing independent references')
    need({k:v['elf_sha256'] for k,v in refs.items()}==REF_ELFS,'unrecognised reference ELF image')
    for tag in refs:
        q=refs[tag];prev=tag=='prior_global'; need((q['relocations'],q['relocation_sha256'])==((80686,PRE_GRAPH) if prev else (80682,POST_GRAPH)) and q['alias']==IDENT and q['functions']==7376 and q['stable_globals']==26393 and q['allocated_sections']==1125 and q['expanded_sha1']==ROM and q['expanded_exact'] is True and q['function_identity_exact'] is True and q['globals_exact'] is True and q['allocation_exact'] is True and q['actual_graph_exact'] is True and q['marker_delta']==([NAME] if tag=='native' else []) and q['ownership_delta']==([NAME] if tag=='native' else []),'incomplete '+tag)
    need(refs['native']['elf_sha256']==CANDIDATE and refs['native']['retail_sha1']==RETAIL and refs['native']['retail_exact'] is True and all(len(refs[k]['elf_sha256'])==64 for k in refs) and len({v['elf_sha256'] for v in refs.values()})==3,'reference independence/digest')
