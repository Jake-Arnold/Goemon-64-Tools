typedef struct { char pad[0x9d]; unsigned char index; } State; typedef void (*Call)(State*, int); extern Call D_801E89D4_657824[]; extern void func_801CCE18_63BC68(State*,int),func_801CD1C0_63C010(State*,int);
void func_801CE5C8_63D418(State *s,int p) {
*(volatile int *)0x80000000=1;
{int idx; idx=s->index; D_801E89D4_657824[idx](s,p);func_801CCE18_63BC68(s,p);func_801CD1C0_63C010(s,p);}}
