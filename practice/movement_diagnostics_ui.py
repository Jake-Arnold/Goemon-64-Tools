"""A read-only analysis window for existing Frame Inspector recordings."""
import json
from pathlib import Path
import tkinter as tk
from tkinter import filedialog, ttk

from practice.movement_diagnostics import (GRAPH_FIELDS, FLOATS, ANGLES, RAW_FIELDS, IDENTITY, METRICS,
                                           analyze, export_analysis, vector)


def open_movement_inspector(parent, source):
    win = tk.Toplevel(parent)
    win.title('Movement Inspector — captured samples')
    status = tk.StringVar(value='No capture yet')
    selected = tk.StringVar(value='Movement overview')
    offset = tk.StringVar()
    sign = tk.StringVar(value='1')
    wall = tk.StringVar()
    saved = None
    latest = None
    last_key = None
    field_map = {}
    last_schema = None
    controls = ttk.Frame(win, padding=5)
    controls.pack(fill='x')
    ttk.Label(controls, text='Graph').pack(side='left')
    ttk.Combobox(controls, textvariable=selected, values=('Movement overview',) + GRAPH_FIELDS, state='readonly', width=29).pack(side='left')
    ttk.Label(controls, text='Heading offset° (optional)').pack(side='left')
    ttk.Entry(controls, textvariable=offset, width=7).pack(side='left')
    ttk.Combobox(controls, textvariable=sign, values=('1', '-1'), width=3, state='readonly').pack(side='left')
    actions = ttk.Frame(win, padding=5)
    actions.pack(fill='x')
    ttk.Label(actions, text='Wall tangent° (optional)').pack(side='left')
    ttk.Entry(actions, textvariable=wall, width=7).pack(side='left')
    ttk.Label(win, textvariable=status, wraplength=850).pack(fill='x')
    plot = tk.Canvas(win, width=850, height=200, background='white')
    plot.pack(fill='both', expand=True)
    trajectory = tk.Canvas(win, width=850, height=200, background='white')
    trajectory.pack(fill='both', expand=True)
    table_frame = ttk.Frame(win)
    table_frame.pack(fill='both', expand=True)
    table = ttk.Treeview(table_frame, columns=('metric', 'last', 'min', 'max', 'mean'), show='headings', height=8)
    for key in table['columns']:
        table.heading(key, text=key)
        table.column(key, width=220 if key == 'metric' else 110)
    table.pack(side='left', fill='both', expand=True)
    scroll = ttk.Scrollbar(table_frame, orient='vertical', command=table.yview)
    scroll.pack(side='right', fill='y')
    table.configure(yscrollcommand=scroll.set)

    def draw():
        for canvas in (plot, trajectory):
            canvas.delete('all')
        table.delete(*table.get_children())
        if latest is None:
            return
        rows = latest['rows']
        def fmt(v):
            return '—' if v is None else f'{v:.6g}'
        for key in GRAPH_FIELDS:
            s = latest['stats'].get(key, {})
            table.insert('', 'end', values=(key, fmt(rows[-1][key] if rows else None),
                         fmt(s.get('min')), fmt(s.get('max')), fmt(s.get('mean'))))
        keys = (('native_magnitude', 'horizontal_movement', 'movement_y', 'movement_limit',
                 'displacement_horizontal', 'unverified_sample_dxz')
                if selected.get() == 'Movement overview' else (selected.get(),))
        series = [[r.get(key) for r in rows] for key in keys]
        known = [v for values in series for v in values if v is not None]
        colors = ('#245a91', '#ba431b', '#167a48', '#7b38a6', '#333333', '#997600')
        plot.create_text(8, 8, anchor='nw', text='Sampled boundaries, NOT native player updates')
        for i, key in enumerate(keys):
            plot.create_text(8 + (i % 3)*255, 25 + (i // 3)*16, anchor='nw', text=key, fill=colors[i])
        if known:
            lo, hi = min(known), max(known)
            width, height = max(plot.winfo_width(), 100)-32, max(plot.winfo_height(), 100)-78
            for j, values in enumerate(series):
                previous = None
                for i, v in enumerate(values):
                    if v is None:
                        previous = None
                        continue
                    point = (16 + width*i/max(1, len(values)-1), 64+height*(hi-v)/(hi-lo or 1))
                    if previous is not None and rows[i].get('interval_valid'):
                        plot.create_line(*previous, *point, fill=colors[j], width=2)
                    plot.create_oval(point[0]-2, point[1]-2, point[0]+2, point[1]+2, fill=colors[j], outline='')
                    previous = point
        trajectory.create_text(8, 8, anchor='nw', text='X/Z samples — connected only with recorded continuity')
        positions = [vector(r, 'position') for r in rows]
        known_pos = [p for p in positions if p is not None]
        if known_pos:
            xs, zs = [p[0] for p in known_pos], [p[2] for p in known_pos]
            w, h = max(trajectory.winfo_width(), 100)-32, max(trajectory.winfo_height(), 80)-45
            scale = min(w/(max(xs)-min(xs) or 1), h/(max(zs)-min(zs) or 1))
            previous = None
            for i, p in enumerate(positions):
                if p is None:
                    previous = None
                    continue
                point = (16+(p[0]-min(xs))*scale, 30+(max(zs)-p[2])*scale)
                if previous is not None and rows[i].get('interval_valid'):
                    trajectory.create_line(*previous, *point, fill='#245a91', width=2)
                trajectory.create_oval(point[0]-2, point[1]-2, point[0]+2, point[1]+2, fill='#245a91', outline='')
                previous = point

    def refresh():
        nonlocal latest, last_key, field_map, last_schema
        try:
            report = saved if saved is not None else source()
            if report is None:
                latest = None
                last_key = None
                status.set('Record a Frame Inspector capture or open existing JSON.')
                draw()
            else:
                # Equality key detects new rows, configuration and resize; no new capture backend.
                schema = (report.get('region'), json.dumps(report.get('watches', []), sort_keys=True))
                if last_schema is not None and schema != last_schema:
                    field_map = {}
                last_schema = schema
                calibration = (offset.get(), sign.get(), wall.get())
                key = (json.dumps(report, sort_keys=True), calibration, tuple(sorted(field_map.items())), selected.get(),
                       plot.winfo_width(), plot.winfo_height(), trajectory.winfo_width(), trajectory.winfo_height())
                if key != last_key:
                    latest = analyze(report, heading_offset=float(calibration[0]) if calibration[0].strip() else None,
                                     heading_sign=int(calibration[1]),
                                     wall_tangent=float(calibration[2]) if calibration[2].strip() else None,
                                     field_map=field_map)
                    last_key = key
                    valid = sum(r['interval_valid'] for r in latest['rows'])
                    status.set(f"{latest['region']} | {latest['backend']} | {latest['boundary']} | "
                               f"{len(latest['rows'])} samples; {valid} identity-consistent intervals. "
                               'Manual watch labels are not validated player identity. Missing values remain unavailable.')
                    draw()
        except (OSError, ValueError, KeyError, TypeError, AttributeError, OverflowError) as exc:
            latest = None
            last_key = None
            status.set(str(exc))
            draw()

    timer = None

    def tick():
        nonlocal timer
        refresh()
        if win.winfo_exists():
            timer = win.after(700, tick)

    def on_destroy(event):
        if event.widget == win and timer is not None:
            win.after_cancel(timer)

    win.bind('<Destroy>', on_destroy, add='+')

    def load():
        nonlocal saved, last_key, field_map
        path = filedialog.askopenfilename(parent=win, filetypes=[('Frame Inspector JSON', '*.json')])
        if not path:
            return
        try:
            if Path(path).stat().st_size > 4_000_000:
                raise ValueError('Capture exceeds 4 MB')
            candidate = json.loads(Path(path).read_text(encoding='utf-8'))
            analyze(candidate)
            saved = candidate
            field_map = {}
            last_key = None
            refresh()
        except (OSError, ValueError, KeyError, TypeError, AttributeError) as exc:
            status.set(str(exc))

    def live():
        nonlocal saved, last_key, field_map
        saved = None
        field_map = {}
        last_key = None
        refresh()

    def map_fields():
        nonlocal field_map, last_key
        report = saved if saved is not None else source()
        if not isinstance(report, dict):
            status.set('No capture to map')
            return
        dialog = tk.Toplevel(win)
        dialog.title('Map existing watch labels — no new reads')
        variables = {}
        for i, name in enumerate(FLOATS + ANGLES + RAW_FIELDS + IDENTITY[:-1]):
            allowed = ('f32',) if name in FLOATS else ('u16',) if name in ANGLES else ('u32',) if name in IDENTITY[:3] else ('u8', 'u16', 'u32')
            names = [w['name'] for w in report.get('watches', []) if w.get('kind') in allowed]
            var = tk.StringVar(value=field_map.get(name, name if name in names else ''))
            variables[name] = var
            r, c = divmod(i, 2)
            ttk.Label(dialog, text=name).grid(row=r, column=c*2, sticky='w')
            ttk.Combobox(dialog, values=['']+names, textvariable=var, state='readonly', width=22).grid(row=r, column=c*2+1)
        def apply():
            nonlocal field_map, last_key
            candidate = {k: v.get() for k,v in variables.items() if v.get() and v.get() != k}
            try:
                analyze(report, field_map=candidate)
            except ValueError as exc:
                status.set(str(exc))
                return
            field_map = candidate
            last_key = None
            dialog.destroy()
            refresh()
        ttk.Button(dialog, text='Apply capture mapping', command=apply).grid(row=(len(variables)+1)//2, column=0, columnspan=4)

    def export():
        if latest is None:
            return
        path = filedialog.asksaveasfilename(parent=win, defaultextension='.json', filetypes=[('JSON', '*.json'), ('CSV', '*.csv'), ('TSV', '*.tsv')])
        if path:
            try:
                export_analysis(path, latest)
            except (OSError, ValueError, TypeError) as exc:
                status.set(str(exc))

    ttk.Button(actions, text='Open capture JSON', command=load).pack(side='left')
    ttk.Button(actions, text='Follow current capture', command=live).pack(side='left')
    ttk.Button(actions, text='Map watch labels', command=map_fields).pack(side='left')
    ttk.Button(actions, text='Export analysis', command=export).pack(side='left')
    tick()
    return win
