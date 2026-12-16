"""Audit two exact-output diagnostic checkpoints. Produces a proposal, never approval."""
from collections import Counter
import argparse
import hashlib
import json
from pathlib import Path
import re
import subprocess

HEAD = 'e9ac86780582dcc7268c13f62231d4ee1363fefa'
BASE_BUNDLE = '0bea1385de2d299e662c47944944629dc638b227179d121a8a83a988c13da035'
BASE_MANIFEST = 'bf30926f51d8ad0409ae140319883f52275c943f7bac9876089e89c561189067'
EXACT_OVERLAY = 'dd0db59288a7ec2fc7c0d438d3646ec0612c7d9a52167c2a0361e2fe218ee320'
OVERLAY_MANIFEST = '69d182ea1f18aad5db59457e0073774c9502d7ee1be1a3451324435f717b8821'
PUBLISHED_DELTA = 'da2fbcdfd42e40494a18ceb9ae162e6941e442531378f780c416cfaa7aceb90d'
PUBLISHED_CATALOG = '089d22551e8c46e2cfd7f597e3b98abd1ea690596fc622a7addbce4cb166f4ab'
REPLAY_RECEIPT = '8bb9c7489f8533c9ebe82dc3b778276712d46f6240bb01a122abce9c295ad53b'
GUARD_RECEIPT = 'a30e48cc5cb48995aa6f6e85e7363b8e44dd2aa36a2594e69bb12fe098fedbf8'
FOUR_FUNC_RECEIPT = '0713590da2a5a439faedd410012ec3c02881c8e527c541f2cb78fd9735540f46'
DIGESTS = {
    'elf': '17da6237fae1c804b634978a511062c35eff6ef8d94e7365a6ac53d99b8a7525',
    'expanded': 'cd09a12277060259a9e83ae9ba5a52b80d08722ed89c0e5419c8932e74500271',
    'retail': 'a1d288fa352ef185e0499a63b64dfc937c460da15a10456f180ee71298277413',
}
LENGTHS = {'elf': 97483452, 'expanded': 33554432, 'retail': 16777216}
LINKS = {
    'mnsg.ld': '104fa3947bd5e0e59916b98d3d44bc16ca367ab87d054ef675286655034a81d7',
    'undefined_funcs_auto.ld': 'f6fbb2c24be262812a4a171cc406935629d35158ab573d0736c6176054d91658',
    'undefined_syms_auto.ld': '13a09d5984096d9ca561f915239f5c15ad9c4430fa10272865fc05488a0943ac',
}
OUTFILES = {'elf': 'direct-link.elf', 'expanded': 'expanded.z64', 'retail': 'retail.z64'}
SELECTOR = re.compile(r'(?<![\w./+*-])build/japan_0/[A-Za-z0-9_./+-]+\.o(?=\s*\()')

def need(test, message):
    if not test:
        raise ValueError(message)

def digest(p):
    need(p.is_file() and p.resolve() == p, 'unsafe file ' + str(p.name))
    with p.open('rb') as f:
        return hashlib.file_digest(f, 'sha256').hexdigest()

def verified(p, expected):
    need(re.fullmatch('[0-9a-f]{64}', expected) and digest(p) == expected,
         'input pin mismatch ' + p.name)
    return p

def selection(text):
    out = SELECTOR.findall(text)
    need(len(out) == len(re.findall(r'\.o\b', text)) and all('..' not in Path(s).parts for s in out),
         'unexpected linker selection')
    return Counter(out)

def metadata(base, overlay):
    b = json.loads(verified(base/'manifest.json', BASE_MANIFEST).read_text())
    o = json.loads(verified(overlay/'manifest.json', OVERLAY_MANIFEST).read_text())
    need(b['head'] == HEAD and b['region'] == o['region'] == 'japan_0', 'wrong checkpoint')
    need(b['accepted_elf_sha256'] == o['published_linked_sha256'] == DIGESTS['elf'], 'wrong published ELF')
    need(b['outputs']['expanded'] == DIGESTS['expanded'] and b['outputs']['retail'] == DIGESTS['retail'],
         'wrong original ROM pins')
    need(b['input_archive_sha256'] == PUBLISHED_CATALOG and b['linker'] == LINKS, 'changed archive inputs')
    need(b['catalog_archival_gate_passed'] is False and o['raw_archival_input_gate_passed'] is False
         and o['accepted_catalog_changed'] is False and o['linked_elf_edited'] is False,
         'must remain an unaccepted diagnostic')
    need(b['status'] == 'DIAGNOSTIC_ONLY_NOT_ACCEPTED' and
         o['status'] == 'EXACT_LINKED_OUTPUT_DIAGNOSTIC_NOT_ACCEPTED' and
         o['required_base_manifest_sha256'] == BASE_MANIFEST, 'manifest roles')
    need(len(b['inputs']) == o['original_active_selector_count'] == 8415 and b['published_linker_selector_uses'] == 8788,
         'unexpected stock selection')
    need(len(o['affected_objects']) == 31 and o['new_archival_exact_input_count'] == 27
         and o['total_archival_exact_input_count'] == 6164 and o['raw_archival_hashes_still_different'] == 2251,
         'unexpected object cohorts')
    return b, o

