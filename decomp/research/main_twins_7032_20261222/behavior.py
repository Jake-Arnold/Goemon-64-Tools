"""Host-side independent 12-spoke loop oracle. gcc/clang and Python 3 only."""
from pathlib import Path
import tempfile,re,subprocess,json,os
sdir=Path(__file__).resolve().parent
names=[p.name[:-2] for p in sorted(sdir.glob('func_*.c'))]
base=r'''
#include <assert.h>
#include <stdint.h>
#include <stdio.h>
#include <string.h>
static const float D[12][2]={
 {1,0},{.64f,.36f},{.36f,.64f},{0,1},{-.36f,.64f},{-.64f,.36f},
 {-1,0},{-.64f,-.36f},{-.36f,-.64f},{0,-1},{.36f,-.64f},{.64f,-.36f}};
static const double C[12][2]={
 {1,0},{.866025403,.5},{.5,.866025403},{0,1},{-.5,.866025403},{-.866025403,.5},
 {-1,0},{-.866025403,-.5},{-.5,-.866025403},{0,-1},{.5,-.866025403},{.866025403,-.5}};
static Hit samples[24]; static int i, calls; static float radius;
static uint32_t rng=67235183;
static unsigned rnd(void){rng=rng*1664525U+1013904223U; return rng>>16;}
static float f32rand(void){return ((int)(rnd()%7401)-3700)/813.0f;}
Hit QUERY(float x,float y,float z,float a,float b,float c,float r){
 assert(i<24 && x==-7.25f && y==(i<12?1.5f:3.5f) && z==1.25f);
 assert(a==D[i%12][0] && b==0.0f && c==D[i%12][1] && r==radius+2.0f);
 return samples[i++];
}
void ACC(float *xp,float *xn,float *zp,float *zn,Hit *h){
 ++calls;
 if (h->x>*xp) *xp=h->x;
 if (h->x<*xn) *xn=h->x;
 if (h->z>*zp) *zp=h->z;
 if (h->z<*zn) *zn=h->z;
}
static float corrected(float raw,int i,int axis){
 double d=C[i%12][axis];float shift=(float)((double)radius*(d<0?-d:d)),v;
 if(d==0) return raw;
 if(d>0){v=raw-shift;return v>0?0:v;}
 v=raw+shift;return v<0?0:v;
}
int main(void){
 int k,j;
 for(k=0;k<700;k++){
  float best,xp=0,xn=0,zp=0,zn=0;
  int at=-1,ok=0; Hit t;float r2;
  radius=k%7==0?0.0f:(float)(rnd()%800)/100.0f;
  r2=radius*radius;best=r2+1.0f;
  for(j=0;j<24;j++){
   Hit *h=&samples[j];float x,z;
   memset(h,0,sizeof(*h));h->prefix[0]=(float)j;h->valid=(k%6==0?0:(rnd()%5?0x7fff:1));h->x=f32rand();h->z=f32rand();h->y=f32rand();
   h->normalY=(k%8==0?.5f:(k%8==1?.49999997f:f32rand()));
   h->distanceSquared=(k%5==0?r2:(k%5==1?r2+0.001f:(float)(rnd()%33)*0.25f));
   if(h->valid!=0x7fff||!(h->distanceSquared<=r2)||!((double)h->normalY<0.5))continue;
   ok++;
   if(h->distanceSquared<best){best=h->distanceSquared;at=j;}
   x=corrected(h->x,j,0);z=corrected(h->z,j,1);
   if(x>xp)xp=x;if(x<xn)xn=x;if(z>zp)zp=z;if(z<zn)zn=z;
  }
  i=0;calls=0;t=TARGET(-7.25f,1.5f,3.5f,1.25f,radius);
  assert(i==24 && calls==ok);
  if(at<0){assert(t.valid==0 && t.distanceSquared==r2+1.0f);}
  else{assert(t.valid==0x7fff && t.prefix[0]==at && t.x==xp+xn && t.z==zp+zn && t.y==0.0f && t.distanceSquared==best);}
 }
 printf("700 boundary/random inputs, 16800 probe invocations; PASS\n");return 0;
}
'''
for name in names:
 src=(sdir/(name+'.c')).read_text();query=re.search(r'extern Hit (\w+)\(',src)[1];acc=re.search(r'extern void (\w+)\(',src)[1]
 with tempfile.TemporaryDirectory() as w:
  w=Path(w);(w/'test.c').write_text(src+base.replace('QUERY',query).replace('TARGET',name).replace('ACC',acc))
  subprocess.run([os.environ.get('CC','cc'),'-O2','-std=c99','-fno-strict-aliasing','test.c','-o','test'],cwd=w,check=True,capture_output=True)
  result=subprocess.run([str(w/'test')],cwd=w,capture_output=True)
  if result.returncode:raise SystemExit(name+' '+result.stderr.decode()[:400])
  print(name,result.stdout.decode().strip())
