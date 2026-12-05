typedef struct { char pad[0x48]; int value; char gap[0x12]; unsigned short index; } Obj;
typedef struct { int unused; int *values; } Row;
extern Row *D_80236984_5F1E54[];
void func_80218DCC_5D429C(Obj *p, int i) { p->value = D_80236984_5F1E54[p->index]->values[i+1]; }
