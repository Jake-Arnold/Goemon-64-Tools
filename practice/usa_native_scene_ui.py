"""USA native room/entrance chooser; never attaches to an external emulator."""
from __future__ import annotations

from dataclasses import asdict
from pathlib import Path
import tkinter as tk
from tkinter import ttk, messagebox

from practice.entrances import extract_atlas, incoming, spawn_from_entry
from practice.scenes import SCENES

# Room-selection conveniences only, never guest-memory addresses or writes.
PRIORITY_ROOMS = (0x12C, 0x12D, 0x130, 0x032, 0x091, 0x06F,
                  0x034, 0x150, 0x152, 0x0B6, 0x160, 0x161, 0x16C, 0x17A)


def selectable_rooms(atlas):
    """Only rooms that have verified native entrances in the original USA ROM."""
    rooms = {n for n in atlas['payload']['rooms'] if n in SCENES and incoming(atlas, n)}
    return [n for n in PRIORITY_ROOMS if n in rooms] + sorted(rooms - set(PRIORITY_ROOMS))


class UsaNativeSceneDialog:
    def __init__(self, inspector):
        self.inspector = inspector
        rom = inspector.session_rom
        if not rom or not inspector.process or not inspector.report or inspector.report.get('region') != 'usa':
            raise RuntimeError('Launch the USA native Mupen64Plus session first')
        self.atlas = extract_atlas(Path(rom).read_bytes())
        self.rooms = selectable_rooms(self.atlas)
        if not self.rooms:
            raise ValueError('No supported native USA room entrances')
        self.room_options = [f'0x{n:03X} | {SCENES[n]}' for n in self.rooms]
        self.entries = []
        self.win = tk.Toplevel(inspector.root)
        self.win.title('USA native room reload — experimental')
        self.win.transient(inspector.root)
        body = ttk.Frame(self.win, padding=12)
        body.pack(fill='both', expand=True)
        ttk.Label(body, text='Uses a verified USA ROM entrance and the game\'s 0x0C room loader.').pack(anchor='w')
        ttk.Label(body, text='Play normally with recording off. Save a backup state before warping.').pack(anchor='w')
        ttk.Label(body, text='Room').pack(anchor='w', pady=(8, 0))
        self.room = tk.StringVar(master=self.win)
        self.room_box = ttk.Combobox(body, state='readonly', width=62,
                                     textvariable=self.room, values=self.room_options)
        self.room_box.pack(fill='x')
        self.room_box.bind('<<ComboboxSelected>>', lambda _e: self.choose_room())
        ttk.Label(body, text='Native entrance (coordinates and heading from original ROM)').pack(anchor='w', pady=(8, 0))
        self.entrance = tk.StringVar(master=self.win)
        self.entrance_box = ttk.Combobox(body, state='readonly', width=62, textvariable=self.entrance)
        self.entrance_box.pack(fill='x')
        self.note = tk.StringVar(master=self.win,
                                 value='No gameplay writes until a confirmed scene reload request.')
        ttk.Label(body, textvariable=self.note, wraplength=520).pack(anchor='w', pady=6)
        controls = ttk.Frame(body)
        controls.pack(fill='x')
        ttk.Button(controls, text='Request room reload', command=self.reload).pack(side='left')
        ttk.Button(controls, text='Close', command=self.win.destroy).pack(side='left')
        self.room_box.current(0)
        self.choose_room()

    def choose_room(self):
        n = self.rooms[self.room_box.current()]
        self.entries = incoming(self.atlas, n)
        self.labels = [f"{entry['id']} ({entry['kind']}) | XYZ {tuple(entry['position'])}"
                       for entry in self.entries]
        self.entrance_box.configure(values=self.labels)
        # Prefer the game's own room-default spawn, if present; never guess XYZ.
        preferred = next((i for i, entry in enumerate(self.entries)
                          if entry['kind'] == 'default'), 0)
        self.entrance_box.current(preferred)
        self.note.set(f'{len(self.entries)} verified entrance(s). No scene change requested.')

    def reload(self):
        try:
            session = self.inspector.report or {}
            if session.get('region') != 'usa' or session.get('state') != 2:
                raise RuntimeError('Resume USA gameplay before requesting a room reload')
            if session.get('recording') or session.get('state_job_pending'):
                raise RuntimeError('Stop recording and finish the savestate job first')
            idx = self.room_box.current()
            entry_idx = self.entrance_box.current()
            if idx < 0 or entry_idx < 0:
                raise ValueError('Select a room and exact native entrance')
            target = self.rooms[idx]
            spawn = spawn_from_entry(self.entries[entry_idx])
            probe = self.inspector.request_live_action('usa_scene_probe')
            if not probe.get('stable'):
                raise RuntimeError('Source gameplay is not stable 0x0D/phase 1; no write sent')
            context = probe['context']
            if context[1] == target:
                raise ValueError('Already in selected room; no write sent')
            if not messagebox.askyesno('Experimental native room reload',
                    f'USA native scene 0x{context[1]:03X} → 0x{target:03X}\n'
                    f'Entrance {spawn.entrance_id}; XYZ {tuple(spawn.position)}.\n\n'
                    'Save a backup first. The engine will load this room, but playable '
                    'position and final scene are NOT yet verified. Continue?',parent=self.win):
                self.note.set('Room reload cancelled before any write.')
                return
            result = self.inspector.request_live_action(
                'usa_scene_reload', destination=target,
                context=list(context), spawn=asdict(spawn))
            if result.get('status') != 'reload_requested_playability_unverified':
                raise RuntimeError('Reload did not receive an expected acknowledgement')
            self.note.set(f'Reload requested to 0x{target:03X}; wait for gameplay. Verify room and save a state.')
            self.inspector.status.set(self.note.get())
        except (OSError, ValueError, RuntimeError, KeyError, TypeError) as exc:
            self.note.set(f'No confirmed room load: {exc}')


def open_usa_native_scene_dialog(inspector):
    try:
        existing = getattr(inspector, 'usa_scene_dialog', None)
        if existing and existing.win.winfo_exists():
            existing.win.lift()
            return existing
        dialog = UsaNativeSceneDialog(inspector)
        inspector.usa_scene_dialog = dialog
        return dialog
    except (OSError, RuntimeError, ValueError) as exc:
        inspector.status.set(str(exc))
        return None
