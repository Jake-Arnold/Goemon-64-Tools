#include "m2c_types.h"
#define F(P,T,N) (*(T*)((u8*)(P)+(N)))
void func_801D1340_6A1E70(u8*p,s32 flags,s32 value){u8**v=(u8**)(p+0x5C);if(flags&1) F(*v,u16,0xE)|=0x20;else F(*v,u16,0xE)&=~0x20;if(flags&4) F(*v,u16,0xE)|=0x10;else F(*v,u16,0xE)&=~0x10;F(*v,u8,0x2C)=value;}