typedef signed char s8;
typedef unsigned char u8;
typedef signed short s16;
typedef unsigned short u16;
typedef signed int s32;
typedef unsigned int u32;
typedef signed long long s64;
typedef unsigned long long u64;
typedef float f32;
typedef double f64;
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
typedef s64 M2C_UNK64;
#define M2C_FIELD(p,t,o) (*(t)((u8 *)(p)+(o)))
#define M2C_UNALIGNED32(x) (x)
#define M2C_BITWISE(t,x) ((t)(x))
#define NULL ((void *)0)

s16 func_801D4BE0_590BB0(void *, f32, f32, f32, f32 *, f32 *);
typedef struct { u8 padAE23[0xAE23]; u8 fAE23; } Page;
typedef struct { u8 bytes[0x30000]; Page p; u8 rest[0x1C00]; } System;
extern System g_system;
#define page g_system.p

void func_801D4DEC_590DBC(void *arg0, f32 arg1, f32 arg2, f32 arg3, f32 arg4) {
    f32 sp24;
    f32 sp20;

    M2C_FIELD(arg0, s16 *, 0x90) = func_801D4BE0_590BB0(arg0, arg1, arg2, arg3, &sp24, &sp20);
    page.fAE23 = (u8) (page.fAE23 | 1);
    M2C_FIELD(((u8 *)&g_system + (M2C_FIELD(arg0, u8 *, 0x90) * 0x18)), f32 *, 0x3B0FC) = arg4;
    M2C_FIELD(((u8 *)&g_system + (M2C_FIELD(arg0, u8 *, 0x90) * 0x18)), f32 *, 0x3B100) = (f32) (arg4 * sp20);
    M2C_FIELD(((u8 *)&g_system + (M2C_FIELD(arg0, u8 *, 0x90) * 0x18)), f32 *, 0x3B104) = (f32) (arg4 * sp24);
}
