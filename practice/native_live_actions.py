"""One-shot region-gated managed actions at an emulator-owned frame boundary.

The command thread only queues an action. All RAM reads/writes are performed
by the native core callback, never by the running external process writer.
"""
from __future__ import annotations
import ctypes as C
import time
from dataclasses import asdict
from practice.entrances import Spawn
from practice.japan_direct_scene_reload import stage_japan_direct_reload
from practice.usa_native_scene_reload import usa_native_scene_probe, stage_usa_native_scene_reload

BASE, END = 0x80000000, 0x80400000
RUNNING, PAUSED, RESUME = 2, 3, 8


class CallbackRam:
    def __init__(self, core):
        if core.region not in ('japan', 'usa') or core.core_version != 0x020600:
            raise RuntimeError('Managed actions require original USA/Japan and core 2.6.0')
        self.base = core.rdram_pointer(1)
        if not self.base or self.base % 4:
            raise RuntimeError('Native RDRAM unavailable')

    def _check(self, address, length):
        if (type(address) is not int or type(length) is not int
                or not 1 <= length <= 12 or not BASE <= address <= END-length):
            raise ValueError('Managed action outside bounded guest RAM')
        return address-BASE

    def read_guest(self, address, length):
        off = self._check(address, length)
        return bytes((C.c_uint32.from_address(self.base+(i&~3)).value
                      >> ((3-i%4)*8)) & 255 for i in range(off, off+length))

    def write_guest(self, address, data):
        if not isinstance(data, bytes):
            raise TypeError('Expected canonical guest bytes')
        off = self._check(address, len(data))
        # The core callback owns execution here, so no CPU can race the RMW.
        for i, value in enumerate(data, off):
            word = C.c_uint32.from_address(self.base+(i&~3))
            shift = (3-i%4)*8
            word.value = (word.value & ~(255 << shift)) | (value << shift)
        if self.read_guest(address, len(data)) != data:
            raise RuntimeError('Managed RAM write did not verify')


def execute_action(core, action):
    op = action.get('op')
    if core.region == 'usa' and op not in ('usa_scene_probe', 'usa_scene_reload'):
        raise RuntimeError('This live action is supported only in Japan-0')
    if core.region == 'japan' and op in ('usa_scene_probe', 'usa_scene_reload'):
        raise RuntimeError('USA room reload requires the original USA ROM')
    ram = CallbackRam(core)
    if op == 'usa_scene_probe':
        if set(action) != {'op'}:
            raise ValueError('Invalid USA probe fields')
        return usa_native_scene_probe(ram)
    if op == 'usa_scene_reload':
        if set(action) != {'op', 'destination', 'context', 'spawn'}:
            raise ValueError('Invalid USA reload fields')
        from practice.entrances import extract_atlas, incoming, spawn_from_entry
        if not isinstance(action['spawn'], dict) or not hasattr(core, 'rom'):
            raise ValueError('Verified original USA ROM and entrance required')
        requested = Spawn(**action['spawn']).validate()
        if type(action['destination']) is not int or requested.destination != action['destination']:
            raise ValueError('USA destination/entrance mismatch')
        # Validate the selected native entrance against the *running* retail ROM,
        # not just a UI-supplied structure. No cached or client-defined XYZ.
        atlas = extract_atlas(core.rom.raw[:-1])
        matching = [entry for entry in incoming(atlas, requested.destination)
                    if entry['id'] == requested.entrance_id]
        if len(matching) != 1:
            raise ValueError('Entrance not present in current original USA ROM')
        trusted = spawn_from_entry(matching[0])
        if requested.pending_bytes() != trusted.pending_bytes():
            raise ValueError('Entrance coordinates disagree with original USA ROM')
        return stage_usa_native_scene_reload(ram, action['destination'],
              expected_context=action['context'], spawn=trusted)
    if action.get('op') == 'live_edit':
        if set(action) != {'op','address','data','expected'}:
            raise ValueError('Invalid live edit fields')
        address = action['address']
        if any(not isinstance(action[k], str) or len(action[k]) not in (2,4,8,16)
               for k in ('data','expected')):
            raise ValueError('Expected 1/2/4/8-byte hex values')
        data, expected = (bytes.fromhex(action[k]) for k in ('data','expected'))
        if len(data) not in (1,2,4,8) or len(data) != len(expected):
            raise ValueError('Live edit widths differ')
        before = ram.read_guest(address, len(data))
        if before != expected:
            raise RuntimeError('RAM value changed since opening editor; retry')
        if before != data:
            ram.write_guest(address, data)
        return {'changed': before != data}
    if action.get('op') == 'mapped_unlocks':
        # Reuse the ordinary Unlocks tab's reviewed mappings, normalization
        # and byte/bit readback. No guest address is supplied by the client.
        from practice.unlocks import UNLOCKS
        from practice.region_unlocks import (japan_unlock_lead,
            japan_unlock_wire_value, write_japan_unlock)
        if set(action) != {'op', 'changes'}:
            raise ValueError('Invalid mapped unlock fields')
        changes = action['changes']
        if not isinstance(changes, list) or not 1 <= len(changes) <= len(UNLOCKS):
            raise ValueError('Invalid mapped unlock count')
        by_slug = {item.slug: item for item in UNLOCKS}
        validated = []
        seen = set()
        for change in changes:
            if (not isinstance(change, list) or len(change) != 2
                    or not isinstance(change[0], str) or type(change[1]) is not int):
                raise ValueError('Expected mapped unlock name and integer value')
            slug, target = change
            if slug not in by_slug or slug in seen:
                raise ValueError('Unknown or duplicate mapped unlock')
            seen.add(slug)
            item = by_slug[slug]
            lead = japan_unlock_lead(item)
            if lead is None or lead.width != 1:
                raise ValueError('Unmapped Japanese unlock')
            japan_unlock_wire_value(item, target)
            ram.read_guest(lead.address, 1)
            validated.append((item, target))
        changed = sum(write_japan_unlock(ram, item, target)
                      for item, target in validated)
        return dict(changed=changed, total=len(validated))
    if action.get('op') == 'scene_reload':
        if set(action) != {'op','destination','context','spawn','target_character'}:
            raise ValueError('Invalid scene reload fields')
        if (not isinstance(action['context'], list) or len(action['context']) != 6
                or any(type(v) is not int for v in action['context'])):
            raise ValueError('Expected complete original source context')
        spawn = Spawn(**action['spawn']).validate()
        result = stage_japan_direct_reload(ram, action['destination'],
            expected_context=tuple(action['context']), spawn=spawn,
            target_character=action['target_character'])
        return asdict(result)
    raise ValueError('Unknown managed action')


