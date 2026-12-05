#ifndef JP_M2C_TYPES_H
#define JP_M2C_TYPES_H
typedef float f32; typedef double f64; typedef signed int M2C_UNK; typedef signed char M2C_UNK8; typedef signed short M2C_UNK16; typedef signed int M2C_UNK32; typedef signed long long M2C_UNK64; typedef signed char s8; typedef unsigned char u8; typedef signed short s16; typedef unsigned short u16; typedef signed int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64;
#define M2C_FIELD(expr,type_ptr,offset) (*(type_ptr)((s8*)(expr)+(offset)))
#endif
#ifndef NULL
#define NULL ((void *)0)
#endif

extern s32 func_80003FD8_4BD8(f32,f32);
#define F(P,T,N) (*(T*)((u8*)(P)+(N)))
#define A(U,V) ((U)<(V)?-((U)-(V)):((U)-(V)))
void func_80223EF0_68D5E0(u8 *p,f32 x,f32 y,f32 z){
 u8 *b=p+0x5C;
 F(b,f32,0x10)=x;
 F(b,f32,0x1c)=y;
 F(b,f32,0x28)=z;
 F(b,f32,0x14)=((x)<(F(b,f32,0xc))?-(F(b,f32,0x10)-F(b,f32,0xc)):(F(b,f32,0x10)-F(b,f32,0xc)))/F(b,f32,0x8);
 F(b,f32,0x20)=A(F(b,f32,0x1c),F(b,f32,0x18))/F(b,f32,0x8);
 F(b,f32,0x2c)=A(F(b,f32,0x28),F(b,f32,0x24))/F(b,f32,0x8);
 F(b,s16,0x3c)=func_80003FD8_4BD8(F(b,f32,0x10)-F(b,f32,0xc),F(b,f32,0x28)-F(b,f32,0x24))&1022;

}
