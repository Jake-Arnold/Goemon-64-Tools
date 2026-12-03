extern double D_801EEF18_65DD68,D_801EEF20_65DD70; typedef struct { char pad[0xb4]; int value; } State;
void func_801D0960_63F7B0(State *s,int unused) {
*(volatile int *)0x80000000=1;
{int v=s->value; if(v <= D_801EEF18_65DD68) { s->value = v = v + D_801EEF20_65DD70; } }}
