typedef unsigned short u16; typedef unsigned char u8;
typedef struct { char pad[0xe4]; float speedX,speedZ; char padEC; u8 flag; } Parent;
typedef struct { char pad[0x78]; float a,b,c; char pad84[6]; u16 tick; char pad8c[0x44]; Parent *parent; char padD4[0x10]; float speed; char padE8[4]; u16 angle; } Actor;
typedef struct { char pad[8]; float x,y,z; u16 pitch,yaw,roll; char pad1A[0x64]; short value; } Pose;
extern char func_80034B44_35744[];
extern char func_80220194_5DB724[];
extern char func_80034E8C_35A8C[];
extern void func_080042F8_6F1B58(void);
void func_080041F4_6F1A54(Actor *s, Pose *p){
if (p->x < -165.0f && p->z > 0.0f) { ((void (*)(void))func_80034B44_35744)(); return; }
p->x += s->parent->speedX; p->z += s->parent->speedZ;
((void (*)(Actor *,int,float))func_80220194_5DB724)(s,p->yaw,0.5f); if(s->tick++>=10) { s->angle=(p->yaw+0x200)&0x3ff; s->a=s->b=s->c=0.0f; s->tick=0; ((void (*)(void (*)(void)))func_80034E8C_35A8C)(func_080042F8_6F1B58); }
}
