typedef struct {unsigned char p1[8];float x,y,z; short rotx,roty,rotz;char p2[0xE];float frame;} Part;
typedef struct {float time;unsigned char loop;char p[3];float rate;unsigned short angle;short frames,step;} Work;
typedef struct {char head[0x18]; Part *part; char head2[0x40];Work work;} Scene;
extern int func_800040A8_4CA8(float,float);
void func_80217BAC_68158C(Scene *obj,float x,float z){Work *w=&obj->work; unsigned short goal;
goal=func_800040A8_4CA8(x-obj->part->x,z-obj->part->z)&1023;
w->frames=(int)(w->time+0.5);
w->step=(goal-w->angle)/w->frames;
}