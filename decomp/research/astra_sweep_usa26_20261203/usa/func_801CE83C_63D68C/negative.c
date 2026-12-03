typedef struct { char pad[0x9d]; unsigned char index; } State; typedef void (*Call)(State*, int); extern Call D_801E89DC_65782C[]; extern void func_801CCE18_63BC68(State*,int),func_801CC350_63B1A0(State*,int),func_801CD1C0_63C010(State*,int);
void func_801CE83C_63D68C(State *s,int p) {
*(volatile int *)0x80000000=1;
{int idx; func_801CCE18_63BC68(s,p); idx=s->index; D_801E89DC_65782C[idx](s,p); func_801CC350_63B1A0(s,p);func_801CD1C0_63C010(s,p);}}
