typedef unsigned short u16; typedef unsigned char u8;
typedef struct { char pad[0xe4]; float speedX,speedZ; char padEC; u8 flag; } Parent;
typedef struct { char pad[0x78]; float a,b,c; char pad84[6]; u16 tick; char pad8c[0x44]; Parent *parent; char padD4[0x10]; float speed; char padE8[4]; u16 angle; } Actor;
typedef struct { char pad[8]; float x,y,z; u16 pitch,yaw,roll; char pad1A[0x64]; short value; } Pose;
extern char func_80034ED4_35AD4[];
extern char func_8021B424_5D68F4[];
extern char func_8003521C_35E1C[];
extern void func_080047FC_6ED94C(void);
void func_080046F8_6ED848(Actor *s, Pose *p){
if (p->x < -164.0f && p->z > 0.0f) { ((void (*)(void))func_80034ED4_35AD4)(); return; }
p->x += s->parent->speedX; p->z += s->parent->speedZ;
((void (*)(Actor *,int,float))func_8021B424_5D68F4)(s,p->yaw,0.5f); if(s->tick++>=10) { s->angle=(p->yaw+0x200)&0x3ff; s->a=s->b=s->c=0.0f; s->tick=0; ((void (*)(void (*)(void)))func_8003521C_35E1C)(func_080047FC_6ED94C); }
}
