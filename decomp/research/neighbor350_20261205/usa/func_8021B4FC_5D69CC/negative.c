typedef struct {char pad[8];float x,y,z;short ax,ay,az;} Pos;typedef struct {char p[0x18];Pos *pos;char q[0x84-0x1c];Pos *target;unsigned short angle;} Obj;
extern int func_8021ADD0_5D62A0(float,float);
void func_8021B4FC_5D69CC(Obj *s){Pos *p;Pos *q;unsigned short v;float c;q=s->target;p=s->pos;s->angle=v=(func_8021ADD0_5D62A0(p->x-q->x,p->z-q->z)-513)&1023;p->ay=s->angle&1023;}
