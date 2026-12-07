"""ROM-free launcher tests; no Mupen core is launched."""
import json
from pathlib import Path
import tempfile
import sys
import tkinter as tk
from types import SimpleNamespace
import unittest
from unittest.mock import patch

from practice.mupen_batch import PATH_KEYS
from tests.test_mupen_batch_library import JP, state_file
from practice.mupen_batch_library import save_library
from practice.mupen_batch_ui import BatchDialog, batch_command, default_state, sweep_plan, state_directory, result_label, result_detail


def example_plan():
    return dict(region='japan', steps=10, watches='example u32 80001000',
                initial=[dict(watch='example', equals=0)],
                assertions=[dict(watch='example', step='all', equals=0)],
                timeline=['1 A 0 0'], cases=[dict(name='reference')],
                sweep=dict(first=3, last=5, input='START 0 0'))


class BatchLauncherTests(unittest.TestCase):
    def test_labels_distinguish_evidence_and_errors(self):
        for role, label in [('control','Control passed'),('reference','Reference matched'),('candidate','Candidate matched'),('experiment','Assertions passed')]:
            self.assertEqual(result_label(dict(role=role,status='passed')),label)
        self.assertEqual(result_label(dict(role='candidate',status='passed'),True),'Repeat mismatch')
        self.assertEqual(result_label(dict(role='candidate',status='error')),'Execution error')
        self.assertIn('not proof',result_detail(dict(status='passed')))
        self.assertIn('observed 1',result_detail(dict(status='assertion_failed',first_failure=dict(watch='counter',step=5,expected=0,actual=1))))

    def test_sweep_retains_reference_and_initial_assertions(self):
        source = example_plan()
        plan, count = sweep_plan(source, '2', '6')
        self.assertEqual(count, 6)
        self.assertEqual(plan['initial'], source['initial'])
        self.assertEqual(plan['assertions'], source['assertions'])
        self.assertEqual(plan['cases'], source['cases'])
        self.assertEqual(source['sweep']['first'], 3)
        with self.assertRaises(ValueError):
            sweep_plan(source, '0', '6')

    def test_slot_preselection_and_cli_inheritance(self):
        with tempfile.TemporaryDirectory() as tmp:
            root = Path(tmp)
            directory = state_directory(root)
            directory.mkdir(parents=True)
            state = directory / 'Game.st4'
            state.touch()
            self.assertEqual(default_state(root, 4), str(state))
            (directory / 'Other.st4').touch()
            self.assertEqual(default_state(root, 4), '')
            paths = {}
            for key in PATH_KEYS:
                p = root / key
                p.touch()
                paths[key] = str(p)
            plan = root / 'plan.json'
            plan.write_text(json.dumps(example_plan()))
            command = batch_command(paths, str(state), str(plan), root / 'results')
            for key in PATH_KEYS:
                self.assertEqual(command[command.index('--' + key) + 1], paths[key])
            self.assertNotIn('--config', command)
            self.assertFalse((root / 'results').exists())

    @patch('practice.mupen_batch_library.rom_identity', return_value=('japan', JP))
    def test_dialog_import_run_and_results(self, identify):
        try:
            root = tk.Tk()
        except tk.TclError as exc:
            self.skipTest(str(exc))
        try:
            root.withdraw()
            with tempfile.TemporaryDirectory() as tmp:
                directory = Path(tmp)
                paths = dict(config=tk.StringVar(value=tmp))
                for key in PATH_KEYS:
                    p = directory / key
                    p.touch()
                    paths[key] = tk.StringVar(value=str(p))
                state = directory / 'test.st0'
                state_file(state, JP)
                plan = directory / 'plan.json'
                plan.write_text(json.dumps(example_plan()))
                save_library(directory / 'goemon-batches/library.json', {'japan': {'rom': paths['rom'].get(), 'state_dir': tmp, 'plan_dir': tmp}})
                inspector = SimpleNamespace(root=root, paths=paths, process=None)
                dialog = BatchDialog(inspector)
                self.assertEqual(dialog.picker.key, 'japan')
                self.assertEqual(dialog.state.get(), str(state))
                self.assertEqual(dialog.plan_path.get(), str(plan))
                dialog.state.set(str(state))
                dialog.load_plan(str(plan))
                dialog.first.set('2')
                dialog.last.set('4')
                dialog.picker.refresh()
                self.assertEqual((dialog.first.get(), dialog.last.get()), ('2', '4'))
                self.assertEqual(dialog.background.get(), sys.platform.startswith('linux'))
                dialog.background.set(True)
                with patch('practice.mupen_batch_ui.background_command', return_value=(['private-display-probe'], {'SDL_VIDEODRIVER':'x11'})) as wrapper, \
                     patch('practice.mupen_batch_ui.subprocess.Popen') as popen:
                    popen.return_value.poll.return_value = None
                    dialog.run()
                    self.assertIsNotNone(dialog.process)
                    self.assertFalse(dialog.picker.enabled)
                    self.assertTrue(popen.call_args.kwargs['start_new_session'])
                    self.assertEqual(popen.call_args.args[0], ['private-display-probe'])
                    self.assertEqual(popen.call_args.kwargs['env'], {'SDL_VIDEODRIVER':'x11'})
                    self.assertTrue(wrapper.call_args.args[1])
                    self.assertEqual(str(dialog.background_check.cget('state')), 'disabled')
                    saved = json.loads((dialog.run_dir / 'plan.json').read_text())
                    self.assertEqual(saved['sweep']['first'], 2)
                    results = dialog.run_dir / 'results'
                    results.mkdir()
                    (results / 'progress.json').write_text(json.dumps(dict(
                        case_index=1, case_count=4, case='reference', frames=6, steps=10, phase='replaying')))
                    dialog.win.after_cancel(dialog.timer)
                    dialog.poll()
                    self.assertIn('Frame 6/10', dialog.progress_text.get())
                    self.assertAlmostEqual(float(dialog.progress_bar.cget('value')), .6)
                    self.assertTrue(all(str(e.cget('state')) == 'disabled' for e in dialog.bounds))
                    (results / 'summary.json').write_text(json.dumps(dict(cases=[dict(case='reference', status='passed', seconds=1)])))
                    dialog.win.after_cancel(dialog.timer)
                    popen.return_value.poll.return_value = 1
                    dialog.poll()
                    self.assertTrue(dialog.picker.enabled)
                    self.assertIn('Background | Run ended | Completed 1/4', dialog.progress_text.get())
                    self.assertEqual(str(dialog.background_check.cget('state')), 'normal' if sys.platform.startswith('linux') else 'disabled')
                    self.assertEqual(float(dialog.progress_bar.cget('value')), 1)
                    self.assertTrue(all(str(e.cget('state')) == 'normal' for e in dialog.bounds))
                    self.assertEqual(len(dialog.table.get_children()), 1)
                    dialog.table.selection_set('reference');dialog.show_case()
                    self.assertIn('not proof',dialog.case_detail.get())
                    self.assertIn('Batch stopped (exit 1)', dialog.status.get())
                    self.assertIn('display.log', dialog.status.get())
                dialog.win.destroy()
        finally:
            root.destroy()


if __name__ == '__main__':
    unittest.main()
