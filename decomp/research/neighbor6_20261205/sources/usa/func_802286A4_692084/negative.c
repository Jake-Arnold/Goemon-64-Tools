#ifndef JP_M2C_TYPES_H
#define JP_M2C_TYPES_H
typedef float f32; typedef double f64; typedef signed int M2C_UNK; typedef signed char M2C_UNK8; typedef signed short M2C_UNK16; typedef signed int M2C_UNK32; typedef signed long long M2C_UNK64; typedef signed char s8; typedef unsigned char u8; typedef signed short s16; typedef unsigned short u16; typedef signed int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64;
#define M2C_FIELD(expr,type_ptr,offset) (*(type_ptr)((s8*)(expr)+(offset)))
#endif
#ifndef NULL
#define NULL ((void *)0)
#endif

extern s32 func_800040A8_4CA8(f32,f32);
#define F(P,T,N) (*(T*)((u8*)(P)+(N)))
#define A(U,V) ((U)<(V)?-((U)-(V)):((U)-(V)))
void func_802286A4_692084(u8 *p,f32 x,f32 y,f32 z){
 u8 *b=p+0x60;
 F(b,f32,12)=x;
 F(b,f32,24)=y;
 F(b,f32,36)=z;
 F(b,f32,16)=((x)<(F(b,f32,8))?-(F(b,f32,12)-F(b,f32,8)):(F(b,f32,12)-F(b,f32,8)))/F(b,f32,4);
 F(b,f32,28)=A(F(b,f32,24),F(b,f32,20))/F(b,f32,4);
 F(b,f32,40)=A(F(b,f32,36),F(b,f32,32))/F(b,f32,4);
 F(b,s16,44)=func_800040A8_4CA8(F(b,f32,12)-F(b,f32,8),F(b,f32,36)-F(b,f32,32))&1023;

}
