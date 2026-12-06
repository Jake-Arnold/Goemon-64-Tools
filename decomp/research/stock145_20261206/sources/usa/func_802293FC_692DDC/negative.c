typedef struct {char p[8];float x,y,z; unsigned short rx,ry,rz;char p2[14];float frame;unsigned data;} Model;
typedef struct {unsigned char mode,flag;char pad[2];float speed;char p[0x28];short counter;}Work;typedef struct{char pad[0x18]; Model *model;char p[0x40];Work work;} Scene;
extern double D_8022B288_694C68;
extern void func_80011760_12360(Scene*);
extern float func_8001B5AC_1C1AC(Model*);
void func_802293FC_692DDC(Scene *scene,Model *m){Work *w=&scene->work;
func_80011760_12360(scene);

if(w->counter & 4)m->y+=0.25;
w->counter++;
m->frame+=D_8022B288_694C68;
if(m->frame>func_8001B5AC_1C1AC(m)-1.0f)m->frame=0.0f;
}