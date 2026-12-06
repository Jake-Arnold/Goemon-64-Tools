typedef struct { char p0[8]; float x,y,z; unsigned short rx,ry,rz; char p1[14]; float frame; unsigned int data; char pad[4];short id;} Model;
typedef struct { unsigned char mode,flag;short reserved;float speed; } Work;
typedef struct { char head[0x18];Model *model;char pad[0x40]; Work state;}Scene;
extern void func_80014218_14E18(Model*);
extern float D_8022A8D8_6942B8;
extern char func_08000980_6ACED0[];
extern float D_8022A8DC_6942BC;
extern char func_080004FC_6AF90C[];
extern float D_8022A8E0_6942C0;
extern char func_08001A18_6B0E28[];
void func_80213B8C_67D56C(Scene *scene,int action){ Work *w=&scene->state; Model *m=scene->model;
switch(action){
case 0:
w->flag=1;
w->speed=D_8022A8D8_6942B8;
m->id=0x277;
m->data=((unsigned int)(func_08000980_6ACED0 + 0x34)+0x10000000);
break;
case 1:
w->flag=1;
w->speed=D_8022A8DC_6942BC;
m->id=0x277;
m->data=((unsigned int)(func_080004FC_6AF90C + 0x58)+0x10000000);
break;
case 2:
w->flag=1;
w->speed=D_8022A8E0_6942C0;
m->id=0x4d8;
m->data=((unsigned int)(func_08001A18_6B0E28 + 0x24)+0x10000000);
break;
}
func_80014218_14E18(m);m->frame=0;}