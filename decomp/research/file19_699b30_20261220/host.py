"""Run the actual regional C controllers against small, typed host callbacks."""
import os
from pathlib import Path
import re
import subprocess
import tempfile

HERE = Path(__file__).resolve().parent
PROTO = re.compile(r'^(void|s32|f32|SceneObject \*|View \*) (func_8\w+)\(([^)]*)\);$',re.M)

# The prototype ordering is identical in the two regional sources.
STUBS = {
    "5D78": "last_y=a2; last_z=a3;",
    "5D98": "*a1=0; *a2=0; *a3=depth;",
    "5338": "*a1=10; *a2=20; *a3=30;",
    "5A2C": "assert(a0==&unit); ++drops; return 0;",
    "5848": "assert(a0==&unit); ++drops; return 0;",
    "6218": "assert(a0==&list[releases]); ++releases; return 0;",
    "8384": "if (mutate) { active->state=19; active->timer=55; } return busy;",
    "79C8": "level=a1;",
    "24C8": "++views; return &view_data;",
    "6270": "return atan2f(a0,a1);",
    "7E70": "*a1=256; *a2=128;",
    "7E8C": "*a1=20; *a2=77;",
    "7E3C": "sx=a1; sy=a2;",
}

HEADER = r"""
#include <assert.h>
#include <math.h>
#include <stddef.h>
#include <string.h>
"""
CONTEXT = r"""
static union { u16 align; u8 bytes[0x3B000]; SystemCounters counters; } system_data;
static SceneObject unit,list[20];
static SceneWork *active;
static View view_data;
static int drops,releases,level,views,mutate,busy;
static float last_y,last_z,depth,sx,sy;
"""
TEST = r"""
int main(void) {
    SceneWork w={0};
    Actor actor={0};
    actor.work=&w;
    active=&w;
    const int next[]={3,7,14,21,29,38,44,3};
    w.timer=2;
    step(&actor,0);
    assert(w.state==0 && w.timer==3);
    step(&actor,0);
    assert(w.state==1 && w.timer==4);
    step(&actor,0);
    assert(w.state==2 && w.timer==5);
    for(int i=0;i<8;i++) {
        *(u16 *)(system_data.bytes+0x3ADF4)=i;
        w.state=2;
        step(&actor,0);
        assert(w.state==next[i]);
    }
    *(u16 *)(system_data.bytes+0x3ADF4)=65535;
    w.state=2;
    step(&actor,0);
    assert(w.state==3);
    step(&actor,0);
    assert(w.state==4 && w.timer==1 && w.group54[1]==&unit);
    w.timer=479;
    step(&actor,0);
    assert(w.state==4 && !w.unk24);
    step(&actor,0);
    assert(w.state==5 && w.unk24 && last_y==regional_y && last_z==190);
    depth=131;
    step(&actor,0);
    assert(w.state==5);
    depth=130;
    step(&actor,0);
    assert(w.state==6 && last_z==130 && last_y==regional_y);
    w.timer=899;
    step(&actor,0);
    assert(w.state==6 && drops==0);
    step(&actor,0);
    assert(drops==5 && w.state==8 && w.timer==1 && w.track==1);
    assert(!w.group28[0] && !w.group3C[0] && !w.group54[0] && !w.group54[1] && !w.group74[0]);
    w.state=12; busy=1;
    step(&actor,0);
    assert(w.state==12 && w.unkF4==0);
    mutate=1; busy=0;
    step(&actor,0);
    assert(w.state==20 && w.timer==56 && w.unkF4==1);
    mutate=0;
    w=(SceneWork){.state=31,.timer=59};
    for(int i=0;i<20;i++) w.objects[i]=&list[i];
    step(&actor,0);
    assert(w.state==31 && releases==0);
    step(&actor,0);
    assert(w.state==32 && releases==20 && w.timer==1);
    for(int i=0;i<20;i++) assert(!w.objects[i]);
    w=(SceneWork){.state=35,.timer=40};
    for(int i=0;i<4;i++) {
        w.timer=40+i*5;
        step(&actor,0);
        assert(level==((128+42*i)&255) && w.count==i+1 && w.objects[i+1]==&unit);
    }
    w.timer=60;
    step(&actor,0);
    assert(w.count==4);
    w=(SceneWork){.state=48};
    system_data.counters.counter=255;
    step(&actor,0);
    assert(system_data.counters.counter==0 && w.timer==1);
    w=(SceneWork){.state=49,.track=1};
    step(&actor,0);
    w.backdrop=&unit;
    step(&actor,0);
    assert(views==0 && w.state==49);
    w.camera=&unit;
    view_data.z=-1;
    step(&actor,0);
    assert(views==1 && sx==128 && sy==64);
    w.fixedY=1;
    step(&actor,0);
    assert(views==2 && sy==77);
    return 0;
}
"""

def harness(region):
    source=(HERE/region/"candidate.c").read_text()
    jp=(HERE/"japan_0/candidate.c").read_text()
    out=[HEADER,source,CONTEXT]
    for name in re.findall(r"^extern const u8 (\w+)\[\];",source,re.M):
        out.append(f"const u8 {name}[256]={{0}};")
    system=re.search(r"extern u8 \*(\w+);",source)[1]
    out.append(f"u8 *{system}=system_data.bytes;")
    seen=set()
    for (ret,name,args),(typ,orig,params) in zip(PROTO.findall(source),PROTO.findall(jp),strict=True):
        assert (ret,args)==(typ,params)
        key=orig[9:13]
        assert key not in seen
        seen.add(key)
        fields=", ".join(f"{t} a{i}" for i,t in enumerate(args.split(", ")))
        default={"void":"","SceneObject *":"return &unit;","s32":"return 0;","f32":"return 0.0f;"}
        body=STUBS[key] if key in STUBS else default[ret]
        out.append(f"{ret} {name}({fields}) {{ {body} }}")
    assert STUBS.keys() <= seen
    fn=re.search(r"void (func_\w+)\(Actor \*arg0",source)[1]
    y=-4 if region=="usa" else 0
    out.extend([f"#define step {fn}",f"#define regional_y ({y})",TEST])
    return "\n".join(out)

def main():
    with tempfile.TemporaryDirectory() as tmp:
        for region in ("japan_0","usa"):
            src=Path(tmp)/(region+".c")
            exe=src.with_suffix("")
            src.write_text(harness(region))
            subprocess.run([os.environ.get("CC","clang"),"-std=c11","-O1","-g",
                            "-fno-omit-frame-pointer","-fsanitize=address,undefined",
                            "-fno-sanitize-recover=all","-Wno-unknown-pragmas",src,
                            "-lm","-o",exe],check=True)
            subprocess.run([exe],check=True)
            print(region, "host controller checks passed",flush=True)

if __name__=="__main__":
    main()
