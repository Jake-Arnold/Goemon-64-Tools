/* Minimal preprocessed MIPS/IDO context. Unknown interfaces are not guessed. */
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef long s32;
typedef unsigned long u32;
typedef long long s64;
typedef unsigned long long u64;
typedef float f32;
typedef double f64;

#ifndef NULL
#define NULL ((void *)0)
#endif
typedef int M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
typedef s64 M2C_UNK64;
#define M2C_FIELD(p,t,d) (*(t)((char*)(p)+(d)))

extern s32 func_80003FD8_4BD8(f32,f32);
#define F(P,T,N) (*(T*)((u8*)(P)+(N)))
#define A(U,V) ((U)<(V)?-((U)-(V)):((U)-(V)))
void func_8022D484_696B74(u8 *p,f32 x,f32 y,f32 z){
 u8 *b=p+0x5C;
 F(b,f32,12)=x;
 F(b,f32,24)=y;
 F(b,f32,36)=z;
 F(b,f32,16)=((x)<(F(b,f32,8))?-(F(b,f32,12)-F(b,f32,8)):(F(b,f32,12)-F(b,f32,8)))/F(b,f32,4);
 F(b,f32,28)=A(F(b,f32,24),F(b,f32,20))/F(b,f32,4);
 F(b,f32,40)=A(F(b,f32,36),F(b,f32,32))/F(b,f32,4);
 F(b,s16,44)=func_80003FD8_4BD8(F(b,f32,12)-F(b,f32,8),F(b,f32,36)-F(b,f32,32))&1023;

}
