"""Narrow USA File 35 embedded symbol annotation, independently pinned to both originals."""
from pathlib import Path
import json,re
from decomp.research.neighbor6_20261205.inline_label import require_receipt, restore_usa_label, NAME as FILE32
from decomp.research.usadonor4_20261208.adapter import checked_label
from decomp.research.promo367_20261125.inline_metadata import restore_inline
from decomp.research.emptycallbacks16_20261208.inherited_label import sha
BASE='e32761619bc1f9a4664e3494d682ff3c62acf853'
PRIOR='878424887029f580ee6deb3bd451838c8aa5b2021132df082f0d07168d3f58e5'
PROOF_SHA='963c969dcbce207e157a1bc6fe24013eb37de06a17909e399ae6814152a411c2'
NAME='func_080017EC_6D773C';LABEL='D_08001810_6D7760';ADDR=0x08001810
KEYS=('name','owner','vma','rom_offset','original_bytes','code_sha256','source_sha256','negative_sha256')
SCOPE=(NAME,'file_35.s',0x080017EC,0x6D773C,128,'c4cf895f61bd3a9baf70728801645919bb4c4f5e3edc9f84e62da5af54dde386','099980024156dc45d8322378121f7e28461edb16083b6a023aebda6b9ac4f830','b61b945ea7d0f8a046d6060a48881a47d69869a3e716593f263969258739d5e6')
def check(rows):
 if len(rows)!=1 or tuple(rows[0].get(k) for k in KEYS)!=SCOPE: raise ValueError('Wrong File 35 owner or C/control source')
def checked(root,rows):
 check(rows)
 f=root/'results/usa_usadonor4_20261208_g2.json'
 if sha(f)!=PROOF_SHA: raise ValueError('Prior proof hash mismatch')
 p=json.loads(f.read_bytes())
 if p['candidate_elf_sha256']!=PRIOR or p['status']!='PASSED_G2_LOCAL': raise ValueError('Wrong USA native G2 predecessor')
 owners=checked_label(root,[]);require_receipt(owners,p);return owners
def restore(elf,pristine,prior,doc):
 if sha(prior)!=PRIOR: raise ValueError('Wrong USA ELF')
 rows=doc['functions'];owners=checked(Path(__file__).resolve().parents[2],rows); asm=(pristine/'asm/usa/file_35.s').read_text()
 body=re.search(r'^glabel '+NAME+r'\n(.*?)^endlabel '+NAME+r'\b',asm,re.M|re.S)
 if not body or len(re.findall(r'(?m)^\s*alabel '+LABEL+r'\s*\n\s*/\* 6D7760 08001810 ',body[1]))!=1:raise ValueError('No original File 35 label at +0x24')
 return restore_usa_label(elf,pristine,prior,{'functions':[owners[FILE32]]})+restore_inline(elf,pristine/'build/usa/mnsg.elf',prior,expected={LABEL:ADDR})
def validate(root,rows,p):
 if p['base_commit']!=BASE or p['prior_elf_sha256']!=PRIOR: raise ValueError('Wrong base')
 require_receipt(checked(root,rows),p)
 matched=[x for x in p['known_metadata_restorations'] if x.get('symbol')==LABEL]
 if len(matched)!=1 or list(matched[0]['original_identity'])!=['08001810','0','FUNC','GLOBAL','DEFAULT','ABS',LABEL] or matched[0]['code_and_relocations_unchanged'] is not True or matched[0]['compiler_quirk_outcome']!='EXISTING_QUIRK_REPRODUCED':raise ValueError('Invalid original File 35 annotation receipt')


def validate_inventory(root, rows, proof):
    """The published labels may be inherited, but this batch adds only File 35."""
    validate(root, rows, proof)
    previous = json.loads((root / "results/usa_usadonor4_20261208_g2.json").read_bytes())
    inherited = [item["symbol"] for item in previous["known_metadata_restorations"]]
    current = proof["known_metadata_restorations"]
    if [item["symbol"] for item in current] != [*inherited, LABEL]:
        raise ValueError("Unexpected added, missing or reordered symbol restoration")
    if proof.get("guarded_abs_restorations") != []:
        raise ValueError("File 35 does not introduce any object ABS restorations")
