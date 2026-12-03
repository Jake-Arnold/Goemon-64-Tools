typedef struct { char unused[0xcc]; unsigned char state; } Obj;
extern Obj *D_80201514_5BD4E4;
int func_801ED008_5A8FD8(void) {
    *(volatile int *)0x80000000 = 1;
    { Obj *p = D_80201514_5BD4E4; return p->state >= 2 && p->state < 12; }
}
