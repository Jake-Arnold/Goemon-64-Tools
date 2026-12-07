typedef struct {unsigned char p1[8];float x,y,z; short rotx,roty,rotz;char p2[0xE];float frame;} Part;
typedef struct {float time;unsigned char loop;char p[3];float rate;unsigned short angle;short frames,step;} Work;
typedef struct {char head[0x18]; Part *part; char head2[0x40];Work work;} Scene;
extern float func_8001B13C_1BD3C(Part*);
void func_8021C848_685F38(Scene *obj, Part *part){
Work *w=&obj->work;float last;
if(w->frames){
w->angle=(w->angle+w->step)&1023;
w->frames--;
}
part->roty=w->angle;
part->frame+=w->rate;
last=func_8001B13C_1BD3C(part)-1.0f;
if(part->frame>last){
if(w->loop==2)part->frame=0.0f;else part->frame=last;
}
}