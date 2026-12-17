'''Narrow source-revision witness for the already-published Japan 5DF40C caller.'''
from hashlib import sha256

NS = 'jp5df150_20261217'
TARGET = 'func_80223BC0_5DF150'
CALLER = 'func_80223E7C_5DF40C'
FIELD = 'jp5df150_caller_source_revision'
PINS = {'strict-pair.json': 'e377db0182c8608b14cd620345c1038d28ddef97218d327de5984afc46760ef4', 'japan_0-candidates.json': '43217288e355f4b29b33d965333d8c9fba4e01d0e9efcd878d930c8ab1a0d286', 'successor-backup-receipt.json': '5bb5eb14216c55906fa03b3f2cdb2966dbc8adf92736c574056cd98a1715d333', 'caller/candidate.c': '8e5374cc7aa52feff249940110859f5aef24367f4d6a68632486d09131537410', 'caller/negative.c': '37d9034af12177d9c90f6a634e6f8e20f9416eb254e425f6464aef526ea0c245'}
WITNESS = {'linked_relocs': [[48, 4, 'func_80223BC0_5DF150']], 'name': 'func_80223E7C_5DF40C', 'new_count': 0, 'object_sha256': '6f55a482a54636e25fdca4192c251a4534dd0119c00104f4691f3b71cd938778', 'old_sha256': '5b241b7430da1a50fc0087ad9785de20e706db3677ba619108f0245fb47dab30', 'typed_sha256': '8e5374cc7aa52feff249940110859f5aef24367f4d6a68632486d09131537410', 'historical_raw_sha256': '50259fb0c7af5a7f4906dcca545a2e43459f4d6c6a8e31c7b850cbc77023850e', 'revised_raw_sha256': '50259fb0c7af5a7f4906dcca545a2e43459f4d6c6a8e31c7b850cbc77023850e', 'coordinate_control_sha256': '37d9034af12177d9c90f6a634e6f8e20f9416eb254e425f6464aef526ea0c245', 'same_absolute_debug_path': True, 'changed_caller_selectors': 0, 'old_and_revised_compilations_byte_identical': True}

def claimed(batch, rows, proof):
    return (NS in (batch['id'], batch['namespace']) or
            batch['research_dir'] == 'research/' + NS or
            any(row['name'] == TARGET for row in rows) or FIELD in proof)

def check(root, batch, region, rows, proof):
    from decomp.batch_registry import need, read
    need((batch['id'], batch['namespace'], batch['research_dir'], region) ==
         (NS, NS, 'research/' + NS, 'japan_0'), '5DF150 caller revision scope')
    need(len(rows) == 1 and (rows[0]['name'], rows[0]['rom_offset'],
         rows[0]['original_bytes']) == (TARGET, 0x5DF150, 700), '5DF150 ownership')
    p = root / batch['research_dir']
    for name, pin in PINS.items():
        need(sha256((p/name).read_bytes()).hexdigest() == pin, '5DF150 witness drift ' + name)
    old = root/'research/exec_batch8_20261127/sources/japan_0'/CALLER/'candidate.c'
    need(sha256(old.read_bytes()).hexdigest() == WITNESS['old_sha256'], 'historical 5DF40C source changed')
    expected = old.read_bytes().replace(
        b'5DF150(void *, u16, s32, s32, f32, s32);',
        b'5DF150(u8 *, u16, f32, f32, f32, s32);').replace(
        b'M2C_FIELD(temp_v0, s32 *,', b'M2C_FIELD(temp_v0, f32 *,')
    need(expected == (p/'caller/candidate.c').read_bytes() and expected != old.read_bytes(),
         '5DF40C revision exceeds two coordinate types and declaration')
    report = read(p/'strict-pair.json'); backup = read(p/'successor-backup-receipt.json')
    need(proof.get(FIELD) == WITNESS and proof.get('paired_full_verification_sha256') == PINS['strict-pair.json']
        and proof.get('independent_roots') == 2 and report.get('new_functions') == 1
        and report.get('target') == TARGET and report.get('original_bytes') == 700
        and proof.get('prior_elf_sha256') == report['predecessor']
        and proof.get('candidate_elf_sha256') == report['full']['elf_sha256']
        and proof.get('successor') == report['successor']
        and proof.get('typed_relocation_sha256') == report['full']['typed_relocation_sha256']
        and report['full']['global_weak_marker_loss'] == [TARGET+'.NON_MATCHING']
        and len(backup['restores']) == 2
        and all(x['elf_sha256'] == report['full']['elf_sha256'] and x['successor'] == report['successor']
                for x in backup['restores'])
        and batch['japan_0'].get('backup_restore_receipt_sha256') == PINS['successor-backup-receipt.json'],
        'missing exact 5DF150 pair, caller revision or restore')
