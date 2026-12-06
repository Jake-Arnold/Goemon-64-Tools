typedef unsigned short u16; typedef unsigned char u8;
typedef struct { char pad[0xe4]; float speedX,speedZ; char padEC; u8 flag; } Parent;
typedef struct { char pad[0x78]; float a,b,c; char pad84[6]; u16 tick; char pad8c[0x44]; Parent *parent; char padD4[0x10]; float speed; char padE8[4]; u16 angle; } Actor;
typedef struct { char pad[8]; float x,y,z; u16 pitch,yaw,roll; char pad1A[0x64]; short value; } Pose;
extern char func_80034ED4_35AD4[];
extern char func_8021B73C_5D6C0C[];
extern char func_8003521C_35E1C[];
extern void func_08003BE8_6ECD38(void);
void func_08003AEC_6ECC3C(Actor *s, Pose *p){
if (p->x < -164.0f && p->z > 0.0f) { ((void (*)(void))func_80034ED4_35AD4)(); return; }
p->x += s->parent->speedX; p->z += s->parent->speedZ;
if (((int (*)(Actor *,float))func_8021B73C_5D6C0C)(s,70.0f) || s->parent->flag) { s->parent->flag=1; p->value=128; s->speed=2.5f; ((void (*)(void (*)(void)))func_8003521C_35E1C)(func_08003BE8_6ECD38); }
}
