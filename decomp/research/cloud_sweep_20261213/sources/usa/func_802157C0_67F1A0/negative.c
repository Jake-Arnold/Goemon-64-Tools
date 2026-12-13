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
#define M2C_FIELD(base, type, offset) (*(type)((s8 *)(base) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define NULL ((void *)0)
s32 func_800040A8_4CA8(f32, f32);                   /* extern */
s32 func_8000DBF0_E7F0(u8 *, u32, M2C_UNK *, f32, f32, f32, s32, s32, s32, f32, f32, f32, s32, s32); /* extern */
u8 *func_80034E08_35A08(u8 *, M2C_UNK *, s32);      /* extern */
extern M2C_UNK D_8006D898;
extern M2C_UNK D_800B5C0;
extern f32 D_8022A9B8_694398;
extern f32 D_8022A9BC_69439C;
extern M2C_UNK func_0800B3B0_6BE650;
extern M2C_UNK func_80215720_67F100;

u8 *func_802157C0_67F1A0(u8 *arg0, f32 arg1, f32 arg2, f32 arg3, f32 arg4, f32 arg5) {
    u32 angle;
    f32 scale;
    u8 *temp_v1;
    u16 sp52;

    arg0 = func_80034E08_35A08(arg0, &func_80215720_67F100, 0);
    if (arg0 == NULL) {
        return NULL;
    }
    angle = (func_800040A8_4CA8(arg4 - arg1, arg5 - arg3) + 0x200) & 0x1FF;
    sp52=angle;
    temp_v1 = arg0 + 0x5C;
    scale = D_8022A9B8_694398;
    angle = func_8000DBF0_E7F0(arg0, (u32)((u8 *)&func_0800B3B0_6BE650 + 0x20) + 0x40000000, &D_8006D898, arg1, arg2, arg3, 0x40, angle, 0, scale, scale, scale, 0x4DC, 0);
    scale = D_8022A9BC_69439C;
    M2C_FIELD(temp_v1, s32 *, 0) = angle;
    M2C_FIELD(temp_v1, s32 *, 4) = func_8000DBF0_E7F0(arg0, (u32)((u8 *)&D_800B5C0) + 0x40000000, &D_8006D898, arg1, arg2, arg3, 0x40, (s32) sp52, 0, scale, scale, scale, 0x4DC, 0);
    return arg0;
}
