"""Experimental isolated Mupen64Plus 2.6.0 savestate replay and timing sweeps.

Each attempt runs a fresh native core process/config, queues a native state
before EXECUTE, and records only after successful LOAD_COMPLETE. Read-only
watches and explicit controller inputs; no guest writes or game assets.
"""
from __future__ import annotations

import argparse
import gzip
import hashlib
import json
import math
from pathlib import Path
import subprocess
import sys
import threading
import time
import tempfile

from practice.entrances import canonical_rom
from practice.game_versions import identify_rom
from practice.mupen_native import (ADVANCE, EXECUTE, STOP, PAUSED, NEUTRAL,
                                   Inspector, NativeCore, parse_watches)
from practice.pj64_frame_control import parse_inputs
from practice.mupen_batch_progress import publish_progress

MAX_STEPS = 600
MAX_CASES = 256
MAX_STATE_BYTES = 32 * 1024 * 1024
PATH_KEYS = ('rom', 'core', 'gfx', 'audio', 'input', 'rsp', 'data')
CASE_ROLES = ('experiment', 'reference', 'control', 'candidate')


def verify_state(path, rom):
    """Validate the native v1.9 header/ROM identity and hash original file.

    The core still validates the rest of the file at load time. A truncated or
    corrupt file can pass this header check, never the completion check.
    """
    path = Path(path).resolve(strict=True)
    if not path.is_file() or not 44 <= path.stat().st_size <= MAX_STATE_BYTES:
        raise ValueError('Expected bounded native Mupen savestate file')
    data = path.read_bytes()
    # Verify the exact bytes read, rather than opening a second time for header.
    import io
    with gzip.GzipFile(fileobj=io.BytesIO(data)) as f:
        header = f.read(44)
    expected = hashlib.md5(canonical_rom(rom)).hexdigest().upper().encode('ascii')
    if (len(header) != 44 or header[:12] != b'M64+SAVE\x00\x01\x09\x00'
            or header[12:44].upper() != expected):
        raise ValueError('Expected native v1.9 savestate for the exact selected ROM')
    return hashlib.sha256(data).hexdigest(), data


def read_json(path):
    path = Path(path)
    if path.stat().st_size > 1024 * 1024:
        raise ValueError('Plan exceeds 1 MiB')
    return json.loads(path.read_text(encoding='utf-8'))


def check_rules(rules, names, steps, initial=False):
    if not isinstance(rules, list) or len(rules) > 64:
        raise ValueError('Expected a list of up to 64 assertions')
    for rule in rules:
        if not isinstance(rule, dict):
            raise ValueError('Assertion must be an object')
        required = {'watch', 'equals'} if initial else {'watch', 'equals', 'step'}
        if set(rule) != required or rule['watch'] not in names:
            raise ValueError('Assertion must reference a defined watch')
        value = rule['equals']
        if type(value) not in (int, float) or not math.isfinite(value):
            raise ValueError('Assertion must use a finite numeric value')
        if not initial and rule['step'] not in ('all','any') and (type(rule['step']) is not int or not 1 <= rule['step'] <= steps):
            raise ValueError('Assertion step must be 1..steps, all or any')
    return rules


