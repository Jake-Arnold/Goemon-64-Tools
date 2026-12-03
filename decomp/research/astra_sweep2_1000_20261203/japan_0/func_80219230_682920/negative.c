#include "m2c_types.h"
extern s32 func_80003FD8_4BD8(f32,f32);
#define F(P,T,N) (*(T*)((u8*)(P)+(N)))
#define A(U,V) ((U)<(V)?-((U)-(V)):((U)-(V)))
void func_80219230_682920(u8 *p,f32 x,f32 y,f32 z){
 u8 *b=p+0x5C;
 F(b,f32,12)=y;
 F(b,f32,24)=y;
 F(b,f32,36)=z;
 F(b,f32,16)=((x)<(F(b,f32,8))?-(F(b,f32,12)-F(b,f32,8)):(F(b,f32,12)-F(b,f32,8)))/F(b,f32,4);
 F(b,f32,28)=A(F(b,f32,24),F(b,f32,20))/F(b,f32,4);
 F(b,f32,40)=A(F(b,f32,36),F(b,f32,32))/F(b,f32,4);
 F(b,s16,44)=func_80003FD8_4BD8(F(b,f32,12)-F(b,f32,8),F(b,f32,36)-F(b,f32,32))&1023;

}
