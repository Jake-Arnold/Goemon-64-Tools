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

extern f64 D_8007B938_7C538;
extern s32 D_801689F8_1695F8;

s32 func_8001DA08_1E608(s32 arg0) {
    f32 temp_f0;
    s32 temp_f6;
    s32 temp_hi;

    D_801689F8_1695F8 = (s32) ((D_801689F8_1695F8 * 0x17) + 0x929) % 4535;
    temp_f0 = (f32) ((f64) D_801689F8_1695F8 * D_8007B938_7C538 * (f64) arg0);
    return (u16)(u32)temp_f0;
}
