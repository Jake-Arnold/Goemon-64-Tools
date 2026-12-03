typedef struct { char pad[0x9d]; unsigned char index; } State; typedef void (*Call)(State*, int); extern Call D_801EE104_65C5F4[]; extern void func_801D2548_640A38(State*,int),func_801D28F0_640DE0(State*,int);
void func_801D3CF8_6421E8(State *s,int p) {
*(volatile int *)0x80000000=1;
{int idx; idx=s->index; D_801EE104_65C5F4[idx](s,p);func_801D2548_640A38(s,p);func_801D28F0_640DE0(s,p);}}
