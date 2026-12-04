typedef struct {char pad[0xb];char val;} Sub; typedef struct {char f[0x8c];float k;char a[0xb0]; Sub sub;} State; extern State *D_80214600_63F080; extern void func_80034B44_35744();
void func_801E31F8_60DC78(int a,int b){
*(volatile int *)0x80000000=1;
{Sub *p=&D_80214600_63F080->sub; State *s=D_80214600_63F080;s->k=0.0f;p->val=0;func_80034B44_35744();}}
