extern double D_801F4658_662B48,D_801F4660_662B50; typedef struct { char pad[0xb4]; int value; } State;
void func_801D60DC_6445CC(State *s,int unused) {
*(volatile int *)0x80000000=1;
{int v=s->value; if(v <= D_801F4658_662B48) { s->value = v = v + D_801F4660_662B50; } }}
