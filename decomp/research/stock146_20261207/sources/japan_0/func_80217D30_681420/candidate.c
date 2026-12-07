typedef struct{char pad[8];float x,y,z;char pad2[0x18];unsigned int data;} Model;typedef struct {float duration,rate;unsigned short angle;short frames,delta;}Work; typedef struct {char h[0x18];Model *model;char pad[0x40]; Work w;} Scene;
extern char func_08000760_6B1830[];
extern int func_80003FD8_4BD8(float,float);
void func_80217D30_681420(Scene *scene,float x,float z){Work *w=&scene->w;Model *m=scene->model;unsigned short goal;
goal=func_80003FD8_4BD8(x-m->x,z-m->z)&1023;
w->frames=(int)(w->duration+0.5);
w->rate=0.0f;
w->delta=(goal-w->angle)/w->frames;
m->data=((unsigned int)(func_08000760_6B1830 + 0x64)+0x10000000);
}