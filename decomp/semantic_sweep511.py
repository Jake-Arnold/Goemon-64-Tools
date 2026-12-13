"""Per-body context for the published sweep511 cohort; not additional native proof."""
from collections import Counter
import json
import re
from .semantic_delta import sha, body_for, structural_evidence

BATCH = 'sweep511_20261213'
FAMILIES = 'semantics/sweep511_families.tsv'
SDK = 'semantics/sweep511_sdk.tsv'
LEVEL = {'H': 'High', 'M': 'Medium', 'U': 'Unknown'}


def table(root, path):
    return [line.split('\t') for line in (root/path).read_text().splitlines()
            if line and not line.startswith('#')]


def shape(body):
    # Family descriptions share a control-flow outline, NOT literal values or identity.
    n = re.sub(r'\b(?:func_|D_)[a-fA-F0-9_]+\b', 'SYM', body)
    n = re.sub(r'\s+', '', n)
    return re.sub(r'(?<![A-Za-z0-9_])(?:0[xX][a-fA-F0-9]+|\d+(?:\.\d+)?)[uUfFlL]*', 'N', n)


def anchors(body):
    result = structural_evidence(body)
    result['numeric_literals'] = sorted(set(re.findall(
        r'(?<![A-Za-z0-9_])(?:0[xX][a-fA-F0-9]+|\d+(?:\.\d+)?)[uUfFlL]*', body)))
    result['source_statement_anchors'] = [' '.join(s.split()) for s in body.split(';')
                                          if s.strip()][:12]
    result['source_symbol_references'] = sorted(set(re.findall(r'\b(?:func_|D_)[a-fA-F0-9_]+\b',body)))
    return result


def refine_sweep511(index, root):
    registry = json.loads((root/'batches/registry.json').read_text())['batches']
    batch, = [b for b in registry if b['id'] == BATCH]
    directory = root/batch['research_dir']
    family_rows = table(root, FAMILIES)
    families = {int(i):(sub, LEVEL[level], desc) for i,sub,level,desc in family_rows}
    sdk_rows = table(root, SDK)
    sdk = {n:(sub,desc) for n,sub,desc in sdk_rows}
    if len(families) != len(family_rows) or len(sdk) != len(sdk_rows):
        raise ValueError('Duplicate sweep511 review description')
    groups, seen, used_families, used_sdk = {}, set(), set(), set()
    count, total = Counter(), Counter()
    for region in ('usa','japan_0'):
        path = directory/f'{region}-candidates.json'
        if sha(path.read_bytes()) != batch[region]['manifest_sha256']:
            raise ValueError('Changed sweep511 manifest: '+str(path))
        for m in json.loads(path.read_text()):
            key = region, m['name']
            row = index.get(key)
            src = directory/m['source']
            raw = src.read_bytes()
            if (key in seen or row is None or row['rom_offset'] != m['rom_offset']
                    or row['vma'] != m['vma'] or row['size'] != m['original_bytes']
                    or row['original_sha256'] != m['code_sha256'] or sha(raw) != m['source_sha256']):
                raise ValueError('Stale sweep511 source/identity: '+str(key))
            body = body_for(raw.decode(), key[1])
            if body is None:
                raise ValueError('Missing sweep511 body: '+str(key))
            family = groups.setdefault(shape(body), len(groups))
            if key[1].startswith('func_'):
                sub, role, desc = families[family]
                used_families.add(family)
                scope = 'unknown' if role == 'Unknown' else ('gameplay_subsystem' if sub.startswith('player_') else 'engine_subsystem')
                confidence = 'High' if role == 'High' else 'Medium'
                data = FAMILIES
            else:
                if not m['owner'].startswith('libultra'):
                    raise ValueError('Unexpected named library owner: '+str(key))
                sub, desc = sdk[key[1]]
                used_sdk.add(key[1])
                sub, role, scope, confidence, data = 'sdk_'+sub, 'Confirmed', 'library', 'High', SDK
            srcpath = src.relative_to(root).as_posix()
            evidence = [srcpath, path.relative_to(root).as_posix(), data]
            prior = row['review_method'] in ('manual','manual_refinement')
            if row['source'] is None:
                row['source'] = {'path':srcpath,'sha256':m['source_sha256']}
            if not prior:
                row.update(behavior=desc, subsystem=sub, confidence=confidence,
                           evidence=evidence, review_method='source_family_review',
                           unresolved='Exact runtime caller, actor, scene or gameplay identity not established.')
            # Keep detailed prior behavior and reciprocal links; role confidence is independent.
            if row.get('role_confidence') != 'Confirmed' or not prior:
                row.update(role_confidence=role, role_scope=scope, role_evidence=evidence if role != 'Unknown' else [])
            row.setdefault('gameplay_role_confidence','Unknown')
            row['sweep511_review'] = dict(status='prior_individual_plus_body_review' if prior else 'family_description_plus_body_review',
                family=family, source_path=srcpath, source_sha256=m['source_sha256'], original_owner=m['owner'],
                manifest=path.relative_to(root).as_posix(), description=desc,
                behavior_confidence=confidence, role_confidence=role, role_scope=scope,
                gameplay_role_confidence=row['gameplay_role_confidence'],
                structural=anchors(body), named_text_relocation_targets=sorted({x[2] for x in m['named_text_relocs']}))
            seen.add(key)
            count[region] += 1
            total[region] += m['original_bytes']
    if (dict(count) != {'usa':254,'japan_0':257} or dict(total) != {'usa':66880,'japan_0':69272}
            or len(groups) != 311 or used_families != set(families) or used_sdk != set(sdk)):
        raise ValueError('Incomplete sweep511 context cohort')
