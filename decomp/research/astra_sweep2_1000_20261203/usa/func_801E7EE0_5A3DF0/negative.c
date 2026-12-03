typedef struct { char unused[0xcc]; unsigned char state; } Obj;
extern Obj *D_801FC604_5B8514;
int func_801E7EE0_5A3DF0(void) {
    Obj *p = D_801FC604_5B8514;
    return p->state >= 2 && p->state < 11;
}
