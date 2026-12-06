"""Live movement values without configuring or recording Frame Inspector watches."""
import json
import time
from pathlib import Path
import tkinter as tk
from tkinter import filedialog, messagebox, ttk

from practice.live_movement import FIELDS
from practice.version import DISPLAY_VERSION

KEYS = ('native_magnitude', 'horizontal_movement', 'movement_3d', 'movement_limit',
        'limit_percent', 'movement_y', 'direction_degrees', 'character', 'scene',
        'task', 'object', 'context', 'action_callback') + tuple(k for k in FIELDS if k not in ('native_magnitude', 'movement_limit', 'movement_y'))
MAX_CAPTURE_SAMPLES = 6000


class MonitorCapture:
    """Bounded wall-clock observations, not frame/update traces."""
    def __init__(self, boundary):
        self.boundary = boundary
        self.rows = []
        self.active = False
        self.started = None

    def start(self, now):
        self.rows.clear()
        self.started = now
        self.active = True

    def observe(self, report, phase, now):
        if not self.active:
            return
        values = dict(report.get('values') or {})
        previous = self.rows[-1] if self.rows else None
        serial = report.get('serial')
        repeated = bool(previous and serial is not None and previous['serial'] == serial
                        and previous['region'] == report.get('region')
                        and previous['epoch'] == report.get('epoch')
                        and previous['session_generation'] == report.get('session_generation') and values)
        self.rows.append(dict(sample=len(self.rows), elapsed_seconds=now-self.started,
                              region=report.get('region'), serial=serial, phase=phase,
                              epoch=report.get('epoch'), session_generation=report.get('session_generation'),
                              input_mode=report.get('input_mode'), requested_input=report.get('requested_input'),
                              status=report.get('status', 'Unavailable'),
                              repeated_serial=repeated, values=values))
        if len(self.rows) >= MAX_CAPTURE_SAMPLES:
            self.active = False

    def report(self):
        return dict(schema='goemon-live-movement-v1', toolkit_version=DISPLAY_VERSION,
                    boundary=self.boundary, sampling='wall-clock monitor polling; not engine updates',
                    notes='Phase is manually annotated; movement_limit is not a direct stick measurement. Missing values and repeated serials are retained. Native session/epoch changes break continuity; requested scripted input is not proof of game consumption. Physical input is not recorded here.',
                    rows=self.rows)


HEX_FIELDS = {'scene', 'task', 'object', 'context', 'action_callback', 'action', 'movement_mode', 'contact_flags', 'direction', 'direction_override'}


