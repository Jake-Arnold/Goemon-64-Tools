typedef unsigned short u16; typedef unsigned char u8;
typedef struct { char pad[0xe4]; float speedX,speedZ; char padEC; u8 flag; } Parent;
typedef struct { char pad[0x78]; float a,b,c; char pad84[6]; u16 tick; char pad8c[0x44]; Parent *parent; char padD4[0x10]; float speed; char padE8[4]; u16 angle; } Actor;
typedef struct { char pad[8]; float x,y,z; u16 pitch,yaw,roll; char pad1A[0x64]; short value; } Pose;
extern char func_80034B44_35744[];
extern char func_80222718_5DDCA8[];
extern char func_80220194_5DB724[];
void func_080042F8_6F1B58(Actor *s, Pose *p){
if (p->x < -165.0f && p->z > 0.0f) { ((void (*)(void))func_80034B44_35744)(); return; }
p->x += s->parent->speedX; p->z += s->parent->speedZ;
if (((int (*)(Actor *,int,int))func_80222718_5DDCA8)(s,s->angle,0x40)) { ((void (*)(Actor *,int,float))func_80220194_5DB724)(s,p->yaw,0.5f); if(s->tick++>=21) { s->a=s->b=s->c=0.0f; s->angle=(p->yaw+0x200)&0x3ff; s->tick=0; } }
}