def expected_inputs(b, o):
    observed = {}
    for name, row in b['inputs'].items():
        need(SELECTOR.findall(name + '(') == [name] and '..' not in Path(name).parts,
             'invalid selected path')
        hashes = {r: row['roots'][r]['sha256'] for r in ('A','B')}
        expected = row['expected_archival_sha256']
        if name in o['affected_objects']:
            change = o['affected_objects'][name]
            need(row['status'] == 'DIAGNOSTIC_ONLY' and change['before'] == hashes
                 and change['historical_expected_sha256'] == expected, 'bad guarded input membership')
            hashes = dict.fromkeys(hashes, change['after'])
            need((change['status'] == 'NEWLY_ARCHIVAL_EXACT') == (hashes['A'] == expected),
                 'archival guard falsely assigned')
        parity = [key for key, value in hashes.items() if value == expected]
        need(not parity or parity == ['A','B'], 'asymmetric historical class')
        observed[name] = {'archival_sha256': expected, 'replayed_sha256': hashes, 'archival_exact': bool(parity)}
    need(Counter(r['archival_exact'] for r in observed.values()) == {True:6164, False:2251}, 'historical count changed')
    return observed

def verify_root(root, root_id, expected, b, o):
    known = Counter()
    for name, expected_hash in LINKS.items():
        verified(root/'.splat/japan_0'/name, expected_hash)
    known = selection((root/'.splat/japan_0/mnsg.ld').read_text())
    need(len(known) == len(expected) and known.total() == 8788 and known.keys() == expected.keys(),
         'replayed canonical selection mismatch')
    disk = {str(p.relative_to(root)) for p in (root/'build/japan_0').rglob('*.o')}
    need(disk == expected.keys(), 'missing or unselected replay object')
    for name, row in expected.items():
        verified(root/name, row['replayed_sha256'][root_id])
    verified(root/'verified-witness.o', o['witness_object_sha256'])
    verified(root/'rommy.yaml', b['repack_manifest_sha256'])
    for name, file in OUTFILES.items():
        required = verified(root/file, DIGESTS[name])
        need(required.stat().st_size == LENGTHS[name], 'exact output size')
    return known

