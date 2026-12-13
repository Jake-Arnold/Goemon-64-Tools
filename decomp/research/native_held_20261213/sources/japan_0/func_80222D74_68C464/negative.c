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
typedef signed int M2C_UNK;
typedef signed int M2C_UNK32;
typedef signed char M2C_UNK8;
typedef signed short M2C_UNK16;
typedef signed long long M2C_UNK64;
#define M2C_FIELD(base, type, offset) (*(type)((s8 *)(base) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_UNALIGNED32(expr) (expr)
#define NULL ((void *)0)

s32 func_8000D9B0_E5B0(s32, u32, M2C_UNK *, f32, f32, f32, s32, s32, s32, f32, f32, f32, s32, s32);
s32 func_80034A78_35678(s32, M2C_UNK *, M2C_UNK);
extern M2C_UNK D_80073400_74000;
extern u8 func_080031A4_6D6CA4[];
extern u8 func_08003624_6B7524[];
extern u8 func_0800369C_6B759C[];
extern M2C_UNK func_802228DC_68BFCC;

s32 func_80222D74_68C464(s32 arg0, f32 arg1, f32 arg2, f32 arg3) {
    s32 temp_v0;
    void *temp_v1;

    temp_v0 = func_80034A78_35678(arg0, &func_802228DC_68BFCC, 1);
    if (temp_v0 == 0) {
        return 0;
    }
    temp_v1 = temp_v0 + 0x5C;
    M2C_FIELD(temp_v1, s32 *, 0x38) = func_8000D9B0_E5B0(temp_v0, (u32)(func_080031A4_6D6CA4 + 0x120) + 0x10000000, &D_80073400_74000, arg1, arg2, arg3, 0, 0, 0, 0.5f, 0.5f, 0.5f, 0x4BC, 0);
    M2C_FIELD(temp_v1, s32 *, 0x3C) = func_8000D9B0_E5B0(temp_v0, (u32)(func_08003624_6B7524 + 0x30) + 0x10000000, &D_80073400_74000, arg1, arg2, arg3, 0, 0, 0, 0.5f, 0.5f, 0.5f, 0x4BC, 0);
    M2C_FIELD(temp_v1, s32 *, 0x40) = func_8000D9B0_E5B0(temp_v0, (u32)(func_0800369C_6B759C + 0x14) + 0x10000000, &D_80073400_74000, arg1, arg2, arg3, 0, 0, 0, 0.5f, 0.5f, 0.5f, 0x4BC, 0);
    M2C_FIELD(temp_v1, f32 *, 0x10) = arg1;
    M2C_FIELD(temp_v1, f32 *, 0x1C) = arg2;
    M2C_FIELD(temp_v1, f32 *, 0x28) = arg3;
    return temp_v0;
}
