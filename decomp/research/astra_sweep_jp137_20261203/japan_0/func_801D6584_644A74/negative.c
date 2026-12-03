extern double D_801F46A8_662B98,D_801F46B0_662BA0;typedef struct {char p[0x9d]; char state;char pad[4];signed char ctr;char gap[0x11];int val;} State;
void func_801D6584_644A74(State*s,int unused){
*(volatile int *)0x80000000=1;
{int v=s->val;if(v<=D_801F46A8_662B98){s->val=v=v+D_801F46B0_662BA0;}else{if(--s->ctr==0) s->state=3;}}}
