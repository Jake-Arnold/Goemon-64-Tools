typedef struct { char pad[0x9d]; unsigned char index; } State; typedef void (*Call)(State*, int); extern Call D_801EE10C_65C5FC[]; extern void func_801D2548_640A38(State*,int),func_801D28F0_640DE0(State*,int);
extern void func_801D1A80_63FF70(void *,void *);
void func_801D3F6C_64245C(State *s,int p) {int idx; func_801D2548_640A38(s,p); idx=s->index; D_801EE10C_65C5FC[idx](s,p); func_801D1A80_63FF70(s,(void *)(unsigned int)p);func_801D28F0_640DE0(s,p);}
