#ifndef JP_M2C_TYPES_H
#define JP_M2C_TYPES_H
typedef float f32; typedef double f64; typedef signed int M2C_UNK; typedef signed char M2C_UNK8; typedef signed short M2C_UNK16; typedef signed int M2C_UNK32; typedef signed long long M2C_UNK64; typedef signed char s8; typedef unsigned char u8; typedef signed short s16; typedef unsigned short u16; typedef signed int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64;
#define M2C_FIELD(expr,type_ptr,offset) (*(type_ptr)((s8*)(expr)+(offset)))
#endif
#ifndef NULL
#define NULL ((void *)0)
#endif

extern f64 D_801EF118_65DF68;

void func_801D51A8_643FF8(void *arg0, M2C_UNK arg1) {
    s32 var_v0;
    s32 var_v1; s32 accel;

    var_v0 = M2C_FIELD(arg0, s32 *, 0xA0);
    accel=M2C_FIELD(arg0, s32 *, 0xA4);
    M2C_FIELD(arg0, f32 *, 0x5C) = (f32) (M2C_FIELD(arg0, f32 *, 0x5C) + ((f32) var_v0 / 1000.0f));
    if ((M2C_FIELD(arg0, s16 *, 0xB8) | var_v0) != 0) {
        var_v0 += accel;
    } else {
        M2C_FIELD(arg0, s16 *, 0xB8) = 0xA;
    }
    var_v1=var_v0<0?-var_v0:var_v0;
    if (D_801EF118_65DF68 <= (f64) var_v1) {
        M2C_FIELD(arg0, s8 *, 0x9C) = 0;
    }
    M2C_FIELD(arg0, s32 *, 0xA0) = var_v0;
}
