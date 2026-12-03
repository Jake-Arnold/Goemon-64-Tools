typedef struct { char pad[8];float x,y,z; } Pos;
typedef struct { char pad[0x18]; Pos *pos; char gap[0x80]; int value; short x,z; int unused; unsigned char flag; } Obj;
void func_8021FDD4_5DB364(Obj *p, int v, unsigned char flag) {
    *(volatile int *)0x80000000 = 1;
    { Pos *q=p->pos; p->x=q->x; p->z=q->z; p->flag=flag; p->value=v; }
}
