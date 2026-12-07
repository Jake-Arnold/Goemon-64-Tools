import json
from pathlib import Path
from types import SimpleNamespace
import tkinter as tk
import tempfile
import unittest
from unittest.mock import patch

from practice.usa_native_scene_ui import selectable_rooms, UsaNativeSceneDialog


def atlas():
    rows = [dict(id='default:300',kind='default',source_map=None,definition=300,
                 destination=0x12C,position=[1,2,3],heading=0,mode=16),
            dict(id='12D:002',kind='exit',source_map=0x12D,exit_id=2,
                 destination=0x12C,position=[4,5,6],heading=0,mode=16)]
    return {'payload': {'rooms':[0x12C], 'entries':rows}}


class UsaNativeSceneDialogTests(unittest.TestCase):
    def test_room_choices_use_only_supported_entrances(self):
        self.assertEqual(selectable_rooms(atlas()),[0x12C])

    def test_probes_and_confirms_before_issuing_request(self):
        try:
            root = tk.Tk()
        except tk.TclError as e:
            self.skipTest(str(e))
        root.withdraw()
        try:
            with tempfile.TemporaryDirectory() as d:
                p=Path(d)/'rom.z64';p.write_bytes(b'fake')
                actions=[]
                def request(op,**args):
                    actions.append((op,args))
                    if op=='usa_scene_probe':
                        return dict(stable=True, context=[13,0x161,1,0,0,0])
                    return dict(status='reload_requested_playability_unverified')
                inspector=SimpleNamespace(root=root,session_rom=p,process=object(),
                    report=dict(region='usa',state=2,recording=False),request_live_action=request,
                    status=tk.StringVar(master=root,value=''))
                with patch('practice.usa_native_scene_ui.extract_atlas',return_value=atlas()),\
                     patch('practice.usa_native_scene_ui.messagebox.askyesno',return_value=True):
                    dialog=UsaNativeSceneDialog(inspector)
                    self.assertEqual(dialog.rooms,[0x12C])
                    self.assertIn('default:300',dialog.entrance.get())
                    dialog.reload()
                    self.assertEqual([x[0] for x in actions], ['usa_scene_probe','usa_scene_reload'])
                    self.assertEqual(actions[1][1]['destination'],0x12C)
                    self.assertEqual(actions[1][1]['spawn']['position'],(1,2,3))
                    self.assertEqual(actions[1][1]['context'],[13,0x161,1,0,0,0])
                    self.assertIn('Reload requested',dialog.note.get())
                    dialog.win.destroy()
        finally:
            root.destroy()

    def test_unstable_source_never_stages(self):
        try: root=tk.Tk()
        except tk.TclError as e: self.skipTest(str(e))
        root.withdraw()
        try:
            with tempfile.TemporaryDirectory() as d:
                p=Path(d)/'rom.z64';p.write_bytes(b'fake')
                calls=[]
                def request(op,**kw):
                    calls.append(op)
                    return dict(stable=False,context=[12,0x161,1,0,0,0])
                inspector=SimpleNamespace(root=root,session_rom=p,process=object(),
                    report=dict(region='usa',state=2,recording=False),request_live_action=request,
                    status=tk.StringVar(master=root,value=''))
                with patch('practice.usa_native_scene_ui.extract_atlas',return_value=atlas()):
                    dialog=UsaNativeSceneDialog(inspector)
                    dialog.reload()
                    self.assertEqual(calls,['usa_scene_probe'])
                    self.assertIn('not stable',dialog.note.get())
                    dialog.win.destroy()
        finally: root.destroy()

if __name__=='__main__': unittest.main()
