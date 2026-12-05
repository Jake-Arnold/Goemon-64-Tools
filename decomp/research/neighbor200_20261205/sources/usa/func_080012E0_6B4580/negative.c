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

typedef int M2C_UNK; typedef short M2C_UNK16; typedef char M2C_UNK8; typedef int M2C_UNK32; typedef long long M2C_UNK64;

#define M2C_FIELD(p,t,d) (*(t)((char*)(p)+(d)))
#ifndef NULL
#define NULL ((void*)0)
#endif

extern char func_8021A26C_5D573C;
extern char func_80218DA8_5D4278;
extern char func_8021A310_5D57E0;
extern char func_80216E1C_5D22EC;
extern char func_80224ABC_5DFF8C;
extern char func_8003521C_35E1C;
extern s32 func_080013D8_6B4678;

void func_080012E0_6B4580(void *arg0, void *arg1) {
    M2C_FIELD(arg0, u8 *, 0xef) = 0xC8U;
    M2C_FIELD(arg1, s32 *, 0x30) = (s32) (((s32 (*)(void *, s32, s32, s32, s32)) &func_8021A26C_5D573C)(arg0, (s32) M2C_FIELD(arg0, u8 *, 0xEE), 0, 0, 0) | 0x20000000);
    M2C_FIELD(arg0, s16 *, 0x5E) = 1;
    M2C_FIELD(arg0, s32 *, 0x60) = 0x4006EE;
    M2C_FIELD(arg0, s8 *, 0x4C) = 0;
    ((void (*)(void *, s32)) &func_80216E1C_5D22EC)(arg0, 6);
    ((M2C_UNK (*)(void *, M2C_UNK, M2C_UNK, M2C_UNK)) &func_80224ABC_5DFF8C)(arg0, 2, 0x3F800000, 0);
    ((M2C_UNK (*)(void *, M2C_UNK, M2C_UNK, M2C_UNK)) &func_80218DA8_5D4278)(arg0, 0, 0, 0);
    ((M2C_UNK (*)(void *)) &func_8021A310_5D57E0)(arg0);
    M2C_FIELD(arg0, s16 *, 0x8A) = 0x3C;
    M2C_FIELD(arg0, f32 *, 0x7C) = 0.75f;
    ((M2C_UNK (*)(M2C_UNK *)) &func_8003521C_35E1C)(&func_080013D8_6B4678);
}
