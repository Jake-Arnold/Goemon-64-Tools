"""Fail-closed witness for the USA shared owner; ordinary program gates still run."""
from pathlib import Path
from hashlib import sha256
from . import usa4_abs as guard
NS = "usa4_owner_20261217"
FIELD = "usa4_combined_owner"
PINS = {'strict-pair.json': 'f788d9802920cbcfdf1990bd05cdbc9ddecff1688c94fbfdb343ece13b31bb4d', 'usa-candidates.json': '189c87919619d70701a63e0e71f53314753027b171181e4987df34f110469701', 'successor-backup-receipt.json': '25afd6e164544c890551a90f9d1264764f257585233a8ad3ef843018667d1a4f', 'usa4_abs.py': '6e92f0b4f52cf7a55d6c4fdb7b7b62448acc20521eb98a3b0bc1ed1f673862be', 'owner/candidate.c': 'e61130eba9aa1711b9302cd278c7fbe63eb340cfe67aa1e612c73f967280f2d7', 'controls/6716A8/negative.c': 'd30864716f709b0b5d9ed62de9bc3738c9984c2bfa2fbb3fca42a02b636bdd6a', 'controls/67191C/negative.c': '1dec685e522a6fcc4811a73dd59c5f3d1ce8c296587132fc301fa467a21277e8', 'controls/671AF4/negative.c': '6dfc1a16f2595b2da898b02d8e243ee8efe04a8596495c453ab7f10b33d52b6b', 'controls/671DA4/negative.c': '0ac58e5961b5b4d097aabc9689a90b4811ca05ba8c8d4bcc8794920d00c30d5a'}
FUN = ['func_802126F8_6716A8', 'func_8021296C_67191C', 'func_80212B44_671AF4', 'func_80212DF4_671DA4']
OBJ = 'build/usa/src/usa_wave1_owner_20261217/owner.c.o'

def claimed(batch, rows, proof):
    return NS in (batch['id'], batch['namespace']) or batch['research_dir'] == 'research/'+NS or FIELD in proof or any(x['name'] in FUN for x in rows)

def check(root,batch,region,rows,proof):
    from decomp.batch_registry import need,read
    p=root/'research'/NS
    need((batch['id'],batch['namespace'],batch['research_dir'],region)==(NS,NS,'research/'+NS,'usa'),'USA quartet scope mismatch')
    need([(r['name'],r['original_bytes']) for r in rows]==[(n,guard.FUN[n][1]) for n in FUN],'quartet identity or byte extent drift')
    for n, pin in PINS.items():
        need(sha256((p/n).read_bytes()).hexdigest()==pin,'quartet immutable proof mismatch: '+n)
    report=read(p/'strict-pair.json'); backup=read(p/'successor-backup-receipt.json')
    w=proof.get(FIELD,{})
    need(w==dict(owner_object=OBJ,bytes=2356,named=111,functions=FUN,prelink_only=True,candidate_target_final_elf_edits=0,normalization=report['strict_prelink_native251_normalizations']),'quartet combined owner witness mismatch')
    need(set(w['normalization'])==set(guard.FROZEN),'quartet positive and four independent controls missing')
    for n,item in w['normalization'].items():
        need(item['source']==guard.FROZEN[n][0] and item['first_control_difference']==guard.FROZEN[n][2] and len(set(item['byte_positions']))==8 and item['exact_code_bytes']==2356 and item['relocations']==111,'quartet unexpected prelink normalization')
    need(proof.get('independent_roots')==2 and proof.get('paired_full_verification_sha256')==PINS['strict-pair.json'] and proof.get('candidate_elf_sha256')==report['elf'] and proof.get('prior_elf_sha256')==report['original'] and proof.get('successor')==backup['successor'] and backup['elf']==report['elf'] and backup['standalone'] and backup['encrypted_owner_only'] and not backup['raw_rom_or_linked_elf_in_archive'] and batch['usa']['backup_restore_receipt_sha256']==PINS['successor-backup-receipt.json'],'quartet independent proof or successor backup mismatch')
