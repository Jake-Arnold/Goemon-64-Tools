typedef struct {char reserved[0x8a]; unsigned short t;} Task; extern char func_08000C10_6FBE10[],func_8003521C_35E1C[];
#define S ((void (*)(void *))func_8003521C_35E1C)
void func_08000A98_6FBC98(Task *p, void *unused) { int v; v=p->t-1; p->t--; if (v==0) S(func_08000C10_6FBE10); }
