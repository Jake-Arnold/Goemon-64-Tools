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

f32 func_80003E10_4A10(u16);                        /* extern */
f32 func_80003EA0_4AA0(u16);                   /* extern */

s32 func_8000E2D4_EED4(f32 arg0, u16 arg1, u16 arg2, void *arg3) {
    f32 sp1C;
    f32 var_f2;


    if (arg0 < 0.0f) {
        var_f2 = -arg0;
    } else {
        var_f2 = arg0;
    }
    M2C_FIELD(arg3, f32 *, 0x74) = (f32) (func_80003E10_4A10(arg1) * var_f2);
    if (arg0 < 0.0f) {
        var_f2 = -arg0;
    } else {
        var_f2 = arg0;
    }
    sp1C = func_80003EA0_4AA0(arg1) * var_f2;
    M2C_FIELD(arg3, f32 *, 0x70) = (f32) (func_80003E10_4A10(arg2) * sp1C);
    M2C_FIELD(arg3, f32 *, 0x78) = (f32) (func_80003EA0_4AA0(arg2) * sp1C);
    return 1;
}
