#include "m2c_types.h"
typedef struct{char pad[0x1c8];int a,b,c,d,e;} O;extern O *D_8020EED0_63A2B0;extern void func_80033024_33C24(int, int);
void func_801D1638_5FCA18(void *x,void*y){O *o=D_8020EED0_63A2B0;int a,b,c;a=o->a;if(!a &&(b=o->e)){func_80033024_33C24(a,b);func_80033024_33C24(o->e,o->a);} b=o->e;if(b&&(c=o->b))func_80033024_33C24(b,c);}
