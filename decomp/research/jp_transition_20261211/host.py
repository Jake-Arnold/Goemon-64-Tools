"""Run bounded fixture checks on the actual native candidates, never on game assets."""
from pathlib import Path
import os, subprocess, tempfile, resource, signal, json, re

ROOT=Path(__file__).resolve().parent
TESTS={'3658': (1572864,'k==15'), '381C': (49152,'intended_room_id==0x231'), '3C90': (131072,'x==15')}

def host_checks(work):
    resource.setrlimit(resource.RLIMIT_CORE, (0,0))
    results=[]
    env=dict(os.environ, ASAN_OPTIONS='detect_leaks=1:halt_on_error=1', UBSAN_OPTIONS='halt_on_error=1')
    for cc in ('gcc','clang'):
        for key,(expected,failure) in TESTS.items():
            [folder]=(ROOT/'sources'/'japan_0').glob('*_'+key)
            src,control=folder/'candidate.c',folder/'negative.c'
            for f in (src,control):
                exe=work/'run-host'
                cmd=[cc,'-std=c11','-O1','-g','-fno-strict-aliasing','-fno-omit-frame-pointer',
                     '-fno-pie','-no-pie','-fsanitize=address,undefined','-I'+str(ROOT/'host'),
                     '-I'+str(folder),str(ROOT/'host'/('test_'+key+'.c')),str(f),'-o',str(exe)]
                subprocess.run(cmd, cwd=work, env=env, timeout=30, check=True)
                p=subprocess.run([str(exe)],cwd=work, env=env, text=True, capture_output=True,timeout=20)
                if f==src:
                    if p.returncode or p.stderr or p.stdout.strip()!=str(expected)+' actual-source fixture cases PASS':
                        raise RuntimeError((cc,key,p.returncode,p.stdout,p.stderr[-700:]))
                elif (p.returncode!=-signal.SIGABRT or 'Assertion' not in p.stderr
                        or failure not in re.sub(r'\s+','',p.stderr)):
                    raise RuntimeError((cc,key,'wrong negative result',p.returncode,p.stderr[-700:]))
            results.append(dict(cc=cc,id=key,cases=expected,negative='callback assertion rejected'))
    return results

if __name__=='__main__':
    with tempfile.TemporaryDirectory() as td:
        print(json.dumps(host_checks(Path(td)),indent=2))
