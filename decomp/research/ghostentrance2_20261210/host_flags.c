/* Host semantic checks only; compile alongside one unchanged USA or Japan C candidate. */
#include <assert.h>
#include <string.h>
#include <stdio.h>
#ifdef JAPAN
#define ENTRY func_080063B4_6FDF44
#define TEST func_80023D9C_2499C
#define SET func_80023CF8_248F8
#define EFFECT func_80038808_39408
#define NEXT func_80034E8C_35A8C
#define CALLBACK func_08006440_6FDFD0
#else
#define ENTRY func_08006490_6F9970
#define TEST func_800240DC_24CDC
#define SET func_80024038_24C38
#define EFFECT func_80038B98_39798
#define NEXT func_8003521C_35E1C
#define CALLBACK func_0800651C_6F99FC
#endif
void ENTRY(void *, int);
static int a,b,pos,observed[8],effect_arg; static void *next;
char CALLBACK;
int TEST(int f) { observed[pos++]=f; return f==0x19a?a:f==0x19b?b:0; }
void SET(int f) { observed[pos++]=f|0x1000; }
int EFFECT(int x) { observed[pos++]=0x10000;effect_arg=x;return 0; }
int NEXT(void *f) {observed[pos++]=0x20000;next=f;return 0;}
int main(void) {
 for (a=0;a<=1;a++) for(b=0;b<=1;b++){
  unsigned actor[32]={0};actor[0x60/4]=0x84;pos=0;memset(observed,0,sizeof(observed));effect_arg=-1;next=0;
  ENTRY(actor,0); assert(observed[0]==0x19a);
  if(a) assert(observed[1]==0x19b);
  if(a&&b){assert(pos==5 && observed[2]==0x119c && observed[3]==0x10000 && observed[4]==0x20000); assert(actor[24]==0x85); assert(effect_arg==0x224 && next==&CALLBACK);}
  else {assert(pos==1+a && actor[24]==0x84 && effect_arg==-1 && !next);}
 }
 puts("Four actual-source event-flag cases passed");return 0;
}
