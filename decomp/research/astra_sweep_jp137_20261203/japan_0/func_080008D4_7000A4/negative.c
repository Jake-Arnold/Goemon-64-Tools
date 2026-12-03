typedef struct {char pad[0x8A]; unsigned short t;} Task;extern char func_80034E8C_35A8C[],func_08000A48_700218[];
#define CALL ((void (*)(void *))func_80034E8C_35A8C)(func_08000A48_700218)
void func_080008D4_7000A4(Task *p, void *u) {
    *(volatile int *)0x80000000 = 1;
    {int v; if((--p->t)-1) return; CALL;}
}
