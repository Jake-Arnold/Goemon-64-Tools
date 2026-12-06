typedef struct {char p[8];float x,y,z; unsigned short rx,ry,rz;char p2[14];float frame;unsigned data;} Model;
typedef struct {unsigned char mode,flag;char pad[2];float speed;char p[0x28];short counter;}Work;typedef struct{char pad[0x18]; Model *model;char p[0x40];Work work;} Scene;
extern float func_8001B5AC_1C1AC(Model*);
extern float D_8022AD4C_69472C;
void func_8021E3D8_687DB8(Scene *scene,Model *m){Work *w=&scene->work;float last;float step=D_8022AD4C_69472C;
w->mode=1;
w->speed=step;
m->frame+=step;
last=func_8001B5AC_1C1AC(m)-1.0f;
if(m->frame>last){
if(w->mode==1)m->frame=0.0f;else m->frame=last;
}
m->rx+=1;
m->ry+=1;
m->rz+=3;
}