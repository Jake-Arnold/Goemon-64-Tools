#include "m2c_types.h"
extern s32 func_800040A8_4CA8(f32,f32);
#define F(P,T,N) (*(T*)((u8*)(P)+(N)))
void func_8021439C_67DD7C(u8 *p,f32 x,f32 z){u8 *b=p+0x5C;u16 a;a=func_800040A8_4CA8(x-F(b,f32,8),z-F(b,f32,0x20))&1023;F(b,s16,0x2E)=(s32)(F(b,f32,4)+0.5);F(b,s16,0x30)=(a-F(b,u16,0x2C))/F(b,s16,0x2E);}