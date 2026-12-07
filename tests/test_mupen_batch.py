"""ROM-free replay/validation tests; a fake API never proves emulator timing."""
import gzip
import hashlib
import json
from pathlib import Path
from queue import Queue
from types import SimpleNamespace
import tempfile
import unittest
from unittest.mock import patch

from practice.mupen_batch import (prepare_plan, verify_state, replay, compare_rules,
                                 timeline_inputs, run_suite)
from practice.mupen_native import ADVANCE, EXECUTE, STOP, PAUSED, RUNNING, STOPPED


def plan():
    return dict(region='japan',steps=125,watches='counter u32 80001000',
                initial=[dict(watch='counter',equals=0)],timeline=['1 A 0 0','120 START 0 0'],
                cases=[dict(name='control',timeline=['120 - 0 0'])],
                sweep=dict(first=60,last=61,input='START 0 0'),
                assertions=[dict(step=125,watch='counter',equals=125)])


class FakeCore:
    def __init__(self,args,on_state,on_frame,on_load):
        self.args=args;self.state=on_state;self.frame=on_frame;self.load=on_load
        self.queue=Queue();self.word=-1;self.buttons=0;self.closed=False
        self.history=[]
    def queue_state_load(self,path):
        self.path=path
    def set_input(self,b,x,y):
        self.buttons=b;return True
    def polls(self):return 1
    def read_watch(self,w):return self.word
    def cmd(self,op):
        if op==EXECUTE:
            self.state(RUNNING);self.frame(99)  # ignore pre-load render
            self.word=self.args.initial
            self.load(self.args.load)
            while True:
                cmd=self.queue.get(timeout=5)
                if cmd==STOP:break
                self.word+=1;self.history.append(self.buttons);self.frame(self.word)
                if self.args.extra and self.word==1:self.frame(1234)
                self.state(PAUSED)
            self.state(STOPPED)
        elif op==ADVANCE:
            self.state(RUNNING);self.queue.put(op)
        elif op==STOP:self.queue.put(op)
        else:raise AssertionError(op)
    def close(self):self.closed=True


