extern double D_801EEF78_65DDC8,D_801EEF80_65DDD0;typedef struct {char p[0x9d]; char state;char pad[4];signed char ctr;char gap[0x11];int val;} State;
void func_801D0E54_63FCA4(State*s,int unused){
*(volatile int *)0x80000000=1;
{int v=s->val;if(v<=D_801EEF78_65DDC8){s->val=v=v+D_801EEF80_65DDD0;}else{if(--s->ctr==0) s->state=3;}}}
