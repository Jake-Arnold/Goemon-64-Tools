typedef struct { char pad[0x9d]; unsigned char index,index2; } State; typedef void (*Call)(State*, int); extern Call D_801E8A58_6578A8[],D_801E8A74_6578C4[];
void func_801D0F6C_63FDBC(State *s,int p) {
*(volatile int *)0x80000000=1;
{int idx; idx=s->index; D_801E8A58_6578A8[idx](s,p); idx=s->index2; D_801E8A74_6578C4[idx](s,p);}}
