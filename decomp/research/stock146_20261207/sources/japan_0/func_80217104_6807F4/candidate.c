typedef struct {short unk;unsigned short angle;short duration,step;float length,x;char pad[0x14];float z;} Work;typedef struct {char header[0x5c];Work work;} Scene;
extern int func_80003FD8_4BD8(float,float);
void func_80217104_6807F4(Scene *obj,float x,float z){Work *w=&obj->work;int goal,delta;
w->duration=(int)(w->length+0.5);
goal=func_80003FD8_4BD8(x-w->x,z-w->z)&1023;
w->angle&=1023;
delta=(goal-w->angle)&1023;
if(delta>512)delta-=1024;
w->step=delta/w->duration;
}