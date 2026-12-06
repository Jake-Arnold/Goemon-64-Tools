"""Read-only analysis of Frame Inspector observations, not an address authority.

No emulator access: names describe user-selected watches, not verified pointers.
Derived intervals require adjacent samples and recorded lifecycle identity.
"""
from __future__ import annotations

import csv
import json
import math
from pathlib import Path
from statistics import mean

from practice.pj64_frame_control import trace_rows
from practice.version import VERSION

MAX_ROWS = 600
# Names are a capture interchange contract, not an address map. No automatic
# rebasing, scratch reads, or guesses about the source of arbitrary watches.
FLOATS = ('movement_x', 'movement_y', 'movement_z', 'native_magnitude',
          'movement_limit', 'movement_e8', 'aux_x', 'aux_y', 'aux_z',
          'vertical_accumulator', 'copied_x', 'copied_y', 'copied_z',
          'working_x', 'working_y', 'working_z', 'resolved_x', 'resolved_y', 'resolved_z',
          'position_x', 'position_y', 'position_z', 'scale_x', 'scale_y',
          'scale_z', 'animation_frame', 'history_0', 'history_1', 'history_2')
IDENTITY = ('task', 'object', 'context', 'scene', 'character', 'lifecycle')
ANGLES = ('direction', 'direction_override', 'orientation_a', 'orientation_b', 'copied_direction')
RAW_FIELDS = ('action', 'action_callback', 'movement_mode', 'contact_flags', 'miniature',
              'transform_phase', 'geometry_result', 'geometry_aux', 'geometry_support')
METRICS = ('native_magnitude', 'horizontal_movement', 'movement_3d',
           'movement_y', 'movement_limit', 'displacement_horizontal',
           'displacement_y', 'displacement_3d', 'limit_percent',
           'horizontal_change_per_sample', 'direction_degrees', 'travel_heading',
           'direction_error', 'native_magnitude_change', 'limit_percent_3d',
           'wall_tangent_displacement', 'wall_normal_displacement',
           'unverified_sample_dxz', 'unverified_sample_dy', 'unverified_sample_d3')
GRAPH_FIELDS = tuple(dict.fromkeys(METRICS + FLOATS + ANGLES + RAW_FIELDS))
FIELD_UNITS = {name: 'guest f32 (manual watch)' for name in FLOATS}
FIELD_UNITS.update({name: 'raw candidate angular field (manual watch)' for name in ANGLES})
FIELD_UNITS.update({name: 'raw integer (manual watch)' for name in RAW_FIELDS})
FIELD_UNITS.update({name: 'guest units per sampled interval' for name in METRICS})
FIELD_UNITS.update(direction='raw 1024-unit angle; 0x400 no-update sentinel',
                   unverified_sample_dxz='unverified captured position difference, X/Z norm',
                   unverified_sample_dy='unverified captured position difference, signed Y',
                   unverified_sample_d3='unverified captured position difference, 3D norm',
                   limit_percent='percent of positive limit (horizontal)',
                   limit_percent_3d='percent of positive limit (3D)',
                   direction_degrees='degrees; uncalibrated native angle', travel_heading='degrees from +X toward +Z',
                   direction_error='signed degrees; travel minus calibrated native direction',
                   native_magnitude='mode-dependent f32; not universal horizontal speed',
                   horizontal_change_per_sample='change in horizontal movement per sampled boundary',
                   native_magnitude_change='change in stored magnitude per sampled boundary')


def finite(value):
    if isinstance(value, bool):
        return None
    try:
        result = float(value)
    except (ValueError, TypeError, OverflowError):
        return None
    return result if math.isfinite(result) and abs(result) <= 3.4028234663852886e38 else None


def vector(row, prefix):
    values = tuple(finite(row.get(prefix + '_' + axis)) for axis in 'xyz')
    return values if all(v is not None for v in values) else None


def direction_degrees(value):
    """1024 is a no-update sentinel; do not wrap it to zero."""
    n = finite(value)
    return n * 360 / 1024 if n is not None and n.is_integer() and 0 <= n < 1024 else None


def signed_angle(a, b):
    return (a - b + 180) % 360 - 180


def identity(row):
    values = tuple(row.get(k) for k in IDENTITY)
    # Pointers are observed guest addresses, not a proof of their role.
    if not all(type(v) is int for v in values):
        return None
    if not all(0x80000000 <= v < 0x80800000 and v % 4 == 0 for v in values[:3]):
        return None
    if values[3] < 0 or not 0 <= values[4] <= 3 or values[5] < 0:
        return None
    return values


def normalize(report):
    """Accept the existing native or PJ64 JSON formats without changing them."""
    if not isinstance(report, dict) or report.get('region') not in ('usa', 'japan'):
        raise ValueError('Unsupported or missing capture region')
    if 'rows' in report:
        rows = report['rows']
        boundary = report.get('boundary')
        backend = 'Mupen64Plus native'
        seq = 'serial'
    elif 'trace' in report:
        rows = trace_rows(report)
        boundary = 'pj64-' + str(report.get('mode', 'unknown'))
        backend = 'Project64'
        seq = 'step'
    else:
        raise ValueError('Expected an existing Frame Inspector JSON capture')
    if not isinstance(rows, list) or len(rows) > MAX_ROWS or not all(isinstance(r, dict) for r in rows):
        raise ValueError('Invalid or oversized capture rows')
    if not isinstance(boundary, str) or not boundary:
        raise ValueError('Missing sampling boundary')
    return rows, backend, boundary, seq