def open_live_movement(parent, source, capture_source, *, boundary):
    from practice.movement_diagnostics_ui import open_movement_inspector
    win = tk.Toplevel(parent)
    win.title(f'Goemon Live Movement Monitor {DISPLAY_VERSION}')
    win.geometry('780x640')
    status = tk.StringVar(value='Waiting for game')
    ttk.Label(win, text='LIVE MOVEMENT — read only', font=('TkDefaultFont', 13, 'bold')).pack(anchor='w', padx=8, pady=4)
    ttk.Label(win, textvariable=status, wraplength=740).pack(fill='x', padx=8)
    ttk.Label(win, text=f'{boundary}. Not native player updates or instruction-stage tracing.').pack(anchor='w', padx=8)
    cards = ttk.Frame(win, padding=8); cards.pack(fill='x')
    labels = ('Native magnitude (mode dependent)', 'Horizontal movement', 'Movement limit', 'Vertical movement')
    prominent = {}
    for i, (name, label) in enumerate(zip(('native_magnitude', 'horizontal_movement', 'movement_limit', 'movement_y'), labels)):
        col = ttk.LabelFrame(cards, text=label, padding=8); col.grid(row=0, column=i, sticky='nsew', padx=2)
        cards.columnconfigure(i, weight=1)
        var = tk.StringVar(value='—'); prominent[name] = var
        ttk.Label(col, textvariable=var, font=('TkDefaultFont', 18, 'bold')).pack()
    chart = tk.Canvas(win, height=120, background='white'); chart.pack(fill='x', padx=8)
    table = ttk.Frame(win); table.pack(fill='both', expand=True, padx=8)
    tree = ttk.Treeview(table, columns=('field', 'value'), show='headings')
    tree.heading('field', text='Native / derived field'); tree.heading('value', text='Current value')
    tree.column('field', width=350); tree.column('value', width=180)
    tree.pack(side='left', fill='both', expand=True)
    scroll = ttk.Scrollbar(table, orient='vertical', command=tree.yview); scroll.pack(side='right', fill='y')
    tree.configure(yscrollcommand=scroll.set)
    for k in KEYS: tree.insert('', 'end', iid=k, values=(k, '—'))
    capture = MonitorCapture(boundary)
    capture_status = tk.StringVar(value='Not recording')
    phase = tk.StringVar(value='unmarked')
    controls = ttk.Frame(win, padding=6); controls.pack(fill='x')
    def start_capture():
        if capture.rows and not messagebox.askyesno('New capture', 'Replace the current capture?', parent=win):
            return
        capture.start(time.monotonic())
        capture_status.set('Recording — 0 samples')
    def stop_capture():
        capture.active = False
        capture_status.set(f'Stopped — {len(capture.rows)} samples')
    def save_capture():
        if not capture.rows:
            return
        path = filedialog.asksaveasfilename(parent=win, defaultextension='.json',
                    filetypes=[('Live movement capture', '*.json')])
        if path:
            try:
                Path(path).write_text(json.dumps(capture.report(), indent=2, allow_nan=False)+'\n', encoding='utf-8')
                capture_status.set(f'Saved {len(capture.rows)} samples')
            except (OSError, ValueError, TypeError) as exc:
                messagebox.showerror('Capture export failed', str(exc), parent=win)
    ttk.Button(controls, text='Start capture', command=start_capture).pack(side='left')
    ttk.Button(controls, text='Stop capture', command=stop_capture).pack(side='left')
    ttk.Button(controls, text='Save capture JSON', command=save_capture).pack(side='left')
    ttk.Combobox(controls, textvariable=phase, values=('unmarked', 'baseline', 'wall contact', 'exit', 'partial stick'),
                 state='readonly', width=14).pack(side='left', padx=4)
    ttk.Label(win, textvariable=capture_status).pack(anchor='w', padx=8)
    ttk.Button(win, text='Frame Inspector capture analysis', command=lambda: open_movement_inspector(parent, capture_source)).pack(anchor='w', padx=8, pady=4)
    history = []; last_identity = None; last_serial = None; timer = None

    def fmt(key, value):
        if value is None: return '—'
        if key == 'direction' and value == 0x400: return '0x400 (no update)'
        if key in HEX_FIELDS: return f'0x{value:X}'
        return f'{value:.6g}'

    def tick():
        nonlocal timer, last_identity, last_serial
        try:
            report = source() or {}; values = report.get('values', {})
            status.set(f"{report.get('region', '—')} | {report.get('status', 'Waiting for game')}")
        except (OSError, ValueError, RuntimeError, KeyError, TypeError) as exc:
            report = {'status': str(exc)}; values = {}; status.set(str(exc))
        if capture.active:
            capture.observe(report, phase.get(), time.monotonic())
            capture_status.set(f"{'Recording' if capture.active else 'Capture full — save JSON'} — {len(capture.rows)} samples")
        identity = (report.get('region'), report.get('session_generation'), report.get('epoch'),
                    *(values.get(k) for k in ('scene', 'character', 'task', 'object', 'context')))
        serial = report.get('serial')
        reset = not values or identity != last_identity or (serial is not None and last_serial is not None and serial < last_serial)
        if reset: history.clear()
        if values and (reset or serial is None or serial != last_serial):
            history.append(tuple(values.get(k) for k in prominent)); del history[:-120]
        last_identity, last_serial = identity, serial
        for k in KEYS: tree.item(k, values=(k, fmt(k, values.get(k))))
        for k, var in prominent.items(): var.set(fmt(k, values.get(k)))
        chart.delete('all'); chart.create_text(5, 5, anchor='nw', text='Recent monitor samples (not per-frame history)')
        colors = ('#245a91', '#ba431b', '#167a48', '#7b38a6')
        known = [v for row in history for v in row if v is not None]
        if known:
            lo, hi = min(known), max(known); w = max(1, chart.winfo_width()-20); h = 85
            for j, color in enumerate(colors):
                points = []
                for i, row in enumerate(history):
                    v = row[j]
                    if v is None:
                        if len(points) > 2: chart.create_line(*points, fill=color, width=2)
                        points = []; continue
                    points.extend((10+w*i/max(1, len(history)-1), 25+h*(hi-v)/(hi-lo or 1)))
                if len(points) > 2: chart.create_line(*points, fill=color, width=2)
        timer = win.after(100 if capture.active else 200, tick)

    def destroyed(event):
        if event.widget is win and timer is not None: win.after_cancel(timer)
    win.bind('<Destroy>', destroyed, add='+'); tick(); return win
