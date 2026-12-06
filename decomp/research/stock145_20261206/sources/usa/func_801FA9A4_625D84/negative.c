typedef unsigned char U8;
typedef unsigned short U16;
typedef struct {float x,y,z; U8 p[8]; int handle; U8 q[2]; U16 phase;} Motion;
typedef struct {U8 p[0xA0]; Motion move; U8 q[0x2C1-0xBC]; U8 ready;} Scene;
typedef struct {U8 p[0x7C]; int counter; U8 q[0x94-0x80]; float alpha;} Actor;
extern Scene *D_8020EED0_63A2B0;
extern int func_801D4EB8_600298(float,float,float,int);
extern void func_8003521C_35E1C(void (*)(void));
extern void func_801FAA90_625E70(void);
void func_801FA9A4_625D84(Actor *actor, int unused) {
Motion *m=&D_8020EED0_63A2B0->move;
int done;
m->x=m->y=m->z=0.0f;
done=func_801D4EB8_600298(1.0f,0.0f,0.0f,m->handle);
if (m->phase < 4992) {
 m->phase += 11;
 if (m->phase >= 4992) m->phase=4992;
}
if (m->phase > 4992) {
 m->phase -= 10;
 if (m->phase <= 4992) m->phase=4992;
}
if (done && m->phase==4992) {
 D_8020EED0_63A2B0->ready=1;
 actor->counter=300;
 actor->alpha=0.0f;
 func_8003521C_35E1C(func_801FAA90_625E70);
}
}
