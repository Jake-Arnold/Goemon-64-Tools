typedef struct {char pad[0x28];float frame;}Model;typedef struct{void *owner;char pad[0x18];float x,y,z;char p2[8];short counter;char p3[0x2a];Model *model;} Work;typedef struct{char h[0x5c];Work work;}Scene;
extern void func_8021F2F0_6889E0(Scene*,Model*);
extern Scene* func_80034A78_35678(Scene*,void(*)(Scene*,Model*),int);
extern char func_08000370_6B1440[];
extern char func_08000558_6B1628[];
extern char func_0800074C_6B181C[];
extern char func_080001A4_6B1274[];
extern char D_80073378[];extern float D_8022FA78_699168;
extern Model* func_8000D9B0_E5B0(Scene*,unsigned,void*,float,float,float,int,int,int,float,float,float,int,int);
Scene *func_8021F358_688A48(Scene *owner,int kind,float x,float y,float z){
Scene*s=func_80034A78_35678(owner,func_8021F2F0_6889E0,0);unsigned asset;
if(!s)return 0;
s->work.owner=owner;
switch(kind){
case 0: default:asset=(unsigned)(func_080001A4_6B1274 + 0x2C)+0x10000000;break;
case 1:asset=(unsigned)(func_08000370_6B1440 + 0x40)+0x10000000;break;
case 2:asset=(unsigned)(func_08000558_6B1628 + 0x1C)+0x10000000;break;
case 3:asset=(unsigned)(func_0800074C_6B181C)+0x10000000;break;
}
func_8000D9B0_E5B0(s,asset,D_80073378,x,y,z,0,0,0,D_8022FA78_699168,D_8022FA78_699168,D_8022FA78_699168,0x2B2,0);
return s;
}