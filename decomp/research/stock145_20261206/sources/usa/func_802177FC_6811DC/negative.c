typedef struct { char p0[8]; float x,y,z; unsigned short rx,ry,rz; char p1[14]; float frame; unsigned int data; char pad[4];short id;} Model;
typedef struct { unsigned char mode,flag;short reserved;float speed; } Work;
typedef struct { char head[0x18];Model *model;char pad[0x40]; Work state;}Scene;
extern float D_8022AA20_694400;
extern float func_8001B5AC_1C1AC(Model*);
extern char func_08001448_6B0858[];
void func_802177FC_6811DC(Scene *scene,Model *m){ Work *w=&scene->state; float last;
m->frame+=w->speed;
last=func_8001B5AC_1C1AC(m)-2.0f;
if(m->frame>last){
if(w->mode==8){w->mode=1; w->speed=D_8022AA20_694400;
m->data=((unsigned int)(func_08001448_6B0858 + 0x50)+0x10000000);m->frame=0.0f;}else if(w->mode==1)m->frame=0.0f;else m->frame=last;
}
}