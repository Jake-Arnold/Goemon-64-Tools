"""Read-only experimental player observations, never a native-update trace."""
from __future__ import annotations

import hashlib
import math
import struct

from practice.address_registry import guest_address

# SHA-256 of 64 original expanded-ROM bytes at each paired file_11 entry.
# Region-specific code identity guards, not writable guest-data addresses.
OVERLAYS = {
    'usa': (0x801CB460, 0x801FC5F0, (
        (0x801CBAF8, 'd1ffecbd3a9d96586727734afa9fde0063aaee533c59f21d15f71bd0bef37fc1'),
        (0x801CC4C0, 'c1e1c08691709dd1db9b3a5bb9c7b642dace44ab41c6e935acf5c1e7094b9e69'))),
    'japan': (0x801D0B90, 0x80201500, (
        (0x801D1228, '93ac579520bc78ac3b190180459f1ffa180dc09282f2d19a19c00c03a319d490'),
        (0x801D1BC0, '93537c43e161e3e913359fa610fcbd3f6e5e99bde9b11bef15ad05d94cc541b7'))),
}
# Pointer-relative original structure layout, not fixed RAM addresses.
# T/O/C are re-resolved for each observation. No scratch vectors are read.
FIELDS = {
    'movement_x': ('T', 0x68, 'f32'), 'movement_y': ('T', 0x6C, 'f32'),
    'movement_z': ('T', 0x70, 'f32'), 'native_magnitude': ('C', 0xB0, 'f32'),
    'movement_limit': ('T', 0xE4, 'f32'), 'movement_e8': ('T', 0xE8, 'f32'),
    'aux_x': ('T', 0x74, 'f32'), 'aux_y': ('T', 0x78, 'f32'),
    'aux_z': ('T', 0x7C, 'f32'), 'vertical_accumulator': ('T', 0xA4, 'f32'),
    'copied_x': ('C', 0x0C, 'f32'), 'copied_y': ('C', 0x10, 'f32'),
    'copied_z': ('C', 0x14, 'f32'), 'position_x': ('O', 8, 'f32'),
    'position_y': ('O', 0x0C, 'f32'), 'position_z': ('O', 0x10, 'f32'),
    'scale_x': ('O', 0x1C, 'f32'), 'scale_y': ('O', 0x20, 'f32'),
    'scale_z': ('O', 0x24, 'f32'), 'animation_frame': ('O', 0x28, 'f32'),
    'direction': ('T', 0x94, 'u16'), 'direction_override': ('T', 0xCE, 'u16'),
    'orientation_a': ('C', 2, 'u16'), 'orientation_b': ('C', 8, 'u16'),
    'copied_direction': ('C', 0x1A, 'u16'), 'movement_mode': ('C', 0x18, 'u8'),
    'action': ('T', 0xCC, 'u8'), 'contact_flags': ('C', 0x0A, 'u16'),
    'miniature': ('C', 0x86, 'u16'), 'transform_phase': ('C', 0x30, 'u16'),
    'history_0': ('C', 0x20, 'f32'), 'history_1': ('C', 0x24, 'f32'),
    'history_2': ('C', 0x28, 'f32'),
}


def pointer(value, extent):
    return type(value) is int and 0x80000000 <= value <= 0x80400000 - extent and value % 4 == 0


def sample_movement(read_word, region):
    """Resolve from reviewed registry slots; fail closed on incomplete identity.

    Caller supplies canonical guest integers and a region-verified session.
    The overlay fingerprint and identity tuple are checked before and after
    sampling; no pointer survives to the next observation. This is static
    signature validation, not proof that every callback semantic is known.
    """
    def read(address, width):
        value = read_word(address, width)
        if type(value) is not int or not 0 <= value < 1 << (8 * width):
            raise ValueError('Guest memory unavailable')
        return value

    def static(name, width):
        return read(guest_address(f'crosswalk:{region}:static:{name}', region=region, width=width), width)

    def slot(name):
        return guest_address(f'research:movement_{region}_{name}_slot_20261129', region=region, width=4)

    def guard():
        if static('engine_state', 1) != 0x0D or static('loading_word', 4) != 0:
            raise ValueError('Waiting for ordinary gameplay')
        if static('scene_phase', 1) != 1 or static('scene_transition', 1) != 0:
            raise ValueError('Scene transition in progress')
        scene, character = static('current_scene', 2), static('character_index', 4)
        if not 0 < scene < 0x800 or character not in range(4):
            raise ValueError('Scene or character unavailable')
        start, end, signatures = OVERLAYS[region]
        for address, digest in signatures:
            code = b''.join(read(address + i, 4).to_bytes(4, 'big') for i in range(0, 64, 4))
            if hashlib.sha256(code).hexdigest() != digest:
                raise ValueError('Player overlay signature does not match')
        task, obj = read(slot('task'), 4), read(slot('object'), 4)
        if not pointer(task, 0xEC) or not pointer(obj, 0x2C):
            raise ValueError('Player task/object unavailable')
        if read(task + 0x18, 4) != obj or read(task + 0x60, 1) != character:
            raise ValueError('Player object/character identity mismatch')
        ctx, cb = read(task + 0x5C, 4), read(task + 0x0C, 4)
        if (not pointer(ctx, 0xB4) or not start <= cb < end or cb % 4
                or not read(cb, 4) or len({task, obj, ctx}) != 3):
            raise ValueError('Player context/callback unavailable')
        return scene, character, task, obj, ctx, cb

    try:
        before = guard()
        scene, character, task, obj, ctx, cb = before
        roots = dict(T=task, O=obj, C=ctx)
        values = dict(scene=scene, character=character, task=task, object=obj, context=ctx, action_callback=cb)
        for name, (root, offset, kind) in FIELDS.items():
            raw = read(roots[root] + offset, {'f32': 4, 'u16': 2, 'u8': 1}[kind])
            value = struct.unpack('>f', raw.to_bytes(4, 'big'))[0] if kind == 'f32' else raw
            values[name] = value if math.isfinite(value) else None
        if guard() != before:
            raise ValueError('Player identity changed during sample')
        x, y, z = (values['movement_' + axis] for axis in 'xyz')
        h = math.hypot(x, z) if x is not None and z is not None else None
        limit = values['movement_limit']
        values.update(horizontal_movement=h, movement_3d=math.hypot(x, y, z) if None not in (x, y, z) else None,
                      limit_percent=100 * h / limit if h is not None and limit is not None and limit > 0 else None,
                      direction_degrees=values['direction'] * 360 / 1024 if values['direction'] < 1024 else None)
        return dict(region=region, status='Player identity and overlay signatures match', values=values)
    except (OSError, ValueError, KeyError, RuntimeError, TypeError, OverflowError) as exc:
        return dict(region=region, status=str(exc), values={})


def attached_movement(app):
    """Use only the application's existing regional attachment, never attach or write."""
    from practice.region_session import active_session
    session = active_session(app)
    if not session.connected or getattr(app, '_connecting', False) or not getattr(app, 'verified_rom_path', None):
        return dict(region=session.region, status='Connect verified ROM/game memory first', values={})

    def read(address, width):
        raw = session.read_guest(address, width)
        return int.from_bytes(raw, 'big') if len(raw) == width else None

    result = sample_movement(read, session.region)
    if active_session(app) != session:
        return dict(region=session.region, status='Game attachment changed', values={})
    return result
