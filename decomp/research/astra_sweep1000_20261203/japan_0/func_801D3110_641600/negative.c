#include "m2c_types.h"
s32 func_801D3110_641600(void*arg0){u8 *p=M2C_FIELD(arg0,u8**,0xec);
u8 *v=M2C_FIELD(p,u8**,8);
 int n=(s32)M2C_FIELD(v,f32*,0x5c)-100;
s32 q;
u8 val;
int rem;
val=(q=n/100);
 if(n%100)val+=(M2C_FIELD(v,s32*,0xac)>=0);
{ *(volatile s32 *)0x80000000 = 1; } return val;
}
