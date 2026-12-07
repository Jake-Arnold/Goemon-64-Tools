typedef struct {char pad[0x28];float frame;}Model;typedef struct{int tag;float phase;char p[8];unsigned char vals[6]; char pad[6];float x,y,z;char p2[8];short counter;char p3[0x2a];Model *model;} Work;typedef struct{char h[0x5c];Work work;}Scene;
extern void func_8022B968_695058(Scene*,Model*);
extern Scene* func_80034A78_35678(Scene*,void(*)(Scene*,Model*),int);
extern char func_08000000_6B10D0[];extern void *D_80242250_6AB940;
extern char func_800143D0_14FD0[];
extern void func_8022B47C_694B6C(void);
extern void func_800115C4_121C4(Scene*,int);
Scene *func_8022BB60_695250(Scene *owner,unsigned char a,unsigned char b,unsigned char c,unsigned char d,unsigned char e,unsigned char g){
Scene*s=func_80034A78_35678(owner,func_8022B968_695058,0);
if(!s)return 0;
s->work.vals[0]=a;
s->work.vals[1]=b;
s->work.vals[2]=c;
s->work.vals[3]=d;
s->work.vals[4]=e;
s->work.vals[5]=g;
s->work.phase=0;
D_80242250_6AB940=((void *(*)(void*,int))func_800143D0_14FD0)(func_08000000_6B10D0,0x4e5);
func_8022B47C_694B6C();
func_800115C4_121C4(s,9);
return s;
}