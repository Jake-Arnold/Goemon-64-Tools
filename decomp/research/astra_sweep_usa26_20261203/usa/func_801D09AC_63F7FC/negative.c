extern double D_801EEF28_65DD78,D_801EEF30_65DD80; typedef struct { char pad[0xb4]; int value; } State;
void func_801D09AC_63F7FC(State *s,int unused) {
*(volatile int *)0x80000000=1;
{int v=s->value; if(v <= D_801EEF28_65DD78) { s->value = v = v + D_801EEF30_65DD80; } }}
