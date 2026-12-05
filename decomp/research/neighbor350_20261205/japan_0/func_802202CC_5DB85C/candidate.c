typedef struct {char pad[8];float x,y,z;short ax,ay,az;} Pos;typedef struct {char p[0x18];Pos *pos;char q[0x68-0x1c];int flags;char r[0x78-0x6c];float x,y,z;char t[4];unsigned short angle;} Obj;
extern int func_8021FB40_5DB0D0(float,float);
void func_802202CC_5DB85C(Obj *s,float x,float z){Pos *p=s->pos;int angle;{s->angle=(func_8021FB40_5DB0D0(p->x-x,p->z-z)-512)&1023; p->ay=((unsigned)s->angle)&1023;}}
