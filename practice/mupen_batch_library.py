"""Private regional file library for native batch experiments."""
from __future__ import annotations

import gzip
import hashlib
import itertools
import json
import os
from pathlib import Path
import re
import tempfile
import tkinter as tk
from tkinter import filedialog, ttk
import zlib

from practice.entrances import canonical_rom
from practice.game_versions import ROM_SIZE, identify_rom
from practice.mupen_batch import MAX_STATE_BYTES, read_json

REGIONS = {'USA': 'usa', 'Japan (JP)': 'japan'}
MAX_SCAN = 1024
KEYS = ('rom', 'state_dir', 'plan_dir', 'state', 'plan')


def rom_identity(path):
    p = Path(path).expanduser().resolve(strict=True)
    if not p.is_file() or p.stat().st_size != ROM_SIZE:
        raise ValueError('Choose an exact USA or Japan retail ROM')
    data = p.read_bytes()
    return identify_rom(data).key, hashlib.md5(canonical_rom(data)).hexdigest().upper().encode('ascii')


def state_matches(path, md5):
    try:
        p = Path(path)
        if not md5 or not p.is_file() or not 44 <= p.stat().st_size <= MAX_STATE_BYTES:
            return False
        with gzip.open(p, 'rb') as stream:
            header = stream.read(44)
        return len(header) == 44 and header[:12] == b'M64+SAVE\x00\x01\x09\x00' and header[12:44].upper() == md5
    except (OSError, EOFError, ValueError, zlib.error):
        return False


def plan_matches(path, region):
    try:
        p = Path(path)
        if not p.is_file():
            return False
        doc = read_json(p)
        return isinstance(doc, dict) and doc.get('region') == region and {'steps', 'watches', 'initial'} <= doc.keys()
    except (OSError, ValueError, TypeError, RecursionError):
        return False


def scan_folder(directory, kind, region, md5=None):
    """List immediate files only. A matching state header is not a load proof."""
    if not directory:
        return {}, False
    try:
        with os.scandir(directory) as entries:
            files = list(itertools.islice(entries, MAX_SCAN + 1))
    except OSError:
        return {}, False
    found = {}
    for entry in sorted(files[:MAX_SCAN], key=lambda item: item.name.casefold()):
        p = Path(entry.path)
        suffix = p.suffix.lower()
        if kind == 'state':
            match = (re.fullmatch(r'\.st[0-9]?', suffix) or suffix in ('.state', '.savestate', '.gz', '.m64p')) and state_matches(p, md5)
        else:
            match = suffix == '.json' and plan_matches(p, region)
        if match:
            found[entry.name] = str(p.absolute())
    return found, len(files) > MAX_SCAN


def load_library(path):
    try:
        with Path(path).open(encoding='utf-8') as stream:
            text = stream.read(65537)
        doc = json.loads(text) if len(text) <= 65536 else {}
        if not isinstance(doc, dict) or doc.get('format') != 'goemon-batch-library-v1':
            return {}
        return {region: {key: value for key, value in doc[region].items()
                         if key in KEYS and isinstance(value, str) and len(value) <= 4096}
                for region in REGIONS.values() if isinstance(doc.get(region), dict)}
    except (OSError, ValueError, TypeError, RecursionError):
        return {}


def save_library(path, settings):
    path = Path(path)
    path.parent.mkdir(parents=True, exist_ok=True)
    temp = None
    try:
        with tempfile.NamedTemporaryFile(mode='w', encoding='utf-8', dir=path.parent, delete=False) as stream:
            temp = Path(stream.name)
            json.dump(dict(format='goemon-batch-library-v1', **settings), stream)
        os.replace(temp, path)
    finally:
        if temp is not None:
            temp.unlink(missing_ok=True)


