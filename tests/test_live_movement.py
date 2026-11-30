"""Synthetic read-only movement monitor tests (no retail code or game RAM)."""
import hashlib
import struct
import unittest
from unittest.mock import patch

from practice.address_registry import guest_address
from practice.live_movement import FIELDS, OVERLAYS, sample_movement
from practice.mupen_native import Inspector, RUNNING, STOPPED


class LiveMovementTests(unittest.TestCase):
    def setup_memory(self, region):
        memory = {}
        def static(name, width, value):
            memory[guest_address(f'crosswalk:{region}:static:{name}', region=region, width=width)] = value
        static('engine_state', 1, 0x0D); static('loading_word', 4, 0)
        static('scene_phase', 1, 1); static('scene_transition', 1, 0)
        static('current_scene', 2, 0x12); static('character_index', 4, 1)
        task, obj, ctx = 0x80160000, 0x80160200, 0x80160400
        start, end, sigs = OVERLAYS[region]
        fake = b'\x12\x34\x56\x78' * 16
        self.overlay = (start, end, tuple((addr, hashlib.sha256(fake).hexdigest()) for addr, _ in sigs))
        for addr, _ in sigs:
            for i in range(0, 64, 4): memory[addr+i] = 0x12345678
        for name, value in [('task', task), ('object', obj)]:
            memory[guest_address(f'research:movement_{region}_{name}_slot_20261129', region=region, width=4)] = value
        memory.update({task+0x18:obj, task+0x60:1, task+0x5C:ctx, task+0x0C:start, start:1})
        roots = {'T':task, 'O':obj, 'C':ctx}
        for _, (root, off, kind) in FIELDS.items(): memory[roots[root]+off] = 0
        def f(addr, value): memory[addr] = int.from_bytes(struct.pack('>f', value), 'big')
        f(task+0x68, 3); f(task+0x70, 4); f(task+0x6C, -12)
        f(ctx+0xB0, -12); f(task+0xE4, 10); memory[task+0x94] = 1024
        return memory, task, obj, ctx

    def test_both_regions_and_mode_dependent_values(self):
        for region in ('usa','japan'):
            with self.subTest(region=region):
                m, _, _, _ = self.setup_memory(region)
                with patch.dict(OVERLAYS, {region:self.overlay}):
                    values = sample_movement(lambda a,w:m.get(a),region)['values']
                self.assertEqual(values['native_magnitude'], -12)
                self.assertEqual(values['horizontal_movement'], 5)
                self.assertEqual(values['movement_3d'], 13)
                self.assertEqual(values['limit_percent'], 50)
                self.assertIsNone(values['direction_degrees'])

    def test_guards_and_nonfinite(self):
        region = 'japan'; m,t,o,c = self.setup_memory(region)
        with patch.dict(OVERLAYS,{region:self.overlay}):
            for address, bad in [(t+0x18, o+4), (t+0x60, 2), (t+0x5C, 0), (t+0x0C, 0x80000000), (self.overlay[2][0][0], 0)]:
                old=m[address]; m[address]=bad
                self.assertEqual(sample_movement(lambda a,w:m.get(a),region)['values'],{})
                m[address]=old
            m[c+0xB0]=0x7FC00000
            self.assertIsNone(sample_movement(lambda a,w:m.get(a),region)['values']['native_magnitude'])
            address=guest_address('crosswalk:japan:static:loading_word',region=region,width=4)
            m[address]=1
            self.assertEqual(sample_movement(lambda a,w:m.get(a),region)['values'],{})

    def test_native_movement_preserves_input_and_skips_load_callbacks(self):
        from practice.native_state_control import LOAD_COMPLETE
        region='japan';m,_,_,_=self.setup_memory(region)
        class Core:
            def read_word(self,a,w):return m.get(a)
            def polls(self):return 1
        with patch.dict(OVERLAYS,{region:self.overlay}):
            i=Inspector([],region);i.core=Core();i.state_changed(RUNNING)
            i.input=dict(buttons=0,x=80,y=0);i.frame(1)
            sample=i.report()['movement']
            self.assertEqual(sample['requested_input'],i.input)
            self.assertEqual(sample['input_mode'],'scripted')
            i.physical_mode=True;i.frame(2)
            sample=i.report()['movement']
            self.assertEqual(sample['input_mode'],'physical')
            self.assertIsNone(sample['requested_input'])
            i.state_job_expected=LOAD_COMPLETE
            with patch('practice.mupen_native.sample_movement') as sampler:
                i.frame(3)
                sampler.assert_not_called()
            self.assertIsNone(i.report()['movement'])
            i.state_job_expected=None;i.movement_epoch+=1;i.frame(4)
            self.assertEqual(i.report()['movement']['epoch'],1)
            self.assertEqual(i.report()['rows'],[])

    def test_identity_change_during_read_and_disconnect(self):
        region='usa';m,t,o,c=self.setup_memory(region); n=0
        def read(a,w):
            nonlocal n
            if a==t+0x60:
                n+=1
                if n>1:return 2
            return m.get(a)
        with patch.dict(OVERLAYS,{region:self.overlay}):
            self.assertEqual(sample_movement(read,region)['values'],{})
            class Core:
                def read_word(self,a,w):return m.get(a)
                def polls(self):return 1
            i=Inspector([],region);i.core=Core();i.state_changed(RUNNING);i.frame(1)
            self.assertEqual(i.report()['movement']['values']['horizontal_movement'],5)
            self.assertEqual(i.report()['rows'],[])
            i.state_changed(STOPPED);self.assertIsNone(i.report()['movement'])


