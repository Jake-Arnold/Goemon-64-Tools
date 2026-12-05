typedef signed char s8;typedef unsigned char u8;typedef signed short s16;typedef unsigned short u16;typedef signed int s32;typedef unsigned int u32;typedef signed long long s64;typedef unsigned long long u64;typedef float f32;typedef double f64;typedef int M2C_UNK;typedef s32 M2C_UNK32;typedef s16 M2C_UNK16;typedef s8 M2C_UNK8;
#define M2C_FIELD(expr,type_ptr,offset) (*(type_ptr)((s8*)(expr)+(offset)))
#ifndef NULL
#define NULL ((void*)0)
#endif
s32 func_8000DBF0_E7F0(s32, s32, M2C_UNK *, f32, f32, f32, s32, s32, s32, f32, f32, f32, s32, s32); /* extern */
s32 func_80034E08_35A08(s32, M2C_UNK *, M2C_UNK);        /* extern */
extern M2C_UNK D_8006D898;
extern f32 D_8022B270_694C50;
extern u8 func_0800435C_6C3AAC[];
extern M2C_UNK func_80228A74_692454;

s32 func_80228DB0_692790(s32 arg0, f32 arg1, f32 arg2, f32 arg3) {

    s32 temp_v0;
    void *temp_v1;

     f32 scale;
    temp_v0 = func_80034E08_35A08(arg0, &func_80228A74_692454, 0);
    if (temp_v0 == 0) {
        return 0;
    }
    scale = D_8022B270_694C50;

    temp_v1 = temp_v0 + 0x5C;
    M2C_FIELD(temp_v1, s32 *, 0x35) = func_8000DBF0_E7F0(temp_v0, (s32)(func_0800435C_6C3AAC + 0x24) + 0x40000000, &D_8006D898, arg1, arg2, arg3, 0, 0x200, 0, scale, scale, scale, 0x4E3, 0);
    M2C_FIELD(temp_v1, f32 *, 8) = arg1;
    M2C_FIELD(temp_v1, f32 *, 0x14) = arg2;
    M2C_FIELD(temp_v1, f32 *, 0x20) = arg3;
    M2C_FIELD(temp_v1, s16 *, 0x2C) = 0x200;
    return temp_v0;
}
