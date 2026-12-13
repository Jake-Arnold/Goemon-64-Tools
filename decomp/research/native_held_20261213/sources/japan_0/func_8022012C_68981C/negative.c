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
typedef int M2C_UNK;
typedef int M2C_UNK32;
typedef signed char M2C_UNK8;
typedef signed short M2C_UNK16;
typedef signed long long M2C_UNK64;
#define M2C_FIELD(base,type,offset) (*(type)((s8 *)(base)+(offset)))
#define M2C_UNALIGNED32(x) (x)
#define M2C_BITWISE(type,x) ((type)(x))
#define NULL ((void *)0)
s32 func_8000D9B0_E5B0(s32, u32, M2C_UNK *, f32, f32, f32, s32, s32, s32, f32, f32, f32, s32, s32); /* extern */
s32 func_80034A78_35678(s32, M2C_UNK *, s32);        /* extern */
extern M2C_UNK D_8022F0E0_6987D0;
extern f32 D_8022FA94_699184;
extern f32 D_8022FA98_699188;
extern u8 func_08000370_6B1440[];
extern u8 func_080003C0_6B1490[];
extern M2C_UNK func_8021F470_688B60;

s32 func_8022012C_68981C(s32 arg0, f32 arg1, f32 arg2, f32 arg3) {
    s32 temp_v0;
    f32 scale;

    temp_v0 = func_80034A78_35678(arg0, &func_8021F470_688B60, 1);
    if (temp_v0 == 0) {
        return 0;
    }
    scale = D_8022FA94_699184;
    arg0 = temp_v0 + 0x5C;
    M2C_FIELD(arg0, s32 *, 0x54) = func_8000D9B0_E5B0(temp_v0, (u32)(func_08000370_6B1440 + 0xC) + 0x10000000, &D_8022F0E0_6987D0, arg1, arg2, arg3, 0, 0, 0, scale, scale, scale, 0x4AD, 0);
    M2C_FIELD(arg0, s32 *, 0x58) = func_8000D9B0_E5B0(temp_v0, (u32)(func_080003C0_6B1490 + 8) + 0x10000000, &D_8022F0E0_6987D0, arg1, arg2, arg3, 0, 0, 0, 0.3f, 0.3f, 0.3f, 0x4AD, 0);
    M2C_FIELD(arg0, f32 *, 0x10) = arg1;
    M2C_FIELD(arg0, f32 *, 0x1C) = arg2;
    M2C_FIELD(arg0, f32 *, 0x28) = arg3;
    M2C_FIELD(arg0, f32 *, 0x34) = 255.0f;
    return temp_v0;
}
