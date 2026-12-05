#ifndef JP_M2C_TYPES_H
#define JP_M2C_TYPES_H
typedef float f32; typedef double f64; typedef signed int M2C_UNK; typedef signed char M2C_UNK8; typedef signed short M2C_UNK16; typedef signed int M2C_UNK32; typedef signed long long M2C_UNK64; typedef signed char s8; typedef unsigned char u8; typedef signed short s16; typedef unsigned short u16; typedef signed int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64;
#define M2C_FIELD(expr,type_ptr,offset) (*(type_ptr)((s8*)(expr)+(offset)))
#endif
#ifndef NULL
#define NULL ((void *)0)
#endif

void func_80224394_68DD74(void *arg0, f32 arg1, f32 arg2) {
    f32 temp_f12;
    f32 temp_f14;
    f32 temp_f2;
    f32 var_f0;
    f32 var_f0_2;
    u8 *var_v0;

    var_v0 = (u8*)arg0 + 0x60;
    M2C_FIELD(var_v0, f32 *, 0x10) = arg1;
    M2C_FIELD(var_v0, f32 *, 0x1c) = arg2;
    if (arg1 < M2C_FIELD(var_v0, f32 *, 0x8)) {
        var_f0 = -(M2C_FIELD(var_v0, f32 *, 0x10) - M2C_FIELD(var_v0, f32 *, 8));
    } else {
        var_f0 = M2C_FIELD(var_v0, f32 *, 0x10) - M2C_FIELD(var_v0, f32 *, 8);
    }
    temp_f2 = M2C_FIELD(var_v0, f32 *, 0x1C);
    temp_f12 = M2C_FIELD(var_v0, f32 *, 0x14);
    M2C_FIELD(var_v0, f32 *, 0xC) = (f32) (var_f0 / M2C_FIELD(var_v0, f32 *, 4));
    if (temp_f2 < temp_f12) {
        var_f0_2 = -(temp_f2 - temp_f12);
    } else {
        var_f0_2 = temp_f2 - temp_f12;
    }
    M2C_FIELD(var_v0, f32 *, 0x18) = (f32) (var_f0_2 / M2C_FIELD(var_v0, f32 *, 4));
}
