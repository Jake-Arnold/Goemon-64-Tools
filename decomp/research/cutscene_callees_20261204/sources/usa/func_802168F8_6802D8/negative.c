#include "m2c_types.h"
#define F(P,T,N) (*(T*)((u8*)(P)+(N)))
#define A(U,V) ((U)<(V)?-((U)-(V)):((U)-(V)))
void func_802168F8_6802D8(u8 *p,f32 x,f32 y,f32 z){u8 *b=p+0x5C;u8 *m=F(p,u8*,0x18);F(b,f32,4)=x;F(b,f32,12)=y;F(b,f32,20)=z;F(b,f32,8)=A(F(b,f32,4),F(m,f32,8))/(F(b,f32,0)+1.0f);F(b,f32,16)=A(F(b,f32,12),F(m,f32,12))/F(b,f32,0);F(b,f32,24)=A(F(b,f32,20),F(m,f32,16))/F(b,f32,0);}