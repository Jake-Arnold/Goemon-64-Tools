typedef struct { char p[0x1c];
float spread;
char tail[0x28];
short x0,y0,x1,y1;
} View;
typedef struct { char p[0x8a];
unsigned short timer;
char tail[0x4a];
unsigned char phase,inset;
char gap[0xc];
void *camera;
} Actor;
typedef struct { char p[0x2c];
unsigned flags;
} World;
extern char func_80012938_13538[];
extern char func_80012900_13500[];
extern char func_80221FB0_5DD480[];
extern char func_8003521C_35E1C[];
extern World *D_801FC628_5B8538;
extern unsigned char D_8015CD30;
extern unsigned int D_8015C5C8_15D1C8;
extern char D_CF8A2[];
extern void func_08005AA0_6CDCB0(void);
void func_08005994_6CDBA4(Actor *self,void *m){
View *v;
if(self->timer++>=79){
v=((View * (*)(void *))func_80012938_13538)(self->camera);
self->inset-=2;
v->spread=10.0f;
v->x0=0;
v->y0=self->inset;
v->x1=320;
v->y1=240-self->inset;
((void (*)(void *, unsigned))func_80012900_13500)(self->camera,D_801FC628_5B8538->flags & 0x8ffffffe);
if(!self->inset){
D_8015CD30=1;
((void (*)(void))func_80221FB0_5DD480)();
self->timer=0;
self->phase=2;
D_CF8A2[D_8015C5C8_15D1C8]=1;
((void (*)(void (*)(void)))func_8003521C_35E1C)(func_08005AA0_6CDCB0);
} } }