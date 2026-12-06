typedef struct {char pad[0x28];float frame;}Model;typedef struct{void *owner;char pad[0x18];float x,y,z;char p2[8];short counter;char p3[0x2a];Model *model;} Work;typedef struct{char h[0x5c];Work work;}Scene;
extern void func_8021A510_683EF0(Scene*,Model*);
extern Scene* func_80034E08_35A08(Scene*,void(*)(Scene*,Model*),int);
extern char func_08000370_6AC8C0[];
extern char func_08000558_6ACAA8[];
extern char func_0800074C_6ACC9C[];
extern char func_080001A4_6AC6F4[];
extern char D_8006D898[];extern float D_8022AC98_694678;
extern Model* func_8000DBF0_E7F0(Scene*,unsigned,void*,float,float,float,int,int,int,float,float,float,int,int);
Scene *func_8021A578_683F58(Scene *owner,int kind,float x,float y,float z){
Scene*s=func_80034E08_35A08(owner,func_8021A510_683EF0,0);unsigned asset;
if(!s)return 0;
s->work.owner=owner;
switch(kind){
case 0: default:asset=(unsigned)(func_080001A4_6AC6F4 + 0x2C)+0x10000000;break;
case 1:asset=(unsigned)(func_08000370_6AC8C0 + 0x40)+0x10000000;break;
case 2:asset=(unsigned)(func_08000558_6ACAA8 + 0x1C)+0x10000000;break;
case 3:asset=(unsigned)(func_0800074C_6ACC9C)+0x10000000;break;
}
func_8000DBF0_E7F0(s,asset,D_8006D898,x,y,z,0,0,0,D_8022AC98_694678,D_8022AC98_694678,D_8022AC98_694678,0x2B2,0);
return s;
}