def main():
    p = argparse.ArgumentParser(description=__doc__)
    for name in ('base-dir','overlay-dir','own-archive','base-pack','overlay-pack','replay-dir','out'):
        p.add_argument('--'+name, required=True, type=Path)
    a = p.parse_args()
    args = {k:v.resolve() for k,v in vars(a).items()}
    a = argparse.Namespace(**args)
    verified(a.base_pack, BASE_BUNDLE)
    verified(a.overlay_pack, EXACT_OVERLAY)
    raw_catalog = subprocess.check_output(
        ['tar','--zstd','-xOf',str(verified(a.own_archive,PUBLISHED_DELTA)),'restore-delta.json'], timeout=30)
    need(hashlib.sha256(raw_catalog).hexdigest() == PUBLISHED_CATALOG, 'raw catalog bytes changed')
    catalog = json.loads(raw_catalog)
    b, o = metadata(a.base_dir, a.overlay_dir)
    x = expected_inputs(b, o)
    need(catalog['region'] == 'japan_0' and catalog['final_elf_sha256'] == DIGESTS['elf']
         and catalog['successor'] == dict(ld_sha256=LINKS['mnsg.ld'], objects=8415, selectors=8788,
             objects_sha256='e03d42d0b6b47fa63d86b1d17dd077e6b000bd396737b7a21932ee72826847f8'),
         'not official #413 selector commitment')
    need(catalog['active_objects'] == {p:r['archival_sha256'] for p,r in x.items()}, 'historical catalog was replaced')
    r = json.loads(verified(a.replay_dir/'exact-link-cold-replay-receipt.json',REPLAY_RECEIPT).read_text())
    for i,row in enumerate(r):
        n='AB'[i]
        need(row['root'] == n and row['digests'] == DIGESTS and row['exact_outputs'] and row['linker_scripts_unmodified']
             and row['raw_archival_input_gate_passed'] is False and row['archival_input_hashes_unmatched'] == 2251,
             'unexpected replay status')
        verify_root(a.replay_dir/('replay-'+n),n,x,b,o)
    need(len(r) == 2 and (a.replay_dir/'replay-A').stat().st_ino != (a.replay_dir/'replay-B').stat().st_ino,
         'need independent cold roots')
    h = json.loads(verified(a.overlay_dir/'receipts/historical-guard-relink.json',GUARD_RECEIPT).read_text())
    f = json.loads(verified(a.overlay_dir/'receipts/four-func-witness-links.json',FOUR_FUNC_RECEIPT).read_text())
    need([row['root'] for row in h] == ['A','B'] and [row['which'] for row in f] == ['A','B']
         and all(row['input_side_known_guards']==49 and row['objects_guarded']==31 and row['archived_elf_exact']
                 and row['zero_storage_witness_unchanged'] for row in h),
         'historical input guard observations')
    n = h[0]['negative']; fneg = f[0]['negative']
    need(n['omitted_symbol'] == 'D_3ADE4' and n['byte_difference_offsets'] == [95362796]
         and n['wrong_archive_elf_rejected'] and n['caught_wrong_size_guard']
         and n['expanded_sha256'] == DIGESTS['expanded']
         and fneg['test'] == 'omit-one-witness' and fneg['different_from_archive_total'] == 35
         and fneg['different_from_raw_baseline_total'] == 3 and fneg['raw_witness_effect_exactly_selected_st_info']
         and all(row['positive']['different_from_archive_total'] == 34
                 and row['positive']['different_from_raw_baseline_total'] == 4 for row in f),
         'required historical controls')
    witness = o['witness_source_sha256']
    verified(a.overlay_dir/'witness/original-four-abs-func.s', witness)
    verified(a.overlay_dir/'witness/original-four-abs-func.o', o['witness_object_sha256'])
    a.out.mkdir(mode=0o700)
    remaining = {k:r for k,r in sorted(x.items()) if not r['archival_exact']}
    tsv = 'path\thistorical_sha256\treplayed_A_sha256\treplayed_B_sha256\n'
    tsv += ''.join(f"{k}\t{r['archival_sha256']}\t{r['replayed_sha256']['A']}\t{r['replayed_sha256']['B']}\n"
                   for k,r in remaining.items())
    (a.out/'unmatched-historical-objects.tsv').write_text(tsv)
    report = {
        'status':'PROPOSED_ONE_TIME_RECOVERY_NOT_APPROVED',
        'base_commit':HEAD, 'region':'japan_0', 'published_rom_and_elf_pins':DIGESTS, 'output_lengths':LENGTHS,
        'roots':['A','B'], 'same_exact_original_expanded_retail_and_published_elf':True,
        'raw_archival_input_hashes_matching':6164, 'raw_archival_input_hashes_unmatched':2251,
        'raw_archival_input_gate_passed':False, 'historical_catalog_replaced':False,
        'unmatched_tsv_sha256':digest(a.out/'unmatched-historical-objects.tsv'),
        'archival_paths':8415, 'linker_selector_uses':8788, 'unchanged_linker_scripts':LINKS,
        'published_delta_archive_sha256':PUBLISHED_DELTA,
        'cold_archives_sha256':{'base':BASE_BUNDLE,'guard_addendum':EXACT_OVERLAY},
        'cold_manifests_sha256':{'base':BASE_MANIFEST,'guard_addendum':OVERLAY_MANIFEST},
        'exact_cold_output_receipt_sha256':REPLAY_RECEIPT,
        'witness':{'extra_link_input_not_a_historical_selector':True,
            'description':'four original zero-size global ABS FUNC identities, no linked code/data/relocations',
            'witness_source_sha256':witness,'witness_object_sha256':o['witness_object_sha256'],
            'linked_output_patches':0,'symbols':f[0]['positive']['selected_labels']},
        'published_input_guards':{'verified_fields':49,'affected_objects':31,'archival_objects_recovered':27},
        'historical_negative_controls':{'verified_guard_omission_raw_offset':95362796, 'wrong_undefined_object_size_rejected':True,
             'one_missing_original_func_witness_rejected':True},
        'future_candidate_gates_weakened':False,'canonical_assets_changed':False,'promotion_claimed':False}
    with (a.out/'proposal-evidence.json').open('x') as f:
        json.dump(report,f,sort_keys=True,indent=2)
        f.write('\n')
    print('Proposal evidence (not authorized; ordinary candidate gates unchanged):',
          digest(a.out/'proposal-evidence.json'))

if __name__ == '__main__':
    main()
