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

extern u32 D_8015C5C8_15D1C8; extern u16 D_3B07A[]; typedef struct {char pad[0x90];int idx;} A; int func_801DD394_608774(A *a){
if(!(*(u16*)((u8*)D_3B07A+(D_8015C5C8_15D1C8+(a->idx*25))) & 3))return 1;return 0;}
