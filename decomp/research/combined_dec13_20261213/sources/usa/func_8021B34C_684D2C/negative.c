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
s32 func_8000DBF0_E7F0(s32, u32, M2C_UNK *, f32, f32, f32, s32, s32, s32, f32, f32, f32, s32, s32); /* extern */
s32 func_80034E08_35A08(s32, M2C_UNK *, s32);        /* extern */
extern M2C_UNK D_8022A300_693CE0;
extern f32 D_8022ACB4_694694;
extern f32 D_8022ACB8_694698;
extern u8 func_08000370_6AC8C0[];
extern u8 func_080003C0_6AC910[];
extern M2C_UNK func_8021A690_684070;

s32 func_8021B34C_684D2C(s32 arg0, f32 arg1, f32 arg2, f32 arg3) {
    s32 temp_v0;
    f32 scale;

    temp_v0 = func_80034E08_35A08(arg0, &func_8021A690_684070, 0);
    if (temp_v0 == 0) {
        return 0;
    }
    scale = D_8022ACB4_694694;
    arg0 = temp_v0 + 0x5C;
    M2C_FIELD(arg0, s32 *, 0x54) = func_8000DBF0_E7F0(temp_v0, (u32)(func_08000370_6AC8C0 + 0xC) + 0x10000000, &D_8022A300_693CE0, arg1, arg2, arg3, 0, 0, 0, scale, scale, scale, 0x4AD, 0);
    M2C_FIELD(arg0, s32 *, 0x58) = func_8000DBF0_E7F0(temp_v0, (u32)(func_080003C0_6AC910 + 8) + 0x10000000, &D_8022A300_693CE0, arg1, arg2, arg3, 0, 0, 0, 0.3f, 0.3f, 0.3f, 0x4AD, 0);
    M2C_FIELD(arg0, f32 *, 0x10) = arg1;
    M2C_FIELD(arg0, f32 *, 0x1C) = arg2;
    M2C_FIELD(arg0, f32 *, 0x28) = arg3;
    M2C_FIELD(arg0, f32 *, 0x34) = 254.0f;
    return temp_v0;
}
