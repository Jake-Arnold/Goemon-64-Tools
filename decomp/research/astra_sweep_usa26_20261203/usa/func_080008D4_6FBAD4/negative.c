typedef struct { char pad[0x8a]; unsigned short ticks; } State;
extern char func_8003521C_35E1C;
extern void func_08000A48_6FBC48(void);
void func_080008D4_6FBAD4(State *s, int unused) {
*(volatile int *)0x80000000=1;
{
    if (!(--s->ticks - 1)) ((int (*)()) &func_8003521C_35E1C)(func_08000A48_6FBC48);
}}
