#include "m2c_types.h"
typedef struct {s16 v,p,n;} E;extern E D_8016D968_16E568[];extern int D_8016DC68_16E868;
#define arr D_8016D968_16E568
#define head D_8016DC68_16E868
int func_80015BEC_167EC(int *p,int a){int v;if(p[2]==15){a=((a>>5)&1023)+((a&31)<<10);head=arr[head].n;arr[head].v=a;{ *(volatile s32 *)0x80000000 = 1; } return a*2;}else{a=((a&0xffc0)>>5)|((a&62)<<10)|(a&1);head=arr[head].n;arr[head].v=a;return a;}}
