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
extern char func_800124C8_130C8[];
extern char func_80012490_13090[];
extern char func_80226D20_5E22B0[];
extern char func_80034E8C_35A8C[];
extern World *D_80201538_5BD508;
extern unsigned char D_801624C8_1630C8[];
extern unsigned int g_system_ptr;
extern char D_CF8A2[];
extern void func_08005A54_6D26D4(void);
void func_08005948_6D25C8(Actor *self,void *m){
View *v;
if(self->timer++>=80){
v=((View * (*)(void *))func_800124C8_130C8)(self->camera);
self->inset-=2;
v->spread=10.0f;
v->x0=0;
v->y0=self->inset;
v->x1=320;
v->y1=240-self->inset;
((void (*)(void *, unsigned))func_80012490_13090)(self->camera,D_80201538_5BD508->flags & 0x8ffffffe);
if(!self->inset){
D_801624C8_1630C8[0x58]=1;
((void (*)(void))func_80226D20_5E22B0)();
self->timer=0;
self->phase=2;
D_CF8A2[g_system_ptr]=1;
((void (*)(void (*)(void)))func_80034E8C_35A8C)(func_08005A54_6D26D4);
} } }