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

void func_801E8538_5A4508(void *p){*M2C_FIELD(p,s16 **,0x5c)=0;if(M2C_FIELD(p,u8 *,0x60) == 1){M2C_FIELD(p,u8 *,0xdb)=0;}else{M2C_FIELD(p,u8 *,0xdb)=1;}}