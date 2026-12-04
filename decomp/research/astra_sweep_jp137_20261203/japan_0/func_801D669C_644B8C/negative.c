typedef struct { char pad[0x9d]; unsigned char index,index2; } State; typedef void (*Call)(State*, int); extern Call D_801EE188_65C678[],D_801EE1A4_65C694[];
void func_801D669C_644B8C(State *s,int p) {
*(volatile int *)0x80000000=1;
{int idx; idx=s->index; D_801EE188_65C678[idx](s,p); idx=s->index2; D_801EE1A4_65C694[idx](s,p);}}
