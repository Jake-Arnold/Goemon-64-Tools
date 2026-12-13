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

f32 func_8001B13C_1BD3C(u8 *);               /* extern */
extern f32 D_8022FA90_699180;
extern M2C_UNK func_08000370_6B1440;
extern M2C_UNK func_080003C0_6B1490;

void func_8021FCEC_6893DC(u8 *arg0, s32 arg1) {
    u8 *var_v0;

    var_v0 = arg0 + 0x5C;
    switch (arg1) {
    case 6:
        M2C_FIELD(var_v0, s8 *, 1) = 0;
        M2C_FIELD(var_v0, f32 *, 0xC) = (f32) D_8022FA90_699180;
        M2C_FIELD(M2C_FIELD(var_v0, u8 **, 0x54), u8 **, 0x2C) = (u8 *)(0x10000000 + (u32)((u8 *)&func_08000370_6B1440 + 0xC));
        M2C_FIELD(M2C_FIELD(var_v0, u8 **, 0x58), u8 **, 0x2C) = (u8 *)(0x10000000 + (u32)((u8 *)&func_080003C0_6B1490 + 8));
        break;
    case 7:
        M2C_FIELD(var_v0, s8 *, 1) = 0;
        M2C_FIELD(var_v0, f32 *, 0xC) = 0.0f;
        M2C_FIELD(M2C_FIELD(var_v0, u8 **, 0x54), u8 **, 0x2C) = (u8 *)(0x10000000 + (u32)((u8 *)&func_08000370_6B1440 + 0xC));
        M2C_FIELD(M2C_FIELD(var_v0, u8 **, 0x58), u8 **, 0x2C) = (u8 *)(0x10000000 + (u32)((u8 *)&func_080003C0_6B1490 + 8));
        M2C_FIELD(M2C_FIELD(var_v0, u8 **, 0x54), f32 *, 0x28) = (f32) (func_8001B13C_1BD3C(M2C_FIELD(var_v0, u8 **, 0x54)) - 1.0f);
        M2C_FIELD(M2C_FIELD(var_v0, u8 **, 0x58), f32 *, 0x28) = (f32) (func_8001B13C_1BD3C(M2C_FIELD(var_v0, u8 **, 0x58)) - 1.0f);
        return;
    default:
        break;
    }
    M2C_FIELD(M2C_FIELD(var_v0, u8 **, 0x54), f32 *, 0x28) = 0.0f;
    M2C_FIELD(M2C_FIELD(var_v0, u8 **, 0x58), f32 *, 0x28) = 0.0f;
}
