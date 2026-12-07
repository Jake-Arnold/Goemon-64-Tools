"""ROM-free regional library tests; state fixtures only exercise headers."""
import gzip
import json
from pathlib import Path
import tempfile
import tkinter as tk
import unittest
from unittest.mock import patch

from practice.mupen_batch_library import BatchFilePicker, load_library, plan_matches, save_library, scan_folder, state_matches

USA = b'0123456789ABCDEF0123456789ABCDEF'
JP = b'FEDCBA9876543210FEDCBA9876543210'


def state_file(path, digest):
    path.write_bytes(gzip.compress(b'M64+SAVE\x00\x01\x09\x00' + digest + b'fixture payload'))
    return str(path)


def plan_file(path, region):
    path.write_text(json.dumps(dict(region=region, steps=1, watches='example u32 80001000', initial=[])))
    return str(path)


class BatchLibraryTests(unittest.TestCase):
    def test_header_and_plan_filters(self):
        with tempfile.TemporaryDirectory() as tmp:
            folder = Path(tmp)
            us = state_file(folder / 'Japan misleading.st4', USA)
            jp = state_file(folder / 'USA misleading.st4', JP)
            (folder / 'bad.st0').write_bytes(b'bad' * 50)
            (folder / 'broken.json').write_text('{')
            plan_file(folder / 'us.json', 'usa')
            plan_file(folder / 'jp.json', 'japan')
            (folder / 'summary.json').write_text(json.dumps({'region': 'japan', 'cases': []}))
            self.assertTrue(state_matches(jp, JP))
            self.assertFalse(state_matches(us, JP))
            self.assertFalse(state_matches(folder / 'bad.st0', JP))
            self.assertEqual(list(scan_folder(folder, 'state', 'japan', JP)[0]), ['USA misleading.st4'])
            self.assertEqual(list(scan_folder(folder, 'plan', 'japan')[0]), ['jp.json'])
            self.assertFalse(plan_matches(folder / 'broken.json', 'japan'))
            with patch('practice.mupen_batch_library.MAX_SCAN', 1):
                self.assertTrue(scan_folder(folder, 'plan', 'japan')[1])

    def test_preferences_are_regional_and_validated(self):
        with tempfile.TemporaryDirectory() as tmp:
            path = Path(tmp) / 'prefs.json'
            data = {'usa': {'rom': '/usa', 'state_dir': '/saves-us'}, 'japan': {'plan_dir': '/plans-jp'}}
            save_library(path, data)
            self.assertEqual(load_library(path), data)
            path.write_text(json.dumps({'format': 'goemon-batch-library-v1', 'usa': {'rom': 12, 'unknown': 'x', 'plan_dir': '/plans'}}))
            self.assertEqual(load_library(path), {'usa': {'plan_dir': '/plans'}})
            path.write_text('broken')
            self.assertEqual(load_library(path), {})

    def test_picker_switch_reopen_and_mismatch(self):
        try:
            root = tk.Tk()
        except tk.TclError as exc:
            self.skipTest(str(exc))
        try:
            root.withdraw()
            with tempfile.TemporaryDirectory() as tmp:
                folder = Path(tmp)
                us = state_file(folder / 'us.st4', USA)
                jp = state_file(folder / 'jp.st4', JP)
                up = plan_file(folder / 'us.json', 'usa')
                pp = plan_file(folder / 'jp.json', 'japan')
                settings = {r: {'rom': r, 'state_dir': tmp, 'plan_dir': tmp} for r in ('usa', 'japan')}
                save_library(folder / 'goemon-batches/library.json', settings)
                status = tk.StringVar(master=root)
                plans = []
                paths = dict(config=tmp, rom='japan', core='core')
                def identify(path):
                    if path not in ('usa', 'japan'):
                        raise ValueError('bad ROM')
                    return path, USA if path == 'usa' else JP
                with patch('practice.mupen_batch_library.rom_identity', side_effect=identify):
                    picker = BatchFilePicker(root, paths, '4', status, plans.append)
                    picker.refresh()
                    self.assertEqual((picker.key, picker.state.get(), picker.plan_path.get()), ('japan', jp, pp))
                    self.assertEqual(picker.checked_paths()['rom'], 'japan')
                    self.assertEqual(paths['rom'], 'japan')
                    picker.region.set('USA')
                    picker.change_region()
                    self.assertEqual((picker.key, picker.state.get(), plans[-1]), ('usa', us, up))
                    self.assertEqual(picker.checked_paths()['rom'], 'usa')
                    picker.state.set(jp)
                    with self.assertRaises(ValueError):
                        picker.checked_paths()
                    picker.refresh()
                    picker.rom.set('japan')
                    with self.assertRaises(ValueError):
                        picker.checked_paths()
                    picker.rom.set('usa')
                    picker.refresh()
                    picker.set_enabled(False)
                    self.assertTrue(all(str(w.cget('state')) == 'disabled' for w, _ in picker.controls))
                    picker.frame.destroy()
                    again = BatchFilePicker(root, dict(config=tmp, rom='usa'), '4', status, plans.append)
                    self.assertEqual((again.state.get(), again.plan_path.get()), (us, up))
                    again.frame.destroy()
        finally:
            root.destroy()


if __name__ == '__main__':
    unittest.main()
