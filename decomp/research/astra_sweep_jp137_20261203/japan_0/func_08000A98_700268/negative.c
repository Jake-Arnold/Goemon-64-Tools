typedef struct {char reserved[0x8a]; unsigned short t;} Task; extern char func_08000C10_7003E0[],func_80034E8C_35A8C[];
#define S ((void (*)(void *))func_80034E8C_35A8C)
void func_08000A98_700268(Task *p, void *unused) {
    *(volatile int *)0x80000000 = 1;
    { int v; v=p->t-1; p->t--; if (v==0) S(func_08000C10_7003E0); }
}
