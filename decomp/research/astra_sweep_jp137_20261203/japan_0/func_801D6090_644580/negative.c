extern double D_801F4648_662B38,D_801F4650_662B40; typedef struct { char pad[0xb4]; int value; } State;
void func_801D6090_644580(State *s,int unused) {
*(volatile int *)0x80000000=1;
{int v=s->value; if(v <= D_801F4648_662B38) { s->value = v = v + D_801F4650_662B40; } }}
