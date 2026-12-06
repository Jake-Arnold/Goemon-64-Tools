"""One-click input mapping and actual Tk button dispatch (no emulator)."""
import tkinter as tk
import unittest

from practice.frame_step_buttons import build_frame_input_controls, next_input
from practice.pj64_frame_control import BUTTONS


class FrameStepButtonsTests(unittest.TestCase):
    def test_every_button_is_exact_and_neutral_releases_stick(self):
        for name, mask in BUTTONS.items():
            with self.subTest(name=name):
                self.assertEqual(next_input(name, '-40', '70'),
                                 dict(buttons=mask, x=-40, y=70))
        self.assertEqual(next_input(None, '80', '-80'), dict(buttons=0, x=0, y=0))
        with self.assertRaises(ValueError):
            next_input('invalid', 0, 0)
        with self.assertRaises(ValueError):
            next_input('A', 81, 0)

    def test_each_widget_dispatches_only_its_own_button(self):
        try:
            root = tk.Tk()
        except tk.TclError as exc:
            self.skipTest(str(exc))
        try:
            root.withdraw()
            held = {name: tk.BooleanVar(master=root, value=True) for name in BUTTONS}
            calls = []
            controls = build_frame_input_controls(root, held, calls.append)
            for name in (None, *BUTTONS):
                controls[name].invoke()
            self.assertEqual(calls, [None, *BUTTONS])
            self.assertTrue(all(var.get() for var in held.values()))
        finally:
            root.destroy()
