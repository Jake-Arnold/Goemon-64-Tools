typedef unsigned char U8;
typedef unsigned short U16;
typedef struct {float x,y,z; U8 p[8]; int handle; U8 q[2]; U16 phase;} Motion;
typedef struct {U8 p[0xA0]; Motion move; U8 q[0x2C1-0xBC]; U8 ready;} Scene;
typedef struct {U8 p[0x7C]; int counter; U8 q[0x94-0x80]; float alpha;} Actor;
extern Scene *D_80214600_63F080;
extern int func_801DA5D8_605058(float,float,float,int);
extern void func_80034E8C_35A8C(void (*)(void));
extern void func_8020DA08_638488(void);
void func_8020D91C_63839C(Actor *actor, int unused) {
Motion *m=&D_80214600_63F080->move;
int done;
m->x=m->y=m->z=0.0f;
done=func_801DA5D8_605058(1.0f,0.0f,0.0f,m->handle);
if (m->phase < 4992) {
 m->phase += 10;
 if (m->phase >= 4992) m->phase=4992;
}
if (m->phase > 4992) {
 m->phase -= 10;
 if (m->phase <= 4992) m->phase=4992;
}
if (done && m->phase==4992) {
 D_80214600_63F080->ready=1;
 actor->counter=300;
 actor->alpha=0.0f;
 func_80034E8C_35A8C(func_8020DA08_638488);
}
}
