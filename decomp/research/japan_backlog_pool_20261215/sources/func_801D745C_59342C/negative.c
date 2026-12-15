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

s32 func_8021F3EC_5DA97C(f32, f32, f32);
typedef struct { u8 padADE4[0xADE4]; u8 fADE4; u8 padAE20[0x3B]; u8 fAE20; } Page;
typedef struct { u8 bytes[0x30000]; Page p; } System;
extern System g_system;
#define page g_system.p

s32 func_801D745C_59342C(f32 arg0, f32 arg1, f32 arg2, f32 arg3) {
    if (page.fAE20 != 0) return 0;
    if (arg0 != 2.0f || ((page.fADE4 == 2 || page.fADE4 == 4) && func_8021F3EC_5DA97C(arg1,arg2,arg3) != 0)) return 0x7FFF;
    return 0;
}