class BatchTests(unittest.TestCase):
    def test_timeline_chunk_offsets_and_controls(self):
        p=prepare_plan(plan(),'japan')
        self.assertEqual([c['name'] for c in p['cases']],['control','sweep-60','sweep-61'])
        for i,case in enumerate(p['cases']):
            self.assertEqual(len(case['inputs']),125)
            self.assertEqual(case['inputs'][0]['buttons'],32768)
            self.assertEqual(case['inputs'][119]['buttons'],0 if i==0 else 4096)
        self.assertEqual(p['cases'][1]['inputs'][59]['buttons'],4096)
        self.assertEqual(p['cases'][2]['inputs'][60]['buttons'],4096)
        self.assertEqual(p['cases'][2]['inputs'][59]['buttons'],0)
    def test_reject_bad_plan(self):
        for field,value in [('region','usa'),('steps',601),('initial',[]),('watches',''),
                            ('sweep',dict(first=1,last=126,input='A 0 0')),
                            ('timeline',['1 A 0 0','1 B 0 0']),
                            ('cases',[dict(name='../outside')]),
                            ('assertions',[dict(step=1,watch='missing',equals=0)])]:
            p=plan();p[field]=value
            with self.subTest(field=field),self.assertRaises(ValueError):prepare_plan(p,'japan')
    def test_explicit_case_roles_and_legacy_default(self):
        p=plan()
        self.assertEqual(prepare_plan(p,'japan')['cases'][0]['role'],'experiment')
        p['cases'][0]['role']='control';p['sweep']['role']='candidate'
        self.assertEqual([c['role'] for c in prepare_plan(p,'japan')['cases']],['control','candidate','candidate'])
        p['sweep']['role']='confirmed'
        with self.assertRaises(ValueError):prepare_plan(p,'japan')

    def test_state_header_region_and_hash(self):
        rom=b'\x80\x37\x12\x40'+bytes(12)
        with tempfile.TemporaryDirectory() as d:
            p=Path(d)/'input.st4'
            h=b'M64+SAVE\x00\x01\x09\x00'+hashlib.md5(rom).hexdigest().upper().encode()
            p.write_bytes(gzip.compress(h+b'fixture'))
            digest,data=verify_state(p,rom)
            self.assertEqual(digest,hashlib.sha256(data).hexdigest())
            with self.assertRaises(ValueError):verify_state(p,rom+b'xxxx')
            p.write_bytes(gzip.compress(h[:11]+b'\x01'+h[12:]))
            with self.assertRaises(ValueError):verify_state(p,rom)
            p.write_bytes(b'X'*44)
            with self.assertRaises(OSError):verify_state(p,rom)
    def test_first_frame_and_multi_chunk_replay(self):
        p=prepare_plan(plan(),'japan');case=p['cases'][1];cores=[]
        def factory(*args,**kwargs):
            c=FakeCore(*args,**kwargs);cores.append(c);return c
        updates=[]
        r=replay(SimpleNamespace(initial=0,load=1,extra=False),p,case,'private.st4',factory,
                 progress=lambda frames,phase:updates.append((frames,phase)))
        self.assertEqual(updates,[(1,'replaying'),(61,'replaying'),(121,'replaying'),(125,'replaying'),(125,'finalizing')])
        self.assertEqual(r['status'],'passed',r)
        self.assertEqual(r['initial'],{'counter':0})
        self.assertEqual([row['counter'] for row in r['rows']],list(range(1,126)))
        self.assertEqual(cores[0].history,[v['buttons'] for v in case['inputs']])
        self.assertTrue(cores[0].closed)
        self.assertEqual(cores[0].buttons,0)
    def test_failure_and_extra_callback(self):
        p=prepare_plan(plan(),'japan');case=p['cases'][0]
        for initial,load,extra in [(1,1,False),(0,0,False),(0,1,True)]:
            with self.subTest(initial=initial,load=load,extra=extra):
                r=replay(SimpleNamespace(initial=initial,load=load,extra=extra),p,case,'private.st4',FakeCore)
                self.assertEqual(r['status'],'error',r)
        case['assertions']=[dict(step=125,watch='counter',equals=0)]
        r=replay(SimpleNamespace(initial=0,load=1,extra=False),p,case,'private.st4',FakeCore)
        self.assertEqual(r['status'],'assertion_failed')
        self.assertEqual(r['failures'][0]['actual'],125)
    def test_suite_isolates_cases_and_preserves_input(self):
        rom=b'\x80\x37\x12\x40'+bytes(12)
        with tempfile.TemporaryDirectory() as d:
            root=Path(d);game=root/'game.z64';game.write_bytes(rom)
            state=root/'input.st4'
            state.write_bytes(gzip.compress(b'M64+SAVE\x00\x01\x09\x00'+hashlib.md5(rom).hexdigest().upper().encode()+b'fixture'))
            source=state.read_bytes();p=root/'plan.json';p.write_text(json.dumps(plan()))
            args=SimpleNamespace(rom=str(game),state=str(state),plan=str(p),output=str(root/'results'),timeout=10,
                                 **{k:str(game) for k in ('core','gfx','audio','input','rsp','data')})
            configs=[]
            def child(cmd,**kwargs):
                from subprocess import CompletedProcess, TimeoutExpired
                config=Path(cmd[cmd.index('--config')+1]);configs.append(config)
                self.assertEqual(Path(cmd[cmd.index('--state')+1]).read_bytes(),source)
                telemetry=json.loads(Path(cmd[cmd.index('--progress')+1]).read_text())
                self.assertEqual((telemetry['case_index'],telemetry['case_count'],telemetry['frames'],telemetry['steps'],telemetry['phase']),(len(configs),3,0,125,'starting'))
                if len(configs)==2:raise TimeoutExpired(cmd,10)
                result=Path(cmd[cmd.index('--result')+1]);spec=json.loads(Path(cmd[cmd.index('--worker')+1]).read_text());rows=[dict(serial=i+1,counter=i+1,**sample) for i,sample in enumerate(spec['case']['inputs'])];result.write_text(json.dumps(dict(status='passed',rows=rows,initial={'counter':0})))
                return CompletedProcess(cmd,0)
            with patch('practice.mupen_batch.identify_rom',return_value=SimpleNamespace(key='japan')), \
                 patch('practice.mupen_batch.subprocess.run',side_effect=child):
                self.assertEqual(run_suite(args),1)
            self.assertEqual(len(set(configs)),3)
            self.assertEqual(state.read_bytes(),source)
            summary=json.loads((root/'results/summary.json').read_text())
            self.assertEqual([c['status'] for c in summary['cases']],['passed','error','passed'])
            self.assertEqual([c['role'] for c in summary['cases']],['experiment']*3)
            self.assertIn('error',summary['cases'][1])
            self.assertFalse((root/'results/summary.json.tmp').exists())
            self.assertTrue(all(not p.exists() for p in configs))

    def test_all_and_missing_watch_fail_closed(self):
        r=[{'x':0},{'x':None}]
        self.assertEqual(compare_rules([dict(watch='x',step='all',equals=0)],r)[0]['step'],2)
        self.assertTrue(compare_rules([dict(watch='x',step=3,equals=0)],r))
        self.assertFalse(compare_rules([dict(watch='x',step='any',equals=0)],r))
        self.assertTrue(compare_rules([dict(watch='x',step='any',equals=1)],r))
        p=plan(); p['sweep']['assertions']=[dict(watch='counter',step='any',equals=3)]
        self.assertEqual(prepare_plan(p,'japan')['cases'][1]['assertions'],p['sweep']['assertions'])


if __name__=='__main__':unittest.main()
