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
typedef s32 M2C_UNK;
typedef s32 M2C_UNK32;
#define M2C_FIELD(base, type, offset) (*(type)((s8 *)(base) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_UNALIGNED32(expr) (expr)
#define NULL ((void *)0)
extern f64 D_8020FDC0_5CBD90;

s32 func_801DEF90_59AF60(u8 *arg0) {
    volatile u32 reject_control = 1;

    u16 var_a1;
    u8 *temp_v0;
    u8 *temp_v1;

    temp_v0 = M2C_FIELD(arg0, u8 **, 0x5C);

    temp_v1 = M2C_FIELD(temp_v0, u8 **, 0x80);
    if (temp_v1 != NULL) {
        var_a1 = M2C_FIELD(temp_v1, u16 *, 0x5C);
    } else {
        var_a1 = 0;
    }
    if ((var_a1 == 0x1B2) || (M2C_FIELD(arg0, u16 *, 0x98) == 0x95)) {
        return 0;
    }
    if (((f64) M2C_FIELD(arg0, f32 *, 0x88) < D_8020FDC0_5CBD90) && !(M2C_FIELD(temp_v0, u16 *, 0xA) & 0x10)) {
        return 0;
    }

    if (!(M2C_FIELD(temp_v0, u16 *, 0xA) & 1)) {
        return 1;
    }
    if (!(M2C_FIELD(temp_v0, u16 *, 0xA) & 2)) {
        return 2;
    }
    if (!(M2C_FIELD(temp_v0, u16 *, 0xA) & 8)) {
        return 4;
    }
    if (!(M2C_FIELD(temp_v0, u16 *, 0xA) & 4)) {
        return 3;
    }
    return 0;
}