class MonitorCaptureTests(unittest.TestCase):
    def test_capture_epoch_and_session_break_repeated_serial(self):
        from practice.live_movement_ui import MonitorCapture
        c=MonitorCapture('native');c.start(0)
        r=dict(region='japan',serial=3,epoch=0,session_generation=1,
               input_mode='scripted',requested_input=dict(buttons=0,x=80,y=0),
               values={'movement_limit':2.8})
        c.observe(r,'baseline',0.1);c.observe(r,'baseline',0.2)
        c.observe(dict(r,epoch=1),'baseline',0.3)
        c.observe(dict(r,epoch=1,session_generation=2),'baseline',0.4)
        rows=c.report()['rows']
        self.assertEqual([row['repeated_serial'] for row in rows],[False,True,False,False])
        self.assertEqual(rows[0]['requested_input']['x'],80)

    def test_capture_preserves_limit_gaps_and_serials(self):
        from practice.live_movement_ui import MonitorCapture
        c = MonitorCapture('attached polling')
        c.start(10)
        r = {'region':'japan','serial':1,'values':{'movement_limit':1.4,'horizontal_movement':1.6}}
        c.observe(r,'baseline',10.1)
        r['values']['movement_limit']=2.8
        c.observe(r,'wall contact',10.2)
        c.observe({'status':'unavailable'},'exit',10.3)
        c.active=False
        c.observe(r,'exit',10.4)
        rows=c.report()['rows']
        self.assertEqual(len(rows),3)
        self.assertAlmostEqual(rows[0]['elapsed_seconds'],0.1)
        self.assertEqual(rows[0]['values']['movement_limit'],1.4)
        self.assertEqual(rows[1]['values']['movement_limit'],2.8)
        self.assertTrue(rows[1]['repeated_serial'])
        self.assertEqual(rows[2]['values'],{})
        self.assertFalse(rows[2]['repeated_serial'])
        self.assertEqual(rows[1]['phase'],'wall contact')
        c.start(20)
        self.assertEqual(c.rows,[])
        with patch('practice.live_movement_ui.MAX_CAPTURE_SAMPLES',2):
            c.observe({},'unmarked',20.1)
            c.observe({},'unmarked',20.2)
            c.observe({},'unmarked',20.3)
        self.assertFalse(c.active)
        self.assertEqual(len(c.rows),2)


class LiveMonitorUiTests(unittest.TestCase):
    def test_direct_capture_export_without_frame_inspector(self):
        import json
        import tempfile
        from pathlib import Path
        import tkinter as tk
        from tkinter import ttk
        from practice.live_movement_ui import open_live_movement
        try: root=tk.Tk()
        except tk.TclError as exc:self.skipTest(str(exc))
        try:
            root.withdraw()
            report={'region':'japan','status':'Ready','values':{'movement_limit':2.8,'horizontal_movement':3.19643}}
            win=open_live_movement(root,lambda:report,lambda:None,boundary='Attached polling')
            buttons={w.cget('text'):w for f in win.winfo_children() for w in f.winfo_children() if isinstance(w,ttk.Button)}
            buttons['Start capture'].invoke()
            root.after(230,root.quit);root.mainloop()
            buttons['Stop capture'].invoke()
            with tempfile.TemporaryDirectory() as tmp:
                path=Path(tmp)/'capture.json'
                with patch('practice.live_movement_ui.filedialog.asksaveasfilename',return_value=str(path)):
                    buttons['Save capture JSON'].invoke()
                saved=json.loads(path.read_text())
                self.assertEqual(saved['schema'],'goemon-live-movement-v1')
                self.assertEqual(saved['rows'][0]['values']['movement_limit'],2.8)
                self.assertEqual(saved['rows'][0]['values']['horizontal_movement'],3.19643)
            win.destroy();root.update()
        finally:root.destroy()

    def test_live_without_capture_and_unavailable_clears(self):
        import tkinter as tk
        from tkinter import ttk
        from practice.live_movement_ui import open_live_movement
        try: root=tk.Tk()
        except tk.TclError as exc:self.skipTest(str(exc))
        try:
            root.withdraw()
            report={'region':'japan','status':'Ready','values':{'native_magnitude':3.5,'horizontal_movement':2.5}}
            win=open_live_movement(root,lambda:report,lambda:None,boundary='Synthetic poll')
            tree=next(w for f in win.winfo_children() for w in f.winfo_children() if isinstance(w,ttk.Treeview))
            self.assertEqual(tree.item('native_magnitude','values')[1],'3.5')
            report['values']={}
            root.after(230,root.quit);root.mainloop()
            self.assertEqual(tree.item('native_magnitude','values')[1],'—')
            win.destroy();root.update()
        finally:root.destroy()


if __name__=='__main__':unittest.main()