def timeline_inputs(lines, steps):
    # Existing Frame Inspector syntax, but bounded to 600 samples. Reuse its
    # parser in chunks so the normal 60-sample UI protocol stays unchanged.
    if not isinstance(lines, list) or any(not isinstance(line, str) for line in lines):
        raise ValueError('Timeline must be a list of strings')
    chunks = [[] for _ in range((steps + 59) // 60)]
    seen = set()
    for line in lines:
        parts = line.split()
        if len(parts) != 4:
            raise ValueError('Timeline requires: step buttons x y')
        index = int(parts[0])
        if not 1 <= index <= steps or index in seen:
            raise ValueError('Duplicate or out-of-range timeline step')
        seen.add(index)
        chunk, off = divmod(index - 1, 60)
        chunks[chunk].append(' '.join([str(off + 1), *parts[1:]]))
    return [sample for index, chunk in enumerate(chunks)
            for sample in parse_inputs('\n'.join(chunk), min(60, steps-index*60), NEUTRAL)]


def prepare_plan(plan, region):
    if not isinstance(plan, dict) or set(plan) - {'region','steps','watches','initial','timeline','cases','sweep','assertions'}:
        raise ValueError('Unknown plan fields')
    if plan.get('region') != region:
        raise ValueError('Plan region does not match selected ROM')
    steps = plan.get('steps')
    if type(steps) is not int or not 1 <= steps <= MAX_STEPS:
        raise ValueError('Expected 1..600 core frames')
    watches = plan.get('watches')
    names = {w['name'] for w in parse_watches(watches, region)}
    if not names:
        raise ValueError('At least one watch required')
    initial = check_rules(plan.get('initial', []), names, steps, initial=True)
    if not initial:
        raise ValueError('At least one initial-state assertion required')
    base = timeline_inputs(plan.get('timeline', []), steps)
    common = check_rules(plan.get('assertions', []), names, steps)
    raw_cases = plan.get('cases', [])
    if not isinstance(raw_cases, list):
        raise ValueError('Cases must be a list')
    cases = list(raw_cases)
    if 'sweep' in plan:
        sweep = plan['sweep']
        if not isinstance(sweep, dict) or not {'first','last','input'} <= set(sweep) or set(sweep)-{'first','last','input','assertions','role'}:
            raise ValueError('Sweep requires first, last and input')
        first,last = sweep['first'],sweep['last']
        if type(first) is not int or type(last) is not int or not 1 <= first <= last <= steps:
            raise ValueError('Invalid sweep bounds')
        if not isinstance(sweep['input'],str):
            raise ValueError('Sweep input must be buttons x y')
        sweep_rules=check_rules(sweep.get('assertions',common),names,steps)
        cases.extend({'name':f'sweep-{i}', 'timeline':[f'{i} {sweep["input"]}'],
                      'assertions':sweep_rules, 'role':sweep.get('role','experiment')} for i in range(first,last+1))
    if not 1 <= len(cases) <= MAX_CASES:
        raise ValueError('Expected 1..256 cases')
    import re
    result = []
    used = set()
    for case in cases:
        if not isinstance(case, dict) or set(case)-{'name','timeline','assertions','role'}:
            raise ValueError('Invalid case fields')
        name = case.get('name')
        if not isinstance(name,str) or not re.fullmatch(r'[A-Za-z0-9][A-Za-z0-9_-]{0,63}',name) or name in used:
            raise ValueError('Case names must be unique safe identifiers')
        used.add(name)
        lines = case.get('timeline', [])
        overlay = timeline_inputs(lines, steps)
        inputs = [dict(v) for v in base]
        for line in lines:
            i=int(line.split()[0])-1
            inputs[i]=overlay[i]
        rules=check_rules(case.get('assertions',common),names,steps)
        if not rules:
            raise ValueError('Every case requires outcome assertions')
        role=case.get('role','experiment')
        if role not in CASE_ROLES:
            raise ValueError('Unknown case role: expected experiment, reference, control or candidate')
        result.append(dict(name=name, inputs=inputs, assertions=rules, role=role))
    return dict(region=region, watches=watches, initial=initial, cases=result)


def compare_rules(rules, rows):
    failures=[]
    for rule in rules:
        if rule.get('step') == 'any':
            if not any(row.get(rule['watch']) is not None and row[rule['watch']]==rule['equals'] for row in rows):
                failures.append(dict(step='any',watch=rule['watch'],expected=rule['equals'],actual=None))
            continue
        indices = range(len(rows)) if rule.get('step') == 'all' else [rule.get('step',1)-1]
        for i in indices:
            actual=rows[i].get(rule['watch']) if i<len(rows) else None
            if actual is None or actual != rule['equals']:
                failures.append(dict(step=i+1, watch=rule['watch'], expected=rule['equals'], actual=actual))
                break
    return failures


def replay(args, prepared, case, state_path, core_factory=NativeCore, progress=None):
    """Execute a single attempt in the native child's main thread.

    The load-complete hook samples initial RAM and arms ADVANCE on the core
    thread, before execution returns from the load interrupt. Then the normal
    Inspector boundary protocol steps the remaining inputs in chunks.
    """
    ins=Inspector(parse_watches(prepared['watches'],prepared['region']),prepared['region'])
    inputs=case['inputs']
    loaded=False
    initial=None
    load_error=None
    load_done=False
    result={}

    def on_frame(index):
        if loaded:
            ins.frame(index)

    def on_load(value):
        nonlocal loaded,initial,load_error,load_done
        with ins.cv:
            try:
                if load_done or value != 1:
                    raise RuntimeError('Native state load failed or duplicate completion')
                initial={w['name']:ins.core.read_watch(w) for w in ins.watches}
                failures=compare_rules(prepared['initial'],[initial])
                if failures:
                    raise RuntimeError('Initial state mismatch: '+json.dumps(failures))
                ins.set_input(inputs[0]); ins.core.polls()
                ins.stepping=True
                loaded=True
                ins.core.cmd(ADVANCE)
            except Exception as exc:
                load_error=str(exc)
            finally:
                load_done=True
                ins.cv.notify_all()

    core=core_factory(args,ins.state_changed,on_frame,on_load=on_load)
    ins.core=core
    thread=None
    def drive():
        try:
            ins.wait(lambda:load_done,timeout=30)
            if load_error:
                raise RuntimeError(load_error)
            ins.wait(lambda:ins.serial>0 and ins.state==PAUSED,timeout=30)
            if ins.serial!=1 or ins.error:
                raise RuntimeError(ins.error or 'Extra callback at load boundary')
            ins.stepping=False
            if progress: progress(ins.serial, 'replaying')
            for i in range(1,len(inputs),60):
                ins.control(dict(op='step',inputs=inputs[i:i+60]))
                if progress: progress(ins.serial, 'replaying')
            if ins.serial!=len(inputs) or len(ins.rows)!=len(inputs) or ins.error:
                raise RuntimeError('Incomplete or extra callback trace')
            if progress: progress(ins.serial, 'finalizing')
            failures=compare_rules(case['assertions'],ins.rows)
            result.update(status='assertion_failed' if failures else 'passed', failures=failures,
                          initial=initial, rows=list(ins.rows))
        except Exception as exc:
            result.update(status='error', error=str(exc), initial=initial, rows=list(ins.rows))
        finally:
            ins.stepping=False
            if not ins.finished:
                try:
                    ins.set_input(NEUTRAL); core.cmd(STOP)
                except Exception as exc:
                    result.update(status='error',error=f'Shutdown failed: {exc}')
    try:
        core.queue_state_load(state_path)
        thread=threading.Thread(target=drive,daemon=True)
        thread.start()
        core.cmd(EXECUTE)
    finally:
        with ins.cv:
            ins.finished=True;ins.cv.notify_all()
        if thread is not None:
            thread.join(5)
            if thread.is_alive():
                # Do not unload libraries while the controller may access them.
                raise RuntimeError('Native worker failed to exit safely')
        core.close()
    if not result:
        raise RuntimeError('Core exited without a replay result')
    return result


def run_suite(args):
    rom=Path(args.rom).read_bytes()
    region=identify_rom(rom).key
    state_hash,state_bytes=verify_state(args.state,rom)
    plan_bytes=Path(args.plan).read_bytes()
    if len(plan_bytes)>1024*1024:
        raise ValueError('Plan exceeds 1 MiB')
    prepared=prepare_plan(json.loads(plan_bytes),region)
    output=Path(args.output).resolve()
    summary=dict(format='goemon-native-batch-v1',region=region,state_sha256=state_hash,
                 rom_sha1=hashlib.sha1(canonical_rom(rom)).hexdigest(),
                 plan_sha256=hashlib.sha256(plan_bytes).hexdigest(),
                 watches=prepared['watches'],initial=prepared['initial'],
                 libraries_sha256={key:hashlib.sha256(Path(getattr(args,key)).read_bytes()).hexdigest()
                                   for key in ('core','gfx','audio','rsp','input')},
                 cases=[],repeat_checks=[])
    output.mkdir(parents=True,exist_ok=False)
    previous={}
    # One disposable process/config for each case; copy the identical state
    # privately so an external change cannot affect later attempts.
    with tempfile.TemporaryDirectory(prefix='goemon-batch-') as temp:
        root=Path(temp)
        snapshot=root/'input.st0';snapshot.write_bytes(state_bytes)
        for index, case in enumerate(prepared['cases'], 1):
            started=time.monotonic()
            progress_path=output/'progress.json'
            telemetry=dict(case_index=index,case_count=len(prepared['cases']),case=case['name'],
                           steps=len(case['inputs']),frames=0,phase='starting')
            publish_progress(progress_path,telemetry)
            work=root/case['name'];work.mkdir()
            spec=work/'spec.json';spec.write_text(json.dumps(dict(prepared={k:v for k,v in prepared.items() if k!='cases'},case=case,telemetry=telemetry)))
            report=work/'result.json'
            cmd=[sys.executable,'-m','practice.mupen_batch','--worker',str(spec),'--result',str(report),'--state',str(snapshot),'--config',str(work),'--progress',str(progress_path)]
            for key in PATH_KEYS:
                cmd.extend(['--'+key,str(Path(getattr(args,key)).expanduser().resolve())])
            try:
                with (output/(case['name']+'.log')).open('wb') as log:
                    completed=subprocess.run(cmd,stdout=log,stderr=subprocess.STDOUT,timeout=args.timeout,check=False)
                if completed.returncode != 0 or not report.is_file():
                    raise RuntimeError(f'Native child exit {completed.returncode}; see private log')
                result=json.loads(report.read_text())
                if not isinstance(result,dict) or result.get('status') not in ('passed','assertion_failed','error'):
                    raise RuntimeError('Invalid native child result')
                if result['status']!='error':
                    rows=result.get('rows'); initial=result.get('initial')
                    if (not isinstance(rows,list) or len(rows)!=len(case['inputs']) or not isinstance(initial,dict)
                            or compare_rules(prepared['initial'],[initial])
                            or any(not isinstance(row,dict) or row.get('serial')!=i+1
                                   or any(row.get(k)!=value for k,value in sample.items())
                                   for i,(row,sample) in enumerate(zip(rows,case['inputs'])))):
                        raise RuntimeError('Child replay missing expected samples or initial state')
                    failures=compare_rules(case['assertions'],rows)
                    if result['status']!=('assertion_failed' if failures else 'passed'):
                        raise RuntimeError('Child assertion status mismatch')
                    result['failures']=failures
            except (subprocess.TimeoutExpired, OSError, ValueError, RuntimeError, TypeError, KeyError) as exc:
                result=dict(status='error',error=str(exc))
            result['case']=case['name'];result['seconds']=round(time.monotonic()-started,3)
            result['inputs']=case['inputs'];result['assertions']=case['assertions'];result['role']=case['role']
            (output/(case['name']+'.json')).write_text(json.dumps(result,indent=2,allow_nan=False)+'\n')
            entry={k:result[k] for k in ('case','status','seconds','role')}
            failures=result.get('failures',[])
            entry['failure_count']=len(failures)
            if failures:entry['first_failure']=failures[0]
            if result['status']=='error':entry['error']=str(result.get('error','Unknown execution error'))[:500]
            summary['cases'].append(entry)
            if result['status']!='error':
                key=json.dumps(case['inputs'],sort_keys=True)
                # Core frame numbers may differ between executions. Compare
                # all watched values, requested input and poll counts instead.
                values=[{k:v for k,v in row.items() if k not in ('frame','serial')} for row in result['rows']]
                digest=hashlib.sha256(json.dumps([result['initial'],values],sort_keys=True,allow_nan=False).encode()).hexdigest()
                if key in previous:
                    earlier,prior=previous[key]
                    summary['repeat_checks'].append(dict(first=earlier,second=case['name'],identical=prior==digest))
                else:
                    previous[key]=(case['name'],digest)
            pending=output/'summary.json.tmp'
            pending.write_text(json.dumps(summary,indent=2,allow_nan=False)+'\n')
            pending.replace(output/'summary.json')
            print(case['name'],result['status'],flush=True)
    return 0 if (all(c['status']=='passed' for c in summary['cases'])
                 and all(c['identical'] for c in summary['repeat_checks'])) else 1


def main(argv=None):
    p=argparse.ArgumentParser(description=__doc__)
    for key in PATH_KEYS+('state',):
        p.add_argument('--'+key,required=key in ('rom','state'))
    p.add_argument('--validate-only',action='store_true',help='verify ROM/state/plan without launching a core')
    p.add_argument('--plan');p.add_argument('--output');p.add_argument('--timeout',type=int,default=180)
    p.add_argument('--progress',help=argparse.SUPPRESS);p.add_argument('--worker',help=argparse.SUPPRESS);p.add_argument('--result',help=argparse.SUPPRESS);p.add_argument('--config',help=argparse.SUPPRESS)
    args=p.parse_args(argv)
    try:
        if args.validate_only:
            if not args.plan or args.worker:
                raise ValueError('Validation requires a plan and no worker')
            rom=Path(args.rom).read_bytes()
            region=identify_rom(rom).key
            digest,_=verify_state(args.state,rom)
            prepared=prepare_plan(read_json(args.plan),region)
            print(json.dumps(dict(region=region,state_sha256=digest,cases=[c['name'] for c in prepared['cases']])))
            return 0
        if any(not getattr(args,key) for key in PATH_KEYS):
            raise ValueError('All native library/data paths required for execution')
        if args.worker:
            if not args.result or not args.config:
                raise ValueError('Worker needs private result and config')
            spec=read_json(args.worker)
            rom=Path(args.rom).read_bytes()
            if identify_rom(rom).key!=spec['prepared']['region']:
                raise ValueError('Worker ROM region mismatch')
            verify_state(args.state,rom)
            def progress(frames,phase):
                if args.progress:
                    publish_progress(args.progress,dict(spec['telemetry'],frames=frames,phase=phase))
            result=replay(args,spec['prepared'],spec['case'],args.state,progress=progress if args.progress else None)
            Path(args.result).write_text(json.dumps(result,allow_nan=False))
            return 0
        if not args.plan or not args.output or not 1<=args.timeout<=3600:
            raise ValueError('Plan, fresh output directory and timeout 1..3600 required')
        return run_suite(args)
    except (OSError,ValueError,RuntimeError,EOFError,TypeError,KeyError,OverflowError) as exc:
        print(f'Batch error: {exc}',file=sys.stderr)
        return 2


if __name__=='__main__':
    raise SystemExit(main())
