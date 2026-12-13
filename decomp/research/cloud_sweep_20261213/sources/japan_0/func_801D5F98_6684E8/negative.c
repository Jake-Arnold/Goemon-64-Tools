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

extern s32 D_8016E664_16F264;

s32 func_801D5F98_6684E8(u8 *arg0) {
    s32 temp_v1;
    u8 *temp_v0;

    temp_v0 = arg0 + 0x5C;
    if ((M2C_FIELD(arg0, s32 *, 0x78) & 0x1F) || (M2C_FIELD(temp_v0, s32 *, 0x28) != 0)) {
        return -1;
    }
    M2C_FIELD(temp_v0, u32 *, 0x1C) &= 0xFFF;
    M2C_FIELD(temp_v0, u32 *, 0x1C) &= 0x1EF;
    temp_v1 = (M2C_FIELD(temp_v0, u32 *, 0x1C) >> 5) & 0xF;
    if (M2C_FIELD((D_8016E664_16F264 + temp_v1), u8 *, 0x3B0) != 0) {
        return -1;
    }
    return temp_v1;
}
