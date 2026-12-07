typedef struct {char p[8];float x,y,z; unsigned short rx,ry,rz;char p2[14];float frame;unsigned data;} Model;
typedef struct {unsigned char mode,flag;char pad[2];float speed;char p[0x28];short counter;}Work;typedef struct{char pad[0x18]; Model *model;char p[0x40];Work work;} Scene;
extern double D_80230068_699758;
extern void func_800112EC_11EEC(Scene*);
extern float func_8001B13C_1BD3C(Model*);
void func_8022E1DC_6978CC(Scene *scene,Model *m){Work *w=&scene->work;
func_800112EC_11EEC(scene);

if(w->counter & 4)m->y+=0.25;
w->counter++;
m->frame+=D_80230068_699758;
if(m->frame>func_8001B13C_1BD3C(m)-1.0f)m->frame=0.0f;
}