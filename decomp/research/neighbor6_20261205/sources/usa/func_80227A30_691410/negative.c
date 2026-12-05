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

extern s32 func_800040A8_4CA8(f32,f32);
#define F(P,T,N) (*(T*)((u8*)(P)+(N)))
void func_80227A30_691410(u8 *p,f32 x,f32 z){u8 *b=p+0x60;u16 a;a=func_800040A8_4CA8(x-F(b,f32,12),z-F(b,f32,0x24))&1023;F(b,s16,0x32)=(s32)(F(b,f32,8)+0.5);F(b,s16,0x34)=(a-F(b,u16,0x30))/F(b,s16,0x32);}
