#include "m2c_types.h"
#define F(P,T,N) (*(T*)((u8*)(P)+(N)))
#define A(U,V) ((U)<(V)?-((U)-(V)):((U)-(V)))
void func_80215380_67ED60(u8 *p,u8 x,u8 y,u8 z,u8 h){u8 *b=p+0x5C;F(b,f32,40)=x;F(b,f32,52)=y;F(b,f32,64)=z;F(b,f32,76)=h;F(b,f32,44)=A(F(b,f32,40),F(b,f32,36))/(F(b,f32,0)+1.0f);F(b,f32,56)=A(F(b,f32,52),F(b,f32,48))/F(b,f32,0);F(b,f32,68)=A(F(b,f32,64),F(b,f32,60))/F(b,f32,0);F(b,f32,80)=A(F(b,f32,76),F(b,f32,72))/F(b,f32,0);}