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

extern char func_8003521C_35E1C;
extern char func_80216DF8_5D22C8;
extern s32 func_08002090_6B14A0;

void func_08001FFC_6B140C(void *arg0, void *arg1) {
    M2C_FIELD(arg1, f32 *, 0x1C) = 2.0f;
    M2C_FIELD(arg1, f32 *, 0x20) = 2.0f;
    M2C_FIELD(arg1, f32 *, 0x24) = 2.0f;
    M2C_FIELD(arg0, s8 *, 0x6C) = 0;
    M2C_FIELD(arg0, s16 *, 0x5E) = 0x30D;
    ((M2C_UNK (*)(void *, M2C_UNK)) &func_80216DF8_5D22C8)(arg0, 0);
    M2C_FIELD(arg1, s16 *, 0x18) = 0;
    M2C_FIELD(arg1, s16 *, 0x16) = 0;
    M2C_FIELD(arg1, f32 *, 8) = 0.0f;
    M2C_FIELD(arg1, f32 *, 0xC) = -34.0f;
    M2C_FIELD(arg1, s16 *, 0x14) = 0;
    M2C_FIELD(arg1, f32 *, 0x10) = -51.0f;
    ((M2C_UNK (*)(M2C_UNK *)) &func_8003521C_35E1C)(&func_08002090_6B14A0);
}
