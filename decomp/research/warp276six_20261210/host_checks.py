"""Exercise each candidate's actual C translation unit, then run its negative.
Does not emulate gameplay. No game data or instructions are embedded."""
from pathlib import Path
import json,tempfile,subprocess,os
D=Path(__file__).resolve().parent
tests={
'37C00':"""
static Sys sys; Sys *D_8015C5C8_15D1C8=&sys; static int calls;
void func_80003728_4328(int arg){assert(arg==12);calls++;}
int main(void){for(unsigned i=0;i<65536;i++){sys.current=i;sys.next=0xdead;func_80037000_37C00();assert(sys.current==i && sys.next==(i>=0x263?0x25f:i+1));}assert(calls==65536);}
""",
'37F1C':"""
static Sys sys; Sys *D_8015C5C8_15D1C8=&sys; Entry D_8006D410_6E010[256]; static int calls;
void func_80003728_4328(int arg){assert(arg==12);calls++;}
int main(void){for(unsigned i=0;i<256;i++){Entry e={i+11,2*i+13,3*i+17,4*i+19,5*i+23,6*i+29};D_8006D410_6E010[i]=e;func_8003731C_37F1C(i);assert(sys.a==e.a && sys.b==e.f && sys.c==e.b && sys.d==e.c && sys.e==e.d && sys.f==e.e);}assert(calls==256);}
""",
'37E84':"""
static Sys sys; Sys *D_8015C5C8_15D1C8=&sys;
int main(void){for(unsigned s=0;s<256;s++){sys.state=s;sys.flag=13;sys.warp=31;int ok=s==1||s==2;int got=func_80037284_37E84();assert(got==ok&&sys.state==s&&sys.flag==(ok?128:13)&&sys.warp==(ok?0x226:31));}}
""",
'38070':"""
static Sys sys; Sys *D_8015C5C8_15D1C8=&sys;
int main(void){for(unsigned i=0;i<256;i++){sys.flag=0;sys.warp=0;func_80037470_38070(i);assert(sys.flag==128&&sys.warp==0x239+i);}}
""",
}
for key,name,params in [('37CE8','func_800370E8_37CE8',[0x1e0,0,0x19,0,0,1]),('37DB4','func_800371B4_37DB4',[0x1e2,-0xd5,0,-0x165,0x60,1])]:
 tests[key]="""
static Sys sys;Sys *D_8015C5C8_15D1C8=&sys;
static Actor actor;Actor *D_801FC604_5B8514=&actor;
static PlayerCoords player;PlayerCoords *D_801FC60C_5B851C=&player;
static int calls;
void func_801FA4FC_5B640C(int a,int b,int c,int d,int e,int f){int got[]={a,b,c,d,e,f};int expected[]={PARAMS};for(int i=0;i<6;i++)assert(got[i]==expected[i]);calls++;}
int main(void){float vals[]={-192.75f,-1.75f,0.f,1.875f,189.99f};for(unsigned i=0;i<5;i++)for(unsigned j=0;j<5;j++)for(unsigned k=0;k<5;k++){player.x=vals[i];player.y=vals[j];player.z=vals[k];actor.area=(i<<8)|(j<<4)|k;FN();assert(sys.x==(s32)player.x&&sys.y==(s32)player.y&&sys.z==(s32)player.z&&sys.area==actor.area);}assert(calls==125);}
""".replace("FN",name).replace("PARAMS",",".join(map(str,params)))
for row in json.loads((D/'usa-candidates.json').read_bytes()):
 with tempfile.TemporaryDirectory() as w:
  p=Path(w);n=row['name']; key=n.split('_')[-1]
  for neg in (False,True):
   inc=D/row['negative_source' if neg else 'source']
   (p/'t.c').write_text('#include <assert.h>\n#include "'+str(inc)+'"\n'+tests[key])
   subprocess.run([os.environ.get('CC','cc'),'-std=c11','-O1','-Wall','-Wextra','-Werror','-fsanitize=undefined','-fno-sanitize-recover=all','-o',p/'test',p/'t.c'],check=True)
   out=subprocess.run([p/'test'],cwd=p,stderr=subprocess.PIPE);passed=out.returncode==0
   if passed==neg:raise RuntimeError(n+' '+str(neg)+' '+str(out.returncode)+' '+out.stderr.decode()[:256])
  print(n,'host passed; negative rejected')
