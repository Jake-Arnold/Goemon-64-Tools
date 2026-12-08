typedef unsigned char byte;
typedef struct {int unused[2];float alpha, destination, speed; byte color[4]; int handle;} Fade;
typedef struct {char pad[0x5c];Fade state;} Scene;
typedef struct {char p[0x30]; int handle;} Task;
extern double D_08002FE8_724C78;
extern char func_8001067C_1127C,func_800106A4_112A4;
typedef int (*Start)(int);
typedef void (*Draw)(int,int,int,int,int,int,int,int,int);
void func_0800131C_722FAC(Scene *scene,Task *task) {
 Fade *s=&scene->state;
 float delta; int handle;
 
 if(D_08002FE8_724C78 < s->speed) {
    delta = s->destination < s->alpha ? -(s->destination-s->alpha) : s->destination-s->alpha;
    if(delta < s->speed) {s->alpha=s->destination; s->speed=0.0f;}
    else if(s->destination<s->alpha){s->alpha-=s->speed;}
    else {s->alpha+=s->speed;}
 }
 handle=s->handle; task->handle=handle|0x20000000;
 handle=((Start)&func_8001067C_1127C)(handle);
 if(s->alpha>=1.0) ((Draw)&func_800106A4_112A4)(handle,0,0,319,240,s->color[0],s->color[1],s->color[2],(int)s->alpha);
}
