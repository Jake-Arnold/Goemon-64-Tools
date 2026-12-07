typedef struct { char p0[8]; float x,y,z; unsigned short rx,ry,rz; char p1[14]; float frame; unsigned int data; char pad[4];short id;} Model;
typedef struct { unsigned char mode,flag;short reserved;float speed; } Work;
typedef struct { char head[0x18];Model *model;char pad[0x40]; Work state;}Scene;
extern void func_80013DA8_149A8(Model*);
extern float D_8022F6B8_698DA8;
extern char func_08000980_6B1A50[];
extern float D_8022F6BC_698DAC;
extern char func_080004E8_6B43E8[];
extern float D_8022F6C0_698DB0;
extern char func_08001A04_6B5904[];
void func_8021896C_68205C(Scene *scene,int action){ Work *w=&scene->state; Model *m=scene->model;
switch(action){
case 0:
w->flag=1;
w->speed=D_8022F6B8_698DA8;
m->id=0x277;
m->data=((unsigned int)(func_08000980_6B1A50 + 0x34)+0x10000000);
break;
case 1:
w->flag=1;
w->speed=D_8022F6BC_698DAC;
m->id=0x277;
m->data=((unsigned int)(func_080004E8_6B43E8 + 0x6C)+0x10000000);
break;
case 2:
w->flag=1;
w->speed=D_8022F6C0_698DB0;
m->id=0x4d8;
m->data=((unsigned int)(func_08001A04_6B5904 + 0x38)+0x10000000);
break;
}
func_80013DA8_149A8(m);m->frame=0;}