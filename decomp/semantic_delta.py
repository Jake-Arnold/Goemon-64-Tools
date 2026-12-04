"""Source-pinned semantic follow-up to merged PRs #322–335; never native proof."""
from collections import Counter
import hashlib
import json
import re

# Fixed checkpoint: the 14 registry entries (12 promotion PRs) after Batch 20.
BATCH_PRS = {
    'exec_batch21_18': 322, 'exec_batch22_50': 323, 'exec_batch23_49': 324,
    'skybox_tile_22798': 326, 'exec_batch24_44': 325, 'skybox_background_wave2': 327,
    'astra_sweep_usa26_20261203': 328, 'astra_sweep_usa3mixed_20261203': 328,
    'astra_sweep_jp137_20261203': 328, 'astra_sweep1000_20261203': 329,
    'astra_sweep2_1000_20261203': 330, 'pr_consolidation_20261203': 331,
    'pr_cleanup_japan1': 333, 'cutscene17k_dual_ref': 335,
}
BASE = '7fff243b04a5928058ff734cf87bedf47d1a4a61'
NOTE = 'semantics/DELTA_REVIEW_20261204.md'
DATA = 'semantics/delta_20261204.tsv'


def sha(raw):
    return hashlib.sha256(raw.replace(b'\r\n', b'\n')).hexdigest()


def body_for(source, name):
    # Anchor on the exact target name, not the preceding preprocessor directive.
    clean = re.sub(r'/\*.*?\*/|//[^\n]*|"(?:\\.|[^"\\])*"|\'(?:\\.|[^\'\\])*\'', ' ', source, flags=re.S)
    clean = re.sub(r'^\s*#[^\n]*(?:\\\n[^\n]*)*', ' ', clean, flags=re.M)
    matches = list(re.finditer(r'\b'+re.escape(name)+r'\s*\([^;{}]*\)\s*\{', clean))
    if len(matches) != 1:
        return None
    start = matches[0].end()
    depth = 1
    for i in range(start, len(clean)):
        depth += (clean[i] == '{') - (clean[i] == '}')
        if not depth:
            return clean[start:i]
    return None


def structural_evidence(body):
    # Facts about source syntax, not a semantic assertion about the caller.
    refs = sorted(set(re.findall(r'\bfunc_[0-9A-Fa-f]+_[0-9A-Fa-f]+\b', body)))
    calls = sorted(set(re.findall(r'\b(func_[0-9A-Fa-f]+_[0-9A-Fa-f]+)\s*\(', body)))
    fields = sorted(set((base.strip(), typ.strip(), int(off, 0)) for base, typ, off in
                        re.findall(r'M2C_FIELD\(\s*(\w+)\s*,\s*([\w *]+),\s*(0[xX][0-9A-Fa-f]+|[0-9]+)\s*\)', body)))
    return {'direct_named_calls': calls, 'symbol_references': refs,
            'typed_field_offsets': [dict(base=b, type_expression=t, offset=o) for b,t,o in fields],
            'if_count': len(re.findall(r'\bif\s*\(', body)),
            'loop_count': len(re.findall(r'\b(?:for|while)\s*\(', body)),
            'switch_count': len(re.findall(r'\bswitch\s*\(', body)),
            'literal_case_values': sorted({int(x, 0) for x in re.findall(r'\bcase\s+(0[xX][0-9A-Fa-f]+|[0-9]+)\s*:', body)}),
            'return_count': len(re.findall(r'\breturn\b', body))}


def load_recent(root, index):
    registry = json.loads((root/'batches/registry.json').read_text())['batches']
    seen = set()
    results = {}
    for batch in registry:
        bid = batch['id']
        if bid not in BATCH_PRS:
            continue
        seen.add(bid)
        directory = root/batch['research_dir']
        for region in ('usa', 'japan_0'):
            if region not in batch:
                continue
            path = directory/f'{region}-candidates.json'
            if sha(path.read_bytes()) != batch[region]['manifest_sha256']:
                raise ValueError('Changed manifest: '+str(path))
            members = json.loads(path.read_text())
            if len(members) != batch[region]['added'] or sum(m['original_bytes'] for m in members) != batch[region]['bytes']:
                raise ValueError('Manifest totals drift: '+bid)
            for m in members:
                key = (region, m['name'])
                row = index.get(key)
                src = directory/m['source']
                raw = src.read_bytes()
                if (key in results or row is None or row['rom_offset'] != m['rom_offset']
                        or row['vma'] != m['vma'] or row['size'] != m['original_bytes']
                        or row['original_sha256'] != m['code_sha256'] or sha(raw) != m['source_sha256']):
                    raise ValueError('Stale recent evidence: '+str(key))
                body = body_for(raw.decode(), key[1])
                row['recent_review'] = dict(batch=bid, pr=BATCH_PRS[bid],
                    source_path=src.relative_to(root).as_posix(), source_sha256=m['source_sha256'],
                    original_owner=m['owner'], manifest=path.relative_to(root).as_posix(),
                    status='structural_scan' if body is not None else 'source_hash_only',
                    structural=structural_evidence(body) if body is not None else None)
                results[key] = raw.decode()
    if seen != set(BATCH_PRS) or len(results) != 943 or sum(index[k]['size'] for k in results) != 209464:
        raise ValueError('Recent cohort incomplete')
    return results


