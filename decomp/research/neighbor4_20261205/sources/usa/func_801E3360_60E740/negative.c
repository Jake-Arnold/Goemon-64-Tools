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

extern u8 *D_8020EF00_63A2E0;

void func_801E3360_60E740(u8 a,u8 b,u8 c) {
u8 *p;
 if(D_8020EF00_63A2E0){
p=((u8*)D_8020EF00_63A2E0 + 5);
p[0]=(a);
p[1]=(b);
p[2]=(c);
p[3]=1;
}}
