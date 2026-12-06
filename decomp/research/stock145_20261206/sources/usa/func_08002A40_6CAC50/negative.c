typedef struct { char h[0x60]; unsigned flags; char gap[0x26]; unsigned short timer; char gap2[0x4c]; float speed; unsigned char unk[4]; float targetX,targetZ; unsigned short fade; } Actor;
typedef struct { char head[8]; float x,y,z; unsigned short pitch,yaw,roll; } Trans;
extern char func_8021BB04_5D6FD4[];
extern char func_802171A8_5D2678[];
extern char func_80219E08_5D52D8[];
extern char func_80034ED4_35AD4[];
extern void func_80212088_5CD558(void); extern double D_08006E18_6CF028; extern float D_08006E20_6CF030;
void func_08002A40_6CAC50(Actor *self,Trans *m){
Actor *child; float velocity; int frames;
self->flags=0x4006e0;
((int (*)(Actor *,float,float,float))func_8021BB04_5D6FD4)(self,self->targetX,self->targetZ,1.0f);
velocity=self->speed-D_08006E18_6CF028;
self->speed=velocity;
m->y+=velocity;
if(m->y<312.0f) m->y=D_08006E20_6CF030;
if(self->timer++<30)return; {
child=((Actor * (*)(Actor *,void (*)(void),int))func_802171A8_5D2678)(self,func_80212088_5CD558,8);
if(child) ((void (*)(Actor *,float))func_80219E08_5D52D8)(child,0.25f);
((void (*)(void))func_80034ED4_35AD4)();
} }