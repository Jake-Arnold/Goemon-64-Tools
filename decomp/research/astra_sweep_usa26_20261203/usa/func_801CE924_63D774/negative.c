typedef struct {char p[0x60];float f;char q[0x39];unsigned char state1,state2;char r[9]; int a,b,c,d;} S;extern double D_801EEE50_65DCA0,D_801EEE58_65DCA8;
void func_801CE924_63D774(S*s,int unused){
*(volatile int *)0x80000000=1;
{int v=s->d;int b;if(v<=D_801EEE50_65DCA0)s->d=v=v+D_801EEE58_65DCA8;v=s->f*1000.0f;b=s->c;v+=b;b-=4000;s->c=b;s->f=v/1000.0f;if(b<=0)s->state1=3;}}
