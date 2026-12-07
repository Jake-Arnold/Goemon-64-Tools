import json
from pathlib import Path
import tempfile
import unittest
from unittest.mock import patch

from practice.mupen_batch_progress import describe_progress, plan_mode, publish_progress


class BatchProgressTests(unittest.TestCase):
    def test_atomic_updates_and_nonfatal_io_error(self):
        with tempfile.TemporaryDirectory() as directory:
            path = Path(directory) / 'progress.json'
            publish_progress(path, {'frames': 1})
            self.assertEqual(json.loads(path.read_text()), {'frames': 1})
            publish_progress(path, {'frames': 61})
            self.assertEqual(json.loads(path.read_text()), {'frames': 61})
            self.assertFalse(path.with_suffix('.tmp').exists())
            with patch.object(Path, 'replace', side_effect=OSError('disk error')):
                publish_progress(path, {'frames': 121})
            self.assertEqual(json.loads(path.read_text()), {'frames': 61})

    def test_live_and_stale_progress(self):
        snap = dict(case_index=2, case_count=45, case='paired-94', frames=240, steps=480, phase='replaying')
        fraction, text = describe_progress(snap, 1, 45, 30, 0)
        self.assertEqual(fraction, 1.5)
        self.assertIn('Case 2/45: paired-94', text)
        self.assertIn('Frame 240/480', text)
        self.assertIn('Est. remaining', text)
        self.assertIn('No progress update for 20s', describe_progress(snap, 1, 45, 50, 20)[1])
        self.assertEqual(describe_progress(snap, 2, 45, 50, 0)[0], 2)
        self.assertEqual(describe_progress(None, 0, 45, 2, 0)[0], 0)
        snap.update(frames=480, phase='finalizing')
        self.assertLess(describe_progress(snap, 1, 45, 30, 0)[0], 2)
        self.assertIn('Checking assertions', describe_progress(snap, 1, 45, 30, 0)[1])
        self.assertEqual(describe_progress(snap, 45, 45, 100, 0)[0], 45)

    def test_explicit_cases_not_mislabeled(self):
        self.assertIn('Explicit cases: 2', plan_mode({'cases': [{}, {}]}))
        self.assertIn('Timing sweep: START', plan_mode({'sweep': {'input': 'START 0 0'}}))