def finish_at_boundary(inspector):
    """Called under the Inspector condition lock, before sampling a frame."""
    action = inspector.live_action
    if action is not None:
        inspector.live_action = None
        try:
            inspector.live_result = execute_action(inspector.core, action)
        except (ValueError, TypeError, OSError, RuntimeError, KeyError) as exc:
            inspector.live_error = str(exc)
        inspector.live_done = True
        inspector.cv.notify_all()


def run_action(inspector, action, timeout=5):
    allowed = (inspector.region == 'japan' and action['op'] in ('live_edit', 'scene_reload', 'mapped_unlocks')
               or inspector.region == 'usa' and action['op'] in ('usa_scene_probe', 'usa_scene_reload'))
    if not allowed or getattr(inspector.core, 'core_version', None) != 0x020600:
        raise RuntimeError('Managed action/region mismatch or native core is not 2.6.0')
    with inspector.cv:
        if (inspector.finished or inspector.recording or inspector.stepping
                or inspector.state_job_expected is not None or inspector.live_action is not None
                or inspector.state not in (RUNNING, PAUSED)):
            raise RuntimeError('Stop recording/stepping and finish any state job before editing')
        if inspector.state == PAUSED and action['op'] not in ('scene_reload', 'usa_scene_reload'):
            raise RuntimeError('Paused edits use the existing managed writer')
        resume = inspector.state == PAUSED
        inspector.live_action = dict(action)
        inspector.live_result = None
        inspector.live_error = None
        inspector.live_done = False
    try:
        # A warp requested while paused explicitly resumes the game, preserving
        # its current input source. An ordinary running edit does not pause it.
        if resume:
            inspector.core.cmd(RESUME)
        inspector.wait(lambda: inspector.live_done, timeout=timeout)
        if inspector.live_error:
            raise RuntimeError(inspector.live_error)
        return inspector.live_result
    finally:
        with inspector.cv:
            # A timed-out action cannot execute later. Callback and cancellation
            # are serialized by cv, including the complete write/readback.
            inspector.live_action = None