def cutscene_parts(source, region):
    starts = list(re.finditer(r'^    case (\d+):[^\n]*?switch 1 \*/', source, re.M))
    if [int(m.group(1)) for m in starts] != list(range(34)):
        raise ValueError('Cutscene state labels changed')
    vm = {'usa':'func_8003D310_3DF10', 'japan_0':'func_8003CF80_3DB80'}[region]
    parts = []
    for i, m in enumerate(starts):
        end = starts[i+1].start() if i+1 < len(starts) else len(source)
        part = source[m.end():end]
        parts.append(dict(state=i, confidence='Confirmed',
            source_lines=[source.count('\n',0,m.start())+1, source.count('\n',0,end)],
            literal_next_states=[int(s,0) for s in re.findall(r'sp7C->unk00 = (0x[0-9A-F]+|\d+)U;',part)],
            counter_conditions=[{'operator':op,'value':int(v,0)} for op,v in re.findall(r'unk02\s*(==|>=|<=|>|<)\s*(0x[0-9A-F]+|\d+)',part)],
            numbered_event_calls=[int(s,0) for s in re.findall(re.escape(vm)+r'\((0x[0-9A-F]+|\d+)\)',part)],
            note='Literal source-level branch anchors; not a runtime execution schedule.'))
    if sum(len(p['numbered_event_calls']) for p in parts) != 13:
        raise ValueError('Cutscene event evidence changed')
    return parts


def refine_delta(index, root, add):
    recent = load_recent(root, index)
    reviewed = set()
    for line in (root/DATA).read_text().splitlines():
        if not line or line.startswith('#'):
            continue
        us, jp, sub, alias, level, behavior, unresolved, us_sha, jp_sha = line.split('\t')
        keys = [(r,n) for r,n in (('usa',us),('japan_0',jp)) if n != '-']
        if not keys or not any(k in recent for k in keys):
            # Previously canonical helpers are allowed only as explicitly reviewed cutscene callees.
            if sub != 'cutscene_helper' or not all(k in index for k in keys):
                raise ValueError('Unanchored review '+alias)
        members = []
        for key in keys:
            row = index[key]
            if key in reviewed or row['source'] is None:
                raise ValueError('Duplicate/missing pinned source '+str(key))
            source = row['source']
            raw = (root/source['path']).read_bytes()
            if sha(raw) != source['sha256'] or source['sha256'] != {'usa':us_sha,'japan_0':jp_sha}[key[0]] or body_for(raw.decode(),key[1]) is None:
                raise ValueError('Stale reviewed body '+str(key))
            # Existing accepted source bodies must agree with the reviewed candidate.
            if key in recent and body_for(raw.decode(),key[1]) != body_for(recent[key],key[1]):
                if ' '.join(body_for(raw.decode(),key[1]).split()) != ' '.join(body_for(recent[key],key[1]).split()):
                    raise ValueError('Conflicting candidate and indexed body '+str(key))
            scope = 'gameplay_subsystem' if sub in ('player_movement','player_resources','impact_combat','event_actor','cutscene','cutscene_helper') else 'engine_subsystem'
            previous = set(row['evidence']) | set(row.get('role_evidence', []))
            row = add(*key, sub, alias, behavior, scope, level, (NOTE,DATA))
            row['evidence'] = sorted(set(row['evidence']) | previous)
            row['role_evidence'] = sorted(set(row['role_evidence']) | previous)
            row['unresolved'] = unresolved
            if key in recent:
                row['recent_review']['status'] = 'manual_source_review'
            row['semantic_delta_review'] = BASE
            reviewed.add(key)
            members.append(row)
        if len(members)==2:
            a,b=members
            for x,y in ((a,b),(b,a)):
                if x['counterpart'] and x['counterpart']['name'] != y['name']:
                    raise ValueError('Conflicting regional peer '+x['name'])
                x['counterpart'] = dict(region=y['region'], name=y['name'], evidence=sorted(set(x['evidence']+y['evidence'])),
                    regional_difference=unresolved)
    for region,name in (('usa','func_8020D998_677378'),('japan_0','func_80212788_67BE78')):
        index[region,name]['part_annotations'] = cutscene_parts(recent[region,name],region)
    # Preserve the pre-existing USA rice-ball role; explicitly annotate regional differences.
    rice = [index['usa','func_801E5274_5A1184'], index['japan_0','func_801EA4CC_5A649C']]
    for r in rice:
        r.update(gameplay_role='Likely automatic plain/plum/fish rice-ball recovery',gameplay_role_confidence='High')
    return {'cohort':len(recent),'structural':sum(index[k]['recent_review']['structural'] is not None for k in recent),
            'reviewed':len(reviewed),'new_cohort_reviewed':len(reviewed & set(recent))}
