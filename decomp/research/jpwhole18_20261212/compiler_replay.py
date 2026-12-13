"""Native JP18 -g3 replay. Only the exact reviewed clock library is accepted."""

from pathlib import Path
from hashlib import sha256
import json, subprocess

LIB='062ef5e61774186b4829de512dc49efbd2b772533298626e352433f1ba5e1684'

TOOLS='0f56f38d7e239ebffd9a4ff12e2891a7c46f12760b20c98ef319c3e341e6f36e'

CC='76d796c9591c9f5504949f85b29c32a6039a663791afe2f36f34ca18425b64d0'

TMP='jp18-clock-probe'

KIT='jpwhole18_20261212'

NAME='func_8003B96C_3C56C'

SRC=f'src/{KIT}/{NAME}.c'

OBJ='build/japan_0/'+SRC+'.o'

INC=f'source/decomp/research/{KIT}/sources/japan_0/{NAME}'

TD='tools/ido-5.3'

GOOD='29984f2fa4675b69e36dadbbcff26f884f59adcb43f5dc595e2f09502a736363'

BAD='51a3ab1d601a344e5d6a821e7af612458303676d5d3a3bcad97f06673c1993ef'

FLAGS='-c -G 0 -non_shared -Xfullwarn -Xcpluscomm -Iinclude -Ilibultra/include -Ilibultra/include/PR -Isrc -I. -Wab,-r4300_mul -woff 649,838,712 -D_LANGUAGE_C -D_FINALROM -DF3DEX_GBI -D__sgi -DNDEBUG -O2 -mips2'.split()

LIMITED=('cc','acpp','cfe','copt','uld','ujoin','umerge','usplit','uopt','ugen','as0','as1')

def need(test,why):
    if not test:raise ValueError(why)

def H(b):
    return sha256(b).hexdigest()

def canon(d):
    return json.dumps(d,sort_keys=True,separators=(',',':'),allow_nan=False).encode()

def read(p,pin=None,limit=16*1024**2):
    need(p.resolve()==p and p.is_file() and p.stat().st_size<=limit,'unsafe, absent or oversized: '+p.name)
    b=p.read_bytes()
    need(pin is None or H(b)==pin,'pin mismatch: '+p.name)
    return b

def write(p,b,mode=0o600):
    need(p.resolve()==p and not p.is_symlink(),'aliased output')
    p.parent.mkdir(parents=True,exist_ok=True,mode=0o700)
    with p.open('xb') as f:f.write(b)
    p.chmod(mode)

def fresh(path):
    need(path.resolve()==path and not path.is_symlink() and not path.exists(),'occupied: '+path.name)

def toolset(root):
    need(root.resolve()==root and root.is_dir(),'compiler tree')
    d={p.name:[p.stat().st_mode&0o111,H(read(p))] for p in root.iterdir()}
    need(len(d)==24 and H(canon(d))==TOOLS and d['cc'][1]==CC,'compiler set changed')
    return d

def clockenv(lib,co):
    need(lib==co.parent.parent/'clock.so' and lib.resolve()==lib and not any(c in str(lib) for c in ' :\t\n'),'library location')
    read(lib,LIB,64248)
    return {'PATH':'/usr/bin:/bin','LANG':'C.UTF-8','TZ':'UTC','HOME':str(co.parent/'home'),
            'TMPDIR':str(co.parent/'tmp'),'LD_PRELOAD':str(lib),'FAKETIME':'2024-01-01 00:00:00',
            'FAKETIME_ONLY_CMDS':','.join(LIMITED),'FAKETIME_DISABLE_SHM':'1','NO_FAKE_STAT':'1',
            'FAKETIME_DONT_FAKE_MONOTONIC':'1'}

RAW='3bfb2fef632f9ef8a3fd1436d227a16c955b42d62b398961c91891894b470801'

STAGED='bff074ae30ac2dbd19f9de04e55f908691c143681ab769231ba780fb508b4af6'

