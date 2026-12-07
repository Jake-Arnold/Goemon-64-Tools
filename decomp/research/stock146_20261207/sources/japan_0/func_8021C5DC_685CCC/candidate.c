typedef struct { char p0[8]; float x,y,z; unsigned short rx,ry,rz; char p1[14]; float frame; unsigned int data; char pad[4];short id;} Model;
typedef struct { unsigned char mode,flag;short reserved;float speed; } Work;
typedef struct { char head[0x18];Model *model;char pad[0x40]; Work state;}Scene;
extern float D_8022F800_698EF0;
extern float func_8001B13C_1BD3C(Model*);
extern char func_08001490_6B5390[];
void func_8021C5DC_685CCC(Scene *scene,Model *m){ Work *w=&scene->state; float last;
m->frame+=w->speed;
last=func_8001B13C_1BD3C(m)-1.0f;
if(m->frame>last){
if(w->mode==8){w->mode=1; w->speed=D_8022F800_698EF0;
m->data=((unsigned int)(func_08001490_6B5390 + 0x8)+0x10000000);m->frame=0.0f;}else if(w->mode==1)m->frame=0.0f;else m->frame=last;
}
}