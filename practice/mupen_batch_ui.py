"""Tk launcher for isolated native savestate experiments (no live RAM writes)."""
from __future__ import annotations

import json
import os
from pathlib import Path
import signal
import subprocess
import sys
import tempfile
import threading
import time
import tkinter as tk
from tkinter import filedialog, messagebox, ttk

from practice.mupen_batch import PATH_KEYS, prepare_plan, read_json
from practice.mupen_batch_library import BatchFilePicker
from practice.mupen_batch_progress import describe_progress, duration, plan_mode
from practice.mupen_batch_display import background_command


def state_directory(config):
    return Path(config).expanduser().resolve() / 'goemon-native-session' / 'research-saves'


def default_state(config, slot):
    """Only preselect an unambiguous managed slot; CLI validates ROM identity."""
    if str(slot) not in tuple(str(n) for n in range(10)):
        return ''
    paths = sorted(p for p in state_directory(config).glob(f'*.st{slot}') if p.is_file())
    return str(paths[0]) if len(paths) == 1 else ''


def batch_command(paths, state, plan, output):
    cmd = [sys.executable, '-m', 'practice.mupen_batch']
    for key in PATH_KEYS:
        value = paths.get(key, '').strip()
        if not value:
            raise ValueError(f'Missing Frame Inspector setup path: {key}')
        cmd.extend(['--' + key, str(Path(value).expanduser().resolve(strict=True))])
    for key, value in (('state', state), ('plan', plan)):
        if not value or not Path(value).is_file():
            raise ValueError(f'Choose a valid {key} file')
        cmd.extend(['--' + key, str(Path(value).resolve())])
    return cmd + ['--output', str(Path(output).resolve())]


def sweep_plan(plan, first, last):
    """Adjust bounds only; keep reference/control timelines and assertions."""
    result = dict(plan)
    if 'sweep' in result:
        result['sweep'] = dict(result['sweep'], first=int(first), last=int(last))
    prepared = prepare_plan(result, result['region'])
    return result, len(prepared['cases'])


def result_label(case, repeat_mismatch=False):
    """Display evidence strength without claiming a verified gameplay outcome."""
    if case['status'] == 'error':
        return 'Execution error'
    if repeat_mismatch:
        return 'Repeat mismatch'
    passed = case['status'] == 'passed'
    labels = {'control': ('Control passed', 'Control failed'),
              'reference': ('Reference matched', 'Reference mismatch'),
              'candidate': ('Candidate matched', 'Candidate not matched')}
    return labels.get(case.get('role'), ('Assertions passed', 'Assertions failed'))[not passed]


def result_detail(case):
    if case.get('error'):
        return str(case['error'])
    failure = case.get('first_failure')
    if failure:
        return (f"{case.get('failure_count', 1)} failed assertion(s). First: "
                f"{failure['watch']} at step {failure['step']}: expected "
                f"{failure['expected']}, observed {failure['actual']}")
    return 'Assertions matched; not proof of a gameplay skip.' if case['status'] == 'passed' else 'See the case JSON for details.'


