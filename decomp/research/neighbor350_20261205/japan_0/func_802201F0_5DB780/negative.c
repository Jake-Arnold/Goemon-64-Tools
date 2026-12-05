
typedef struct {char pad[8];float x,y,z;short ax,ay,az;} Pos;typedef struct {char p[0x18];Pos *pos;char q[0x68-0x1c];int flags;char r[0x78-0x6c];float x,y,z;char t[4];unsigned short angle;} Obj;
extern short func_8021FB40_5DB0D0(float,float);
void func_802201F0_5DB780(Obj *s){Pos *p=s->pos;int angle;if((s->flags&16)&&(0.f!=s->x || s->z!=0.f)){angle=func_8021FB40_5DB0D0(s->x,s->z);s->angle=angle;p->ay=((unsigned)s->angle)&1023;}}
