typedef struct {char pad[0xb];char val;} Sub; typedef struct {char f[0x8c];float k;char a[0xb0]; Sub sub;} State; extern State *D_8020EED0_63A2B0; extern void func_80034ED4_35AD4();
void func_801DDABC_608E9C(int a,int b){
*(volatile int *)0x80000000=1;
{Sub *p=&D_8020EED0_63A2B0->sub; State *s=D_8020EED0_63A2B0;s->k=0.0f;p->val=0;func_80034ED4_35AD4();}}
