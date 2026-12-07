"""ROM-free private-display launcher tests."""
import os
from pathlib import Path
import shutil
import signal
import subprocess
import sys
import tempfile
import time
import unittest
from unittest.mock import patch

from practice.mupen_batch_display import background_command


class BackgroundDisplayTests(unittest.TestCase):
    def test_foreground_unchanged(self):
        command = ['python', '-m', 'practice.mupen_batch']
        with patch('practice.mupen_batch_display.shutil.which', side_effect=AssertionError):
            self.assertEqual(background_command(command, False, '/tmp'), (command, None))

    def test_missing_dependencies_and_unsupported_platform(self):
        with patch('practice.mupen_batch_display.sys.platform', 'linux'), \
             patch('practice.mupen_batch_display.shutil.which', return_value=None):
            with self.assertRaisesRegex(ValueError, 'apt install xvfb xauth'):
                background_command(['python'], True, '/tmp')
        with patch('practice.mupen_batch_display.sys.platform', 'darwin'):
            with self.assertRaisesRegex(ValueError, 'requires Linux'):
                background_command(['python'], True, '/tmp')

    def test_private_display_command_and_environment(self):
        original = {'DISPLAY': ':0', 'WAYLAND_DISPLAY': 'wayland-0', 'WAYLAND_SOCKET': '9', 'SDL_VIDEODRIVER': 'wayland'}
        command = ['python', 'a path with spaces']
        with patch.dict(os.environ, original, clear=True), \
             patch('practice.mupen_batch_display.sys.platform', 'linux'), \
             patch('practice.mupen_batch_display.shutil.which', side_effect=lambda name: '/usr/bin/' + name):
            argv, env = background_command(command, True, '/tmp/run path')
            self.assertEqual(argv, ['/usr/bin/xvfb-run', '-a', '-e', '/tmp/run path/display.log',
                                    '-s', '-screen 0 1280x720x24 -nolisten tcp', *command])
            self.assertEqual(env['SDL_VIDEODRIVER'], 'x11')
            self.assertNotIn('WAYLAND_DISPLAY', env)
            self.assertNotIn('WAYLAND_SOCKET', env)
            self.assertEqual(dict(os.environ), original)

    @unittest.skipUnless(sys.platform.startswith('linux') and all(shutil.which(n) for n in ('xvfb-run','Xvfb','xauth')), 'Linux Xvfb unavailable')
    def test_real_private_display_and_exit_code(self):
        with tempfile.TemporaryDirectory() as tmp:
            probe = 'import os, tkinter as tk; r=tk.Tk(); print(os.environ["DISPLAY"], r.winfo_screenwidth(), r.winfo_screendepth()); r.destroy(); raise SystemExit(2)'
            with patch.dict(os.environ, {'DISPLAY': ':9876', 'WAYLAND_DISPLAY': 'fake'}):
                argv, env = background_command([sys.executable, '-c', probe], True, tmp)
                result = subprocess.run(argv, env=env, capture_output=True, text=True, timeout=20)
                self.assertEqual(result.returncode, 2, result.stderr)
                self.assertNotIn(':9876', result.stdout)
                self.assertIn('1280 24', result.stdout)
                self.assertEqual(os.environ['DISPLAY'], ':9876')

    @unittest.skipUnless(sys.platform.startswith('linux') and all(shutil.which(n) for n in ('xvfb-run','Xvfb','xauth')), 'Linux Xvfb unavailable')
    def test_process_group_cancellation(self):
        with tempfile.TemporaryDirectory() as tmp:
            ready = Path(tmp) / 'ready'
            probe = 'import os,sys,time; from pathlib import Path; Path(sys.argv[1]).write_text(os.environ["DISPLAY"]); time.sleep(60)'
            argv, env = background_command([sys.executable, '-c', probe, str(ready)], True, tmp)
            proc = subprocess.Popen(argv, env=env, start_new_session=True, stdout=subprocess.DEVNULL, stderr=subprocess.DEVNULL)
            try:
                deadline = time.monotonic() + 10
                while not ready.exists() and proc.poll() is None and time.monotonic() < deadline:
                    time.sleep(.05)
                self.assertTrue(ready.exists(), 'Private display did not start')
                display = ready.read_text()
                os.killpg(proc.pid, signal.SIGINT)
                proc.wait(timeout=5)
                self.assertNotEqual(proc.returncode, 0)
                socket = Path('/tmp/.X11-unix') / ('X' + display[1:])
                deadline = time.monotonic() + 5
                while socket.exists() and time.monotonic() < deadline:
                    time.sleep(.05)
                self.assertFalse(socket.exists(), 'Private display still running')
            finally:
                if proc.poll() is None:
                    os.killpg(proc.pid, signal.SIGKILL)
                    proc.wait(timeout=5)


if __name__ == '__main__':
    unittest.main()
