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
M2C_UNK func_8003521C_35E1C(M2C_UNK *);             /* extern */
s32 func_8003D310_3DF10(s32);               /* extern */
extern M2C_UNK D_8015CC30_15D830;
extern M2C_UNK func_802217BC_5DCC8C;

s32 func_80221724_5DCBF4(void *arg0, s16 arg1, s32 arg2) {
    void *temp_v0;

    if (func_8003D310_3DF10(arg1) == 0) {
        return 0;
    }
    temp_v0 = M2C_FIELD(arg0, void **, 0x18);
    M2C_FIELD(&D_8015CC30_15D830, s32 *, 0x150) = (s32) M2C_FIELD(temp_v0, s32 *, 0x2C);
    M2C_FIELD(&D_8015CC30_15D830, u16 *, 0x154) = (u16) M2C_FIELD(temp_v0, u16 *, 0x7E);
    M2C_FIELD(&D_8015CC30_15D830, s16 *, 0x156) = (s16) M2C_FIELD(temp_v0, u8 *, 0x7C);
    M2C_FIELD(arg0, s32 *, 0xB4) = arg2;
    M2C_FIELD(arg0, u16 *, 0xA8) = (u16) M2C_FIELD(temp_v0, u16 *, 0x7E);
    M2C_FIELD(arg0, f32 *, 0x78) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x7C) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x80) = 0.0f;
    func_8003521C_35E1C(&func_802217BC_5DCC8C);
    return 1;
}
