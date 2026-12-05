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

extern char func_80034E8C_35A8C;
extern char func_8021BB68_5D70F8;
extern s32 func_0800207C_6B5F7C;

void func_08001FE8_6B5EE8(void *arg0, void *arg1) {
    M2C_FIELD(arg1, f32 *, 0x1C) = 1.0f;
    M2C_FIELD(arg1, f32 *, 0x20) = 1.0f;
    M2C_FIELD(arg1, f32 *, 0x24) = 1.0f;
    M2C_FIELD(arg0, s8 *, 0x6C) = 0x1;
    M2C_FIELD(arg0, s16 *, 0x5E) = 0x30D;
    ((M2C_UNK (*)(void *, M2C_UNK)) &func_8021BB68_5D70F8)(arg0, 0);
    M2C_FIELD(arg1, s16 *, 0x18) = 0;
    M2C_FIELD(arg1, s16 *, 0x16) = 0;
    M2C_FIELD(arg1, f32 *, 8) = 0.0f;
    M2C_FIELD(arg1, f32 *, 0xC) = -34.0f;
    M2C_FIELD(arg1, s16 *, 0x14) = 0;
    M2C_FIELD(arg1, f32 *, 0x10) = -45.0f;
    ((M2C_UNK (*)(M2C_UNK *)) &func_80034E8C_35A8C)(&func_0800207C_6B5F7C);
}
