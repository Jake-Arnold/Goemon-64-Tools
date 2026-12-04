#include "m2c_types.h"
extern s32 func_80003FD8_4BD8(f32,f32);
#define F(P,T,N) (*(T*)((u8*)(P)+(N)))
void func_802179E8_6810D8(u8 *p,f32 x,f32 z){u8 *b=p+0x5C;u16 a;a=func_80003FD8_4BD8(x-F(b,f32,12),z-F(b,f32,0x24))&1023;F(b,s16,0x32)=(s32)(F(b,f32,8)+0.5);F(b,s16,0x34)=(a-F(b,u16,0x30))/F(b,s16,0x32);}