typedef struct { char h[0x60]; unsigned flags; char gap[0x26]; unsigned short timer; char gap2[0x4c]; float speed; unsigned char unk[4]; float targetX,targetZ; unsigned short fade; } Actor;
typedef struct { char head[8]; float x,y,z; unsigned short pitch,yaw,roll; } Trans;
extern char func_80220874_5DBE04[];
extern char func_8021BF18_5D74A8[];
extern char func_8021EB78_5DA108[];
extern char func_80034B44_35744[];
extern void func_80216ED8_5D2468(void); extern double D_08006DC8_6D3A48; extern float D_08006DD0_6D3A50;
void func_080029F0_6CF670(Actor *self,Trans *m){
Actor *child; float velocity; int frames;
self->flags=0x4006e0;
((int (*)(Actor *,float,float,float))func_80220874_5DBE04)(self,self->targetX,self->targetZ,1.0f);
velocity=self->speed-D_08006DC8_6D3A48;
self->speed=velocity;
m->y+=velocity;
if(m->y<312.0f) m->y=D_08006DD0_6D3A50;
if(self->timer++<30)return; {
child=((Actor * (*)(Actor *,void (*)(void),int))func_8021BF18_5D74A8)(self,func_80216ED8_5D2468,8);
if(child) ((void (*)(Actor *,float))func_8021EB78_5DA108)(child,0.25f);
((void (*)(void))func_80034B44_35744)();
} }