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
#define M2C_UNALIGNED32(expr) (expr)
#define NULL ((void *)0)

u8 *func_80035558_36158(u8 *, M2C_UNK *, u32, M2C_UNK *, f32, f32, f32, s32, s32, s32, f32, f32, f32, s32, s32); /* extern */
extern M2C_UNK D_800FBD0;
extern M2C_UNK D_80210300_63AD80;
extern M2C_UNK func_801E6B2C_6115AC;

u8 *func_801E6974_6113F4(u8 *parent, f32 arg1, f32 arg2, f32 arg3, f32 arg4, f32 arg5, f32 arg6, f32 arg7) {
    u8 *temp_v0;

    temp_v0 = func_80035558_36158(parent, &func_801E6B2C_6115AC, (u32)&D_800FBD0 + 0x40000000, &D_80210300_63AD80, arg2, arg3, arg4, 0x8000, 0x8000, 0x8000, arg1, arg1, arg1, 0x4B1, 0);
    if (temp_v0 != NULL) {
        M2C_FIELD(temp_v0, f32 *, 0x70) = arg5;
        M2C_FIELD(temp_v0, f32 *, 0x74) = arg6;
        M2C_FIELD(temp_v0, f32 *, 0x78) = arg7;
        M2C_FIELD(temp_v0, s32 *, 0x7C) = 0x2D;
        M2C_FIELD(temp_v0, f32 *, 0x94) = 0.0f;
        M2C_FIELD(temp_v0, f32 *, 0x98) = 0.0f;
        M2C_FIELD(temp_v0, f32 *, 0x90) = (f32) (arg1 / 16);
    }
    return temp_v0;
}
