"""Guarded original-USA area reload for an emulator-owned native frame callback.

No external attach, invented spawn, current-room write or post-load placement.
The original game owns the 0x0D -> 0x0C transition. Readback only proves
staging, never a successful room load or a playable player.
"""
from __future__ import annotations

from dataclasses import dataclass

from practice.backends.memory import SYS_EXPECTED_PTR, SYS_POINTER_ADDR, CHARACTER_ID_ADDR
from practice.checkpoints import STATE_ADDR, PHASE_ADDR
from practice.entrances import Spawn
from practice.experimental_controls import ACTIVE_CHARACTER_ADDR
from practice.scene_controls import PENDING_MAP_ADDR
from practice.scene_reload_source import read_usa_reload_source, require_reload_source
from practice.scenes import SCENES


class _GuestReads:
    """Adapt the native callback's guest-byte reader to existing USA source checks."""
    def __init__(self, ram):
        self.ram = ram

    def u8(self, addr):
        return int.from_bytes(self.ram.read_guest(addr, 1), 'big')

    def u16(self, addr):
        return int.from_bytes(self.ram.read_guest(addr, 2), 'big')

    def u32(self, addr):
        return int.from_bytes(self.ram.read_guest(addr, 4), 'big')


def usa_native_scene_probe(ram):
    """Read-only identity and current source, no permission to reload implied."""
    reader = _GuestReads(ram)
    system = reader.u32(SYS_POINTER_ADDR)
    if system != SYS_EXPECTED_PTR:
        raise RuntimeError(f'USA graphics/system context is not initialized: 0x{system:08X}')
    context = read_usa_reload_source(reader)
    phase = reader.u8(PHASE_ADDR)
    return dict(context=list(context), phase=phase, source_map=context[1],
                engine_mode=context[0], stable=context[0] == 13 and phase == 1
                and context[3] == 0 and context[5] == 0)


def stage_usa_native_scene_reload(ram, destination, *, expected_context, spawn):
    """Stage a verified native entrance and request the existing game reload.

    A previously sampled six-field context is mandatory. The source is checked
    again at the callback, where RAM read/modify/write is serialized with the
    emulator. Missing or changed context refuses without writing anything.
    """
    if type(destination) is not int or destination not in SCENES:
        raise ValueError('Destination must be a named USA scene')
    if not isinstance(spawn, Spawn) or spawn.destination != destination:
        raise ValueError('Choose a verified entrance for the destination')
    spawn.validate()
    if (not isinstance(expected_context, (tuple, list)) or len(expected_context) != 6
            or any(type(v) is not int for v in expected_context)):
        raise ValueError('Expected complete six-field USA source context')
    expected_context = tuple(expected_context)
    source = usa_native_scene_probe(ram)
    if tuple(source['context']) != expected_context:
        raise RuntimeError('USA gameplay context changed before reload; retry')
    require_reload_source(expected_context, region='USA')
    if source['phase'] != 1:
        raise RuntimeError('USA room not in stable gameplay phase 1')
    if source['source_map'] == destination:
        raise ValueError('Already in target room; no reload sent')
    original_character = ram.read_guest(ACTIVE_CHARACTER_ADDR, 4)
    if original_character != expected_context[2].to_bytes(4, 'big'):
        raise RuntimeError('USA character global changed before reload')
    requested = spawn.pending_bytes()
    original_pending = ram.read_guest(PENDING_MAP_ADDR, len(requested))
    if len(original_pending) != len(requested):
        raise OSError('Short pending entrance read')
    changed = False
    try:
        if original_pending != requested:
            ram.write_guest(PENDING_MAP_ADDR, requested)
            changed = True
        if ram.read_guest(PENDING_MAP_ADDR, len(requested)) != requested:
            raise RuntimeError('USA pending entrance write did not verify')
        after = usa_native_scene_probe(ram)
        if tuple(after['context']) != expected_context or after['phase'] != 1:
            raise RuntimeError('USA gameplay changed while staging entrance')
        ram.write_guest(STATE_ADDR, b'\x0c')
        if ram.read_guest(STATE_ADDR, 1) != b'\x0c':
            raise RuntimeError('USA reload mode write did not verify')
    except Exception:
        # Roll back only while source gameplay is intact; do not race a loader.
        try:
            after = usa_native_scene_probe(ram)
            safe = tuple(after['context']) == expected_context and after['phase'] == 1
        except (OSError, ValueError, RuntimeError):
            safe = False
        if safe and changed:
            try:
                if ram.read_guest(PENDING_MAP_ADDR, len(requested)) == requested:
                    ram.write_guest(PENDING_MAP_ADDR, original_pending)
            except (OSError, ValueError, RuntimeError):
                pass
        raise
    return dict(status='reload_requested_playability_unverified',
                source_scene=source['source_map'], destination=destination,
                entrance_id=spawn.entrance_id, pending_width=len(requested),
                character=expected_context[2], mode_after_write=12)
