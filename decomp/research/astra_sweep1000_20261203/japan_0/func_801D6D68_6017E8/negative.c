#include "m2c_types.h"
typedef struct{char pad[0x1c8];int a,b,c,d,e;} O;extern O *D_80214600_63F080;extern void func_80032C9C_3389C(int, int);
void func_801D6D68_6017E8(void *x,void*y){O *o=D_80214600_63F080;int a,b,c;a=o->a;if(a &&(b=o->e)){func_80032C9C_3389C(a,b);func_80032C9C_3389C(o->e,o->a);} b=o->e;if(b&&(c=o->b))func_80032C9C_3389C(b,c);
    *(volatile s32 *)0x80000000 = 1;
}
