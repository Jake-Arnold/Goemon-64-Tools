typedef struct { char h[0x48]; short x0,y0,x1,y1; } View;
typedef struct { char h[0xd0]; void *camera; char pad[9]; unsigned char inset; } Actor;
extern char func_80221F70_5DD440[];
extern char func_80024088_24C88[];
extern char func_80012518_13118[];
extern char func_80012628_13228[];
extern char func_8003521C_35E1C[];
typedef View *Lookup(void *); extern Lookup func_80012938_13538; extern void func_08009298_6BC538(void);
void func_08009184_6BC424(Actor*self,void*transform){
void **camera;
View *v;
camera=&self->camera;
((void (*)(void))func_80221F70_5DD440)();
((void (*)(int))func_80024088_24C88)(0x134);
v=((Lookup *)&func_80012938_13538)(*camera);
v->x0=0;
v->y0=self->inset;
v->x1=320;
v->y1=240-self->inset;
((void (*)(void *,float,float,float))func_80012518_13118)(*camera,-170.0f,-60.0f,170.0f);
((void (*)(void *,float,float,float))func_80012628_13228)(*camera,3.0f,-20.0f,55.0f);
self->inset+=2;
if(self->inset==56){
v=((Lookup *)&func_80012938_13538)(*camera);
v->x0=0;
v->y0=56;
v->x1=320;
v->y1=184;
((void (*)(void (*)(void)))func_8003521C_35E1C)(func_08009298_6BC538);
}
}