def present(work,slot,src,bad,lib):
    # All inputs come from THIS trial copy and verified source. No artifact reuse.
    need(slot.parent.parent == work and not any(ch in str(work) for ch in ' :\t\n')
         and slot.resolve()==slot and slot.is_dir(),'unexpected trial slot')
    need(H(src)==GOOD and H(bad)==BAD and len(src)==len(bad)==647 and b'#include' not in src+bad,'unexpected source')
    origin=slot/'checkout'/TD
    tools=toolset(origin)
    root=work/TMP
    dest=slot/'fixed-compiler'
    fresh(root)
    fresh(dest)
    root.mkdir(mode=0o700)
    co=root/'active0/checkout'
    try:
        for folder in (co,co.parent/'tmp',co.parent/'home',(co/OBJ).parent):
            folder.mkdir(mode=0o700,parents=True,exist_ok=False)
        write(root/'clock.so',lib,0o400)
        for k,(mode,pin) in sorted(tools.items()):
            write(co/TD/k,read(origin/k,pin),0o600|mode)
        need(toolset(co/TD)==tools,'copy mismatch')
        write(root/INC/'candidate.c',src)
        write(root/INC/'negative.c',bad)
        write(co/SRC,src)
        fresh(co/OBJ)
        env=clockenv(root/'clock.so',co)
        cmd=[str(co/TD/'cc'),*FLAGS,'-g3','-I../../'+INC,'-o',OBJ,SRC]
        with (root/'compiler.log').open('xb') as log:
            subprocess.run(cmd,cwd=co,stdin=subprocess.DEVNULL,stdout=log,stderr=subprocess.STDOUT,
                           env=env,check=True,timeout=12)
        need(not read(root/'compiler.log',limit=4096),'unexpected compiler diagnostics')
        read(co/SRC,GOOD,647)
        need(toolset(co/TD)==tools and toolset(origin)==tools,'post-build compiler drift')
        need((co/OBJ).stat().st_nlink==1,'aliased object')
        return read(co/OBJ,RAW,8192)
    finally:
        fresh(dest)
        need(root.resolve()==root and root.is_dir(),'workspace drift')
        root.rename(dest)


class CompilerReplay:
    def __init__(self, checkout, report, root, scratch, clock_library, default_flags, run):
        import os
        from . import scope
        from .link_replay import _BIN, _pin
        self.co, self.report, self.root, self.scratch = map(Path, (checkout, report, root, scratch))
        self.lib = Path(clock_library)
        need(__debug__ and os.geteuid() != 0 and not any(k.startswith(("LD_", "FAKETIME")) for k in os.environ),
             "expected clean unprivileged compiler environment")
        need(all(p.is_absolute() and p == p.resolve() and p.is_dir()
                 for p in (self.co, self.report, self.root, self.scratch))
             and self.co.name == "checkout" and self.report.name == "trial"
             and self.co.parent == self.report.parent and self.co.parent.parent.parent == self.scratch
             and self.root not in (self.co, self.report), "isolated compiler path layout")
        self.clock = read(self.lib, LIB, 64248)
        need(len(self.clock) == 64248, "wrong clock library length")
        self.assembler = Path("/usr/bin/mips-linux-gnu-as").resolve()
        _pin(self.assembler, _BIN["as"])
        self.tools = toolset(self.co / TD)
        manifest = self.root / scope.DIRECTORY / "japan_0-candidates.json"
        self.rows = {r["name"]: r for r in json.loads(read(manifest, scope.MANIFEST))}
        need(self.rows.keys() == scope.NAMES, "unexpected compiler candidate set")
        self.default_flags, self.run = list(default_flags), run

    def __call__(self, args, cwd, log):
        import os
        need(cwd == self.co and log.parent == self.report, "out-of-scope compiler invocation")
        if args[0] == "mips-linux-gnu-as":
            # The project generates reference ASM from the authenticated stock.
            need(len(args) >= 3 and args[-3] == "-o" and
                 Path(args[-2]).parent == Path(args[-1]).parent == self.report and
                 Path(args[-2]).suffix == ".o" and Path(args[-1]).suffix == ".s",
                 "unrecognized reference assembler call")
            return self.run([self.assembler, *args[1:]], cwd, log)
        need(args[0] == self.co / TD / "cc" and args[-3] == "-o", "unrecognized compiler call")
        name, phase, suffix = log.name.split(".")
        need(name in self.rows and phase in ("compile", "negative", "default") and suffix == "log",
             "unrecognized compiler phase")
        row = self.rows[name]
        flags = self.default_flags if phase == "default" else row["flags"]
        kit = self.root / "research" / KIT
        include = self.root.parent / row["include_dir"]
        output = (self.co / "build" / "japan_0" / "src" / KIT / (name + ".c.o")
                  if phase == "compile" else self.report / (name + "." + phase + ".o"))
        source = (kit / row["negative_source"] if phase == "negative"
                  else self.co / "src" / KIT / (name + ".c"))
        need(args[1:] == [*flags, "-I" + str(include), "-o", output, source], "compiler argument drift")
        src = read(source, row["negative_sha256" if phase == "negative" else "source_sha256"])
        fresh(output)
        fresh(log)

        def relative(path):
            rel = Path(os.path.relpath(path, self.co))
            need(not rel.is_absolute() and (self.co / rel).resolve() == path, "aliased compiler input")
            return rel

        if name == NAME and phase == "compile":
            need(flags == FLAGS + ["-g3"] and toolset(self.co / TD) == self.tools, "clock scope or compiler drift")
            need(src == read(kit / row["source"], GOOD, 647), "positive source drift")
            raw = present(self.scratch, self.co.parent, src, read(kit / row["negative_source"], BAD, 647), self.clock)
            need(H(raw) == RAW, "clock compiler object drift")
            write(output, raw)
            write(log, read(self.co.parent / "fixed-compiler" / "compiler.log", limit=4096))
            return
        return self.run([args[0], *flags, "-I" + str(relative(include)), "-o",
                         relative(output), relative(source)], cwd, log)