class BatchDialog:
    def __init__(self, inspector):
        self.inspector = inspector
        self.paths = {key: value.get().strip() for key, value in inspector.paths.items()}
        self.process = None
        self.run_dir = None
        self.timer = None
        self.plan = None
        self.cancelled = False
        self.cancel_deadline = None
        self.case_count = 0
        self.case_results = {}
        self.started_at = None
        self.last_progress_at = None
        self.progress_marker = None
        self.run_background = False
        self.background_supported = sys.platform.startswith('linux')
        self.background = tk.BooleanVar(master=inspector.root, value=self.background_supported)
        self.win = tk.Toplevel(inspector.root)
        self.win.title('Batch Experiments')
        self.win.transient(inspector.root)
        self.win.protocol('WM_DELETE_WINDOW', self.close)
        self.win.bind('<Destroy>', self.destroyed, add='+')
        body = ttk.Frame(self.win, padding=12)
        body.pack(fill='both', expand=True)
        body.columnconfigure(1, weight=1)
        ttk.Label(body, text='Replay a private savestate using the existing native emulator setup.').grid(row=0, column=0, columnspan=3, sticky='w')
        slot = inspector.slot.get() if hasattr(inspector, 'slot') else '0'
        self.first = tk.StringVar()
        self.last = tk.StringVar()
        self.status = tk.StringVar(value='Choose a game region, savestate and experiment plan.')
        self.picker = BatchFilePicker(body, self.paths, slot, self.status, self.load_plan)
        self.picker.frame.grid(row=1, column=0, columnspan=3, rowspan=2, sticky='ew')
        self.state = self.picker.state
        self.plan_path = self.picker.plan_path
        sweep = ttk.Frame(body)
        sweep.grid(row=3, column=0, columnspan=3, sticky='w')
        ttk.Label(sweep, text='Sweep first / last frame:').pack(side='left')
        self.bounds = [ttk.Entry(sweep, textvariable=v, width=6, state='disabled') for v in (self.first, self.last)]
        for entry in self.bounds:
            entry.pack(side='left')
        self.details = ttk.Label(body, text='', wraplength=640)
        self.details.grid(row=4, column=0, columnspan=3, sticky='w')
        self.table = ttk.Treeview(body, columns=('case', 'role', 'status', 'seconds'), show='headings', height=10)
        for key in ('case', 'role', 'status', 'seconds'):
            self.table.heading(key, text=key.title())
            self.table.column(key, width={'case':160,'role':100,'status':190,'seconds':85}[key])
        self.table.grid(row=5, column=0, columnspan=2, sticky='nsew')
        scrollbar = ttk.Scrollbar(body, orient='vertical', command=self.table.yview)
        scrollbar.grid(row=5, column=2, sticky='ns')
        self.table.configure(yscrollcommand=scrollbar.set)
        body.rowconfigure(5, weight=1)
        self.output = tk.StringVar()
        ttk.Entry(body, textvariable=self.output, state='readonly').grid(row=6, column=0, columnspan=3, sticky='ew')
        ttk.Label(body, textvariable=self.status, wraplength=640).grid(row=7, column=0, columnspan=3, sticky='w')
        self.case_detail = tk.StringVar(value='Select a case to inspect its assertion result.')
        ttk.Label(body, textvariable=self.case_detail, wraplength=640).grid(row=8, column=0, columnspan=3, sticky='w')
        self.table.bind('<<TreeviewSelect>>', self.show_case)
        self.progress_text = tk.StringVar(value='No batch running.')
        self.progress_bar = ttk.Progressbar(body, mode='determinate', maximum=1)
        self.progress_bar.grid(row=9, column=0, columnspan=3, sticky='ew', pady=(4, 0))
        ttk.Label(body, textvariable=self.progress_text, wraplength=640).grid(row=10, column=0, columnspan=3, sticky='w')
        self.background_check = ttk.Checkbutton(body, text='Background execution (private display; Linux/Xvfb)', variable=self.background)
        self.background_check.grid(row=11, column=0, columnspan=3, sticky='w')
        if not self.background_supported:
            self.background_check.configure(state='disabled')
        actions = ttk.Frame(body)
        actions.grid(row=12, column=0, columnspan=3, sticky='w')
        self.run_button = ttk.Button(actions, text='Run experiments', command=self.run)
        self.run_button.pack(side='left')
        self.cancel_button = ttk.Button(actions, text='Cancel run', command=self.cancel, state='disabled')
        self.cancel_button.pack(side='left')
        ttk.Button(actions, text='Close', command=self.close).pack(side='left')
        self.picker.refresh()
        self.win.grab_set()

    def show_case(self, event=None):
        selected = self.table.selection()
        case = self.case_results.get(selected[0]) if selected else None
        self.case_detail.set(result_detail(case) if case else 'Select a case to inspect its assertion result.')

    def load_plan(self, path):
        if self.process is not None:
            return
        previous = self.plan
        self.plan = None
        self.details.configure(text='')
        if not path:
            self.first.set('')
            self.last.set('')
            for entry in self.bounds:
                entry.configure(state='disabled')
            self.status.set('Choose a matching experiment plan.')
            return
        try:
            plan = read_json(path)
            prepared = prepare_plan(plan, self.picker.key)
            sweep = plan.get('sweep')
            if plan != previous:
                self.first.set(str(sweep['first']) if sweep else '')
                self.last.set(str(sweep['last']) if sweep else '')
            for entry in self.bounds:
                entry.configure(state='normal' if sweep else 'disabled')
            self.plan = plan
            self.plan_path.set(path)
            self.details.configure(text=f"{plan['region']} | {plan['steps']} core frames | {len(prepared['cases'])} cases | {plan_mode(plan)}")
            self.status.set('Plan loaded. Original assertions and control cases retained.')
        except (OSError, ValueError, TypeError, KeyError, AttributeError, OverflowError, RecursionError) as exc:
            self.first.set('')
            self.last.set('')
            for entry in self.bounds:
                entry.configure(state='disabled')
            self.status.set(f'Invalid experiment plan: {exc}')

    def run(self):
        if self.process is not None or self.inspector.process is not None:
            return
        try:
            if self.plan is None:
                raise ValueError('Import an experiment plan first')
            paths = self.picker.checked_paths()
            if self.plan.get('region') != self.picker.key:
                raise ValueError('Loaded experiment plan is for another region')
            plan, count = sweep_plan(self.plan, self.first.get(), self.last.get())
            parent = Path(self.paths['config']).expanduser().resolve() / 'goemon-batches'
            parent.mkdir(parents=True, exist_ok=True)
            run_dir = Path(tempfile.mkdtemp(prefix='experiment-', dir=parent))
            plan_path = run_dir / 'plan.json'
            plan_path.write_text(json.dumps(plan, indent=2, allow_nan=False) + '\n', encoding='utf-8')
            output = run_dir / 'results'
            cmd = batch_command(paths, self.state.get(), plan_path, output)
            background = bool(self.background.get())
            cmd, env = background_command(cmd, background, run_dir)
            with (run_dir / 'launcher.log').open('wb') as log:
                self.process = subprocess.Popen(cmd, cwd=Path(__file__).resolve().parents[1], env=env, stdout=log, stderr=subprocess.STDOUT, start_new_session=True)
            self.run_background = background
            self.background_check.configure(state='disabled')
            self.run_dir = run_dir
            self.picker.set_enabled(False)
            self.output.set(str(run_dir))
            self.cancelled = False
            self.cancel_deadline = None
            self.case_count = count
            self.started_at = self.last_progress_at = time.monotonic()
            self.progress_marker = None
            self.progress_bar.configure(maximum=count, value=0)
            self.progress_text.set('Validating inputs and starting first case…')
            for entry in self.bounds:
                entry.configure(state='disabled')
            self.run_button.configure(state='disabled')
            self.cancel_button.configure(state='normal')
            self.case_results.clear()
            self.table.delete(*self.table.get_children())
            self.show_case()
            self.status.set(f'Running {count} independent cases; native validation is experimental.')
            self.poll()
        except (OSError, ValueError, TypeError, KeyError, AttributeError, OverflowError) as exc:
            self.status.set(f'Cannot run experiment: {exc}')

    def update_progress(self, active):
        now = time.monotonic()
        elapsed = max(0, now - self.started_at)
        completed = len(self.case_results)
        snapshot = None
        try:
            snapshot = read_json(self.run_dir / 'results' / 'progress.json')
        except (OSError, ValueError, TypeError):
            pass
        marker = (completed, snapshot)
        if marker != self.progress_marker:
            self.last_progress_at = now
            self.progress_marker = marker
        if active:
            value, text = describe_progress(snapshot, completed, self.case_count, elapsed,
                                            now - self.last_progress_at)
            if snapshot is None and not completed:
                text = ('Starting private display / validating inputs | ' if self.run_background else 'Validating inputs / starting emulator | ') + text
            if self.cancelled:
                text = 'Cancelling | ' + text
        else:
            value = completed
            text = f'Run ended | Completed {completed}/{self.case_count} cases | Elapsed {duration(elapsed)}'
        self.progress_bar.configure(value=value)
        self.progress_text.set(('Background | ' if self.run_background else '') + text)

    def poll(self):
        self.timer = None
        if self.process is None:
            return
        code = self.process.poll()
        try:
            summary = read_json(self.run_dir / 'results' / 'summary.json')
            mismatches = {name for check in summary.get('repeat_checks',[]) if not check['identical']
                          for name in (check['first'],check['second'])}
            for case in summary['cases']:
                name = case['case']
                self.case_results[name] = case
                values = (name,case.get('role','experiment'),result_label(case,name in mismatches),case['seconds'])
                if self.table.exists(name):self.table.item(name,values=values)
                else:self.table.insert('', 'end', iid=name, values=values)
            self.show_case()
            if code is None and not self.cancelled:
                self.status.set(f"Completed {len(summary['cases'])}/{self.case_count} cases…")
        except (OSError, ValueError, KeyError, TypeError):
            pass  # Runner may be replacing the incremental summary.
        self.update_progress(code is None)
        if code is None:
            if self.cancel_deadline is not None and time.monotonic() >= self.cancel_deadline:
                self.signal_group(signal.SIGKILL)
                self.cancel_deadline = None
            self.timer = self.win.after(300, self.poll)
            return
        self.process = None
        self.picker.set_enabled(True)
        self.background_check.configure(state='normal' if self.background_supported else 'disabled')
        for entry in self.bounds:
            entry.configure(state='normal' if self.plan and 'sweep' in self.plan else 'disabled')
        self.run_button.configure(state='normal')
        self.cancel_button.configure(state='disabled')
        if self.cancelled:
            self.status.set('Run cancelled. Completed results retained; incomplete cases are not successes.')
        elif code == 0:
            self.status.set('All plan assertions and repeat checks passed. Candidate matches still require gameplay confirmation.')
        elif code == 1 and len(self.case_results) == self.case_count:
            self.status.set('Finished with failed assertions, repeat differences or errors. Nonmatching sweep cases are expected; select a case for details.')
        else:
            detail = ''
            try:
                with (self.run_dir / 'launcher.log').open('rb') as log:
                    log.seek(max(0, log.seek(0, os.SEEK_END) - 1024))
                    detail = log.read().decode('utf-8', errors='replace').strip()[-400:]
            except OSError:
                pass
            if self.run_background:
                detail += ' See launcher.log and display.log for private-display diagnostics.'
            self.status.set(f'Batch stopped (exit {code}). {detail or "See launcher.log."}')

    def signal_group(self, sig):
        if self.process is not None and self.process.poll() is None:
            try:
                os.killpg(self.process.pid, sig)
            except ProcessLookupError:
                pass

    def cancel(self):
        if self.process is not None and self.process.poll() is None and not self.cancelled:
            self.cancelled = True
            self.cancel_deadline = time.monotonic() + 5
            # SIGINT permits the Python parent to clean up its private state copy.
            self.signal_group(signal.SIGINT)
            self.status.set('Cancelling the isolated replay…')

    def close(self):
        if self.process is not None and self.process.poll() is None:
            if not messagebox.askyesno('Cancel experiment?', 'Stop the batch and retain completed results?', parent=self.win):
                return
        self.win.destroy()

    def destroyed(self, event):
        if event.widget is self.win:
            if self.timer is not None:
                try:
                    self.win.after_cancel(self.timer)
                except tk.TclError:
                    pass
            proc = self.process
            if proc is not None and proc.poll() is None:
                self.signal_group(signal.SIGINT)
                def reap():
                    try:
                        proc.wait(timeout=5)
                    except subprocess.TimeoutExpired:
                        try:
                            os.killpg(proc.pid, signal.SIGKILL)
                        except ProcessLookupError:
                            pass
                        proc.wait()
                threading.Thread(target=reap, daemon=True).start()


def open_batch_dialog(inspector):
    if inspector.process is not None:
        inspector.status.set('Save your native state, then stop the interactive emulator before running isolated experiments.')
        return
    existing = getattr(inspector, 'batch_dialog', None)
    if existing is not None and existing.win.winfo_exists():
        existing.win.lift()
        return
    inspector.batch_dialog = BatchDialog(inspector)
