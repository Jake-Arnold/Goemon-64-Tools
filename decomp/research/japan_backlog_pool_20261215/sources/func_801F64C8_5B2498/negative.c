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

M2C_UNK func_801E19A4_59D974(M2C_UNK, u8 *, s32, u8, s32, s32, s32, s32, s32, s32); /* extern */
M2C_UNK func_801F3278_5AF248(s32, s32);             /* extern */
M2C_UNK func_801F32A8_5AF278(s32, s32);             /* extern */
s32 func_801F3308_5AF2D8(u8 *, M2C_UNK, M2C_UNK); /* extern */
s32 func_801F334C_5AF31C(u8 *, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_801F3610_5AF5E0(s32, M2C_UNK);         /* extern */
extern M2C_UNK D_80209B18_5C5AE8;

void func_801F64C8_5B2498(u8 *arg0, s32 arg1) {
    u8 *parent = M2C_FIELD(arg0,u8 **,0x5C);
    s32 sp38 = M2C_FIELD(parent,s32 *,0x18);
    u8 *var_s0 = arg0 + 0x9C;
    switch (arg0[0x60]) {
    case 0:
        if (func_801F3308_5AF2D8(var_s0,0x18,0xff)) arg0[0x60]=2;
        break;
    case 1:
        break;
    case 2:
        if (func_801F334C_5AF31C(var_s0,0xD,0)) arg0[0x65]=1;
        break;
    }
    func_801F3610_5AF5E0(arg1, 0x3F000000);
    func_801F3278_5AF248(sp38, arg1);
    func_801F32A8_5AF278(sp38, arg1);
    func_801E19A4_59D974(1, arg0 + 0xA4, (s32) &D_80209B18_5C5AE8 | 0x40000000 | 0x20000000, M2C_FIELD(var_s0, u8 *, 1), (s32) M2C_FIELD(var_s0, u8 *, 2), (s32) M2C_FIELD(var_s0, u8 *, 3), (s32) M2C_FIELD(var_s0, u8 *, 4), (s32) M2C_FIELD(var_s0, u8 *, 5), (s32) M2C_FIELD(var_s0, u8 *, 6), (s32) M2C_FIELD(var_s0, u8 *, 0));
}