def analyze(report, *, heading_offset=None, heading_sign=1, wall_tangent=None, field_map=None):
    """Compute measurements without treating a core frame as a player update.

    Travel heading convention: +X = 0 degrees, +Z = 90 degrees. Direction
    calibration is explicit; no default assumption about the game's axes.
    """
    if heading_sign not in (-1, 1) or (heading_offset is not None and finite(heading_offset) is None):
        raise ValueError('Invalid heading calibration')
    if heading_offset is not None:
        heading_offset = float(heading_offset)
    if wall_tangent is not None:
        if finite(wall_tangent) is None:
            raise ValueError('Invalid wall tangent')
        wall_tangent = float(wall_tangent) % 360
    rows, backend, boundary, seq = normalize(report)
    watches = report.get('watches', [])
    if not isinstance(watches, list) or not all(isinstance(w, dict) and isinstance(w.get('name'), str) for w in watches):
        raise ValueError('Invalid source watch schema')
    kinds = {w['name']: w.get('kind') for w in watches}
    if len(kinds) != len(watches):
        raise ValueError('Duplicate source watch names')
    mapping = dict(field_map or {})
    if any(k not in FLOATS + ANGLES + RAW_FIELDS + IDENTITY[:-1] or v not in kinds for k, v in mapping.items()):
        raise ValueError('Field mapping must select an existing source watch')
    effective = [mapping.get(k, k) for k in FLOATS + ANGLES + RAW_FIELDS + IDENTITY[:-1] if mapping.get(k, k) in kinds]
    if len(set(effective)) != len(effective):
        raise ValueError('A source watch cannot be mapped to multiple fields')
    # Map explicitly selected watch labels only. Never infer an address.
    mapped_kinds = {name: kinds.get(mapping.get(name, name)) for name in FLOATS + ANGLES + RAW_FIELDS + IDENTITY[:-1]}
    result = []
    previous = None
    for sample_index, raw in enumerate(rows):
        row = {k: (None if isinstance(v, float) and not math.isfinite(v) else v) for k, v in raw.items()}
        for name in FLOATS + ANGLES + RAW_FIELDS:
            kind = mapped_kinds[name]
            value = raw.get(mapping.get(name, name))
            if name in FLOATS:
                row[name] = finite(value) if kind == 'f32' else None
            else:
                bits = {'u8': 8, 'u16': 16, 'u32': 32}.get(kind)
                row[name] = value if type(value) is int and bits and 0 <= value < (1 << bits) and (name not in ANGLES or kind == 'u16') else None
        m = vector(row, 'movement')
        mx, mz = row['movement_x'], row['movement_z']
        h = math.hypot(mx, mz) if mx is not None and mz is not None else None
        limit = row['movement_limit']
        norm = math.hypot(*m) if m else None
        row.update(horizontal_movement=h, movement_3d=norm,
                   limit_percent_3d=100 * norm / limit if norm is not None and limit is not None and limit > 0 else None,
                   wall_tangent_displacement=None, wall_normal_displacement=None,
                   limit_percent=100 * h / limit if h is not None and limit is not None and limit > 0 else None,
                   direction_degrees=direction_degrees(row['direction']),
                   displacement_horizontal=None, displacement_y=None, displacement_3d=None,
                   travel_heading=None, direction_error=None, horizontal_change_per_sample=None,
                   native_magnitude_change=None, interval_valid=False,
                   unverified_sample_dxz=None, unverified_sample_dy=None, unverified_sample_d3=None)
        row['relative_sample'] = sample_index
        row['missing_movement_fields'] = ','.join(name for name in FLOATS + ANGLES + RAW_FIELDS if row[name] is None)
        # Only explicit typed identities are accepted. Lifecycle is a recorded
        # capture annotation, not a guessed guest address.
        for name in IDENTITY[:-1]:
            kind = mapped_kinds[name]
            value = raw.get(mapping.get(name, name))
            bits = {'u8': 8, 'u16': 16, 'u32': 32}.get(kind)
            row[name] = value if type(value) is int and bits and 0 <= value < (1 << bits) and (name not in IDENTITY[:3] or kind == 'u32') else None
        # Require explicit identities, same lifecycle, consecutive boundary IDs,
        # and no reported loss. An emulator update ID is NOT invented here.
        if previous is not None:
            a, b = previous.get(seq), row.get(seq)
            frame_ok = (backend != 'Mupen64Plus native' or
                        (type(previous.get('frame')) is int and type(row.get('frame')) is int and
                         row['frame'] == previous['frame'] + 1))
            if (type(a) is int and type(b) is int and b == a + 1 and frame_ok and
                    not report.get('overflow') and not report.get('error') and not report.get('pending') and
                    not row.get('missing') and not previous.get('missing') and
                    row.get('phase') != 'breakpoint' and previous.get('phase') != 'breakpoint'):
                row['interval_valid'] = identity(row) is not None and identity(row) == identity(previous)
                p, q = vector(previous, 'position'), vector(row, 'position')
                if p is not None and q is not None:
                    dx, dy, dz = (j - i for i, j in zip(p, q))
                    planar = math.hypot(dx, dz)
                    if not row['interval_valid']:
                        # If any recorded identity changed or is explicitly invalid,
                        # do not connect or compare those rows, even provisionally.
                        conflict = any(previous.get(k) != row.get(k) for k in IDENTITY)
                        bad_pointer = any(row.get(k) is not None and (type(row[k]) is not int or not 0x80000000 <= row[k] < 0x80800000 or row[k] % 4) for k in IDENTITY[:3])
                        bad_character = row.get('character') is not None and (type(row['character']) is not int or not 0 <= row['character'] <= 3)
                        if conflict or bad_pointer or bad_character or (identity(previous) is None and all(previous.get(k) is not None for k in IDENTITY)):
                            result.append(row)
                            previous = row
                            continue
                        # Arithmetic difference only. Do not represent it as verified
                        # player motion or use it in travel distance/heading.
                        row.update(unverified_sample_dxz=planar, unverified_sample_dy=dy,
                                   unverified_sample_d3=math.hypot(dx, dy, dz))
                        result.append(row)
                        previous = row
                        continue
                    row.update(displacement_horizontal=planar, displacement_y=dy,
                               displacement_3d=math.hypot(dx, dy, dz))
                    if wall_tangent is not None:
                        a = math.radians(wall_tangent)
                        row['wall_tangent_displacement'] = dx*math.cos(a) + dz*math.sin(a)
                        row['wall_normal_displacement'] = -dx*math.sin(a) + dz*math.cos(a)
                    if planar > 0:
                        row['travel_heading'] = math.degrees(math.atan2(dz, dx)) % 360
                        if heading_offset is not None and row['direction_degrees'] is not None:
                            row['direction_error'] = signed_angle(row['travel_heading'], heading_sign * row['direction_degrees'] + heading_offset)
                for source, dest in (('horizontal_movement', 'horizontal_change_per_sample'),
                                     ('native_magnitude', 'native_magnitude_change')):
                    if row['interval_valid'] and row[source] is not None and previous[source] is not None:
                        row[dest] = row[source] - previous[source]
        result.append(row)
        previous = row
    stats = {}
    for key in METRICS:
        # Linear averages of circular headings are misleading.
        if key in ('direction_degrees', 'travel_heading', 'direction_error'):
            continue
        values = [r[key] for r in result if r[key] is not None]
        if values:
            stats[key] = dict(count=len(values), min=min(values), max=max(values), mean=mean(values))
    # Avoid implying total travel over gaps, task changes or missing observations.
    valid = len(result) > 1 and all(r['displacement_horizontal'] is not None for r in result[1:])
    start, end = (vector(result[0], 'position'), vector(result[-1], 'position')) if result else (None, None)
    return dict(format='goemon-movement-analysis-v1', toolkit_version=VERSION,
                region=report['region'], backend=backend, boundary=boundary,
                source_watches=report.get('watches', []), field_map=mapping, source_error=report.get('error'),
                source_overflow=report.get('overflow'), heading_offset=heading_offset, heading_sign=heading_sign,
                wall_tangent=wall_tangent, source_rom_identity=report.get('rom_identity'),
                source_input_semantics=report.get('input_semantics', 'Source capture input; game consumption not established'),
                field_units=FIELD_UNITS, field_confidence='Manual capture labels; original field identity not independently validated by this analyzer',
                identity_status='recorded identity equality only; not validated player resolution',
                player_update_status='not established by this analyzer',
                units='guest units per sampled interval; native values are captured, not independently verified',
                rows=result, stats=stats,
                cumulative_horizontal=sum(r['displacement_horizontal'] for r in result[1:]) if valid else None,
                net_displacement=math.dist(start, end) if valid and start and end else None)


def export_analysis(path, analysis):
    path = Path(path)
    if path.suffix.lower() in ('.csv', '.tsv'):
        meta = ('region', 'backend', 'boundary', 'toolkit_version', 'identity_status', 'player_update_status',
                'field_confidence', 'source_error', 'source_overflow', 'source_rom_identity')
        keys = list(dict.fromkeys(k for r in analysis['rows'] for k in r if k not in meta))
        with path.open('w', encoding='utf-8', newline='') as out:
            writer = csv.DictWriter(out, fieldnames=list(meta) + keys, delimiter='\t' if path.suffix.lower() == '.tsv' else ',')
            writer.writeheader()
            for row in analysis['rows']:
                writer.writerow({**row, **{k: analysis[k] for k in meta}})
    else:
        path.write_text(json.dumps(analysis, indent=2, allow_nan=False), encoding='utf-8')
