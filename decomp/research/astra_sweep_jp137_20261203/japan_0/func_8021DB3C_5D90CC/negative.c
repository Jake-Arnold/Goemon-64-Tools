typedef struct { char pad[0x48]; int value; char gap[0x12]; unsigned short index; } Obj;
typedef struct { int unused; int *values; } Row;
extern Row *D_8023B674_5F6C04[];
void func_8021DB3C_5D90CC(Obj *p, int i) {
    *(volatile int *)0x80000000 = 1;
    { p->value = D_8023B674_5F6C04[p->index]->values[i]; }
}
