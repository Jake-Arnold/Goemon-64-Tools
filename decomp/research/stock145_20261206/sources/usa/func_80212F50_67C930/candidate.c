typedef struct{char pad[8];float x,y,z;char pad2[0x18];unsigned int data;} Model;typedef struct {float duration,rate;unsigned short angle;short frames,delta;}Work; typedef struct {char h[0x18];Model *model;char pad[0x40]; Work w;} Scene;
extern char func_08000760_6ACCB0[];
extern int func_800040A8_4CA8(float,float);
void func_80212F50_67C930(Scene *scene,float x,float z){Work *w=&scene->w;Model *m=scene->model;unsigned short goal;
goal=func_800040A8_4CA8(x-m->x,z-m->z)&1023;
w->frames=(int)(w->duration+0.5);
w->rate=0.0f;
w->delta=(goal-w->angle)/w->frames;
m->data=((unsigned int)(func_08000760_6ACCB0 + 0x64)+0x10000000);
}