class BatchFilePicker:
    def __init__(self, parent, paths, slot, status, on_plan):
        self.paths, self.slot, self.status, self.on_plan = paths, str(slot), status, on_plan
        config = Path(paths['config']).expanduser().resolve()
        self.preferences = config / 'goemon-batches' / 'library.json'
        self.settings = load_library(self.preferences)
        self.default_state_dir = str(config / 'goemon-native-session' / 'research-saves')
        downloads = Path.home() / 'Downloads'
        self.default_plan_dir = str(downloads if downloads.is_dir() else Path.home())
        self.frame = ttk.Frame(parent)
        self.frame.columnconfigure(1, weight=1)
        self.region = tk.StringVar(master=parent)
        self.rom = tk.StringVar(master=parent)
        self.state = tk.StringVar(master=parent)
        self.plan_path = tk.StringVar(master=parent)
        self.state_dir = tk.StringVar(master=parent)
        self.plan_dir = tk.StringVar(master=parent)
        self.names = {kind: tk.StringVar(master=parent) for kind in ('state', 'plan')}
        self.files = {'state': {}, 'plan': {}}
        self.controls = []
        self.md5 = None
        self.enabled = True
        ttk.Label(self.frame, text='Game region').grid(row=0, column=0, sticky='w')
        combo = ttk.Combobox(self.frame, textvariable=self.region, values=tuple(REGIONS), state='readonly', width=18)
        combo.grid(row=0, column=1, sticky='w')
        combo.bind('<<ComboboxSelected>>', lambda event: self.change_region())
        self.controls.append((combo, 'readonly'))
        self.button(0, 2, 'Refresh', self.refresh)
        ttk.Label(self.frame, text='ROM').grid(row=1, column=0, sticky='w')
        ttk.Entry(self.frame, textvariable=self.rom, state='readonly', width=58).grid(row=1, column=1, sticky='ew')
        self.button(1, 2, 'Browse', self.browse_rom)
        self.combos = {}
        for row, kind, folder, label in ((2, 'state', self.state_dir, 'Savestate'), (4, 'plan', self.plan_dir, 'Experiment plan')):
            ttk.Label(self.frame, text=label + ' folder').grid(row=row, column=0, sticky='w')
            ttk.Entry(self.frame, textvariable=folder, state='readonly', width=58).grid(row=row, column=1, sticky='ew')
            self.button(row, 2, 'Set folder', lambda k=kind: self.browse_folder(k))
            ttk.Label(self.frame, text=label).grid(row=row+1, column=0, sticky='w')
            field = ttk.Combobox(self.frame, textvariable=self.names[kind], state='readonly', width=58)
            field.grid(row=row+1, column=1, sticky='ew')
            field.bind('<<ComboboxSelected>>', lambda event, k=kind: self.select(k))
            self.controls.append((field, 'readonly'))
            self.combos[kind] = field
            self.button(row+1, 2, 'Browse', lambda k=kind: self.browse_file(k))
        try:
            region, _ = rom_identity(paths.get('rom', ''))
            self.region.set(next(label for label, key in REGIONS.items() if key == region))
            self.settings.setdefault(region, {})['rom'] = paths['rom']
        except (OSError, ValueError):
            pass
        self.change_region(notify=False)

    def button(self, row, column, label, command):
        button = ttk.Button(self.frame, text=label, command=command)
        button.grid(row=row, column=column, sticky='ew')
        self.controls.append((button, 'normal'))

    @property
    def key(self):
        return REGIONS.get(self.region.get(), '')

    def persist(self):
        if not self.key:
            return
        self.settings[self.key] = dict(rom=self.rom.get(), state_dir=self.state_dir.get(), plan_dir=self.plan_dir.get(),
                                      state=self.state.get(), plan=self.plan_path.get())
        try:
            save_library(self.preferences, self.settings)
        except OSError as exc:
            self.status.set(f'Could not save library preferences: {exc}')

    def set_enabled(self, enabled):
        self.enabled = enabled
        for control, state in self.controls:
            control.configure(state=state if enabled else 'disabled')

    def change_region(self, notify=True):
        if not self.enabled:
            return
        saved = self.settings.get(self.key, {})
        self.rom.set(saved.get('rom', ''))
        self.state_dir.set(saved.get('state_dir') or self.default_state_dir)
        self.plan_dir.set(saved.get('plan_dir') or self.default_plan_dir)
        self.state.set(saved.get('state', ''))
        self.plan_path.set(saved.get('plan', ''))
        self.refresh(notify=notify, preferred_slot=True)

    def refresh(self, notify=True, preferred_slot=False):
        if not self.enabled:
            return
        self.md5 = None
        problem = ''
        try:
            if not self.key:
                raise ValueError('Select USA or Japan (JP)')
            region, md5 = rom_identity(self.rom.get())
            if region != self.key:
                raise ValueError('ROM does not match the selected region')
            self.md5 = md5
        except (OSError, ValueError) as exc:
            problem = str(exc) if self.rom.get() else 'Select a region and its ROM'
        truncated = False
        for kind, var, folder in (('state', self.state, self.state_dir), ('plan', self.plan_path, self.plan_dir)):
            found, limited = scan_folder(folder.get(), kind, self.key, self.md5) if self.key else ({}, False)
            truncated |= limited
            self.files[kind] = found
            self.combos[kind].configure(values=tuple(found))
            selected = next((name for name, path in found.items() if path == var.get()), '')
            if not selected and kind == 'state' and preferred_slot:
                slots = [name for name in found if Path(name).suffix.lower() == f'.st{self.slot}']
                if len(slots) == 1:
                    selected = slots[0]
            if not selected and len(found) == 1:
                selected = next(iter(found))
            self.names[kind].set(selected)
            var.set(found.get(selected, ''))
        if notify:
            self.on_plan(self.plan_path.get())
            if problem:
                self.status.set(problem)
            elif truncated:
                self.status.set('Folder scan limited to 1024 entries; use Browse for missing files.')
            elif not self.plan_path.get() or not self.state.get():
                self.status.set('Choose a matching savestate and experiment plan.')
            self.persist()

    def browse_rom(self):
        if not self.enabled or not self.key:
            self.status.set('Select USA or Japan (JP) first.')
            return
        path = filedialog.askopenfilename(parent=self.frame, filetypes=[('N64 ROM', '*.z64 *.n64 *.v64'), ('All files', '*')])
        if path:
            try:
                if rom_identity(path)[0] != self.key:
                    raise ValueError('ROM does not match the selected region')
            except (OSError, ValueError) as exc:
                self.status.set(str(exc))
                return
            self.rom.set(path)
            self.refresh(preferred_slot=True)

    def browse_folder(self, kind):
        if not self.enabled or not self.key:
            return
        folder = self.state_dir if kind == 'state' else self.plan_dir
        path = filedialog.askdirectory(parent=self.frame, initialdir=folder.get())
        if path:
            folder.set(path)
            self.refresh()

    def browse_file(self, kind):
        if not self.enabled or not self.key:
            return
        var, folder = (self.state, self.state_dir) if kind == 'state' else (self.plan_path, self.plan_dir)
        path = filedialog.askopenfilename(parent=self.frame, initialdir=folder.get())
        if not path:
            return
        path = str(Path(path).absolute())
        valid = state_matches(path, self.md5) if kind == 'state' else plan_matches(path, self.key)
        if not valid:
            self.status.set('File does not match the selected ROM or region.')
            return
        folder.set(str(Path(path).parent))
        var.set(path)
        self.refresh()
        # Browse also supports valid files outside the dropdown's extension/scan limits.
        self.files[kind][Path(path).name] = path
        self.combos[kind].configure(values=tuple(self.files[kind]))
        self.names[kind].set(Path(path).name)
        self.select(kind)

    def select(self, kind):
        if not self.enabled:
            return
        var = self.state if kind == 'state' else self.plan_path
        var.set(self.files[kind].get(self.names[kind].get(), ''))
        if kind == 'plan':
            self.on_plan(var.get())
        self.persist()

    def checked_paths(self):
        if not self.key:
            raise ValueError('Select USA or Japan (JP)')
        region, md5 = rom_identity(self.rom.get())
        if region != self.key:
            raise ValueError('ROM does not match the selected region')
        if not state_matches(self.state.get(), md5):
            raise ValueError('Savestate header does not match the exact selected ROM')
        if not plan_matches(self.plan_path.get(), self.key):
            raise ValueError('Experiment plan does not match the selected region')
        return dict(self.paths, rom=self.rom.get())
