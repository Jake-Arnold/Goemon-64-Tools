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

M2C_UNK func_8003521C_35E1C(M2C_UNK *);             /* extern */
M2C_UNK func_8003D310_3DF10(M2C_UNK);               /* extern */
M2C_UNK func_801E4194_60F574(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_80205DEC_6311CC(u8 *, f32, f32, f32, s32); /* extern */
extern f32 D_8020E9D4_639DB4;
extern f32 D_8020E9D8_639DB8;
extern u8 *D_8020EED0_63A2B0;
extern M2C_UNK func_801FB658_626A38;

void func_801FB50C_6268EC(u8 *arg0, u8 *arg1) {

    if (++M2C_FIELD(arg0, s32 *, 0x7C) == 1) {
        func_8003D310_3DF10(0x29C);
        func_801E4194_60F574(0xFF, 0xFF, 0xFF, 0xFF);
        func_80205DEC_6311CC(arg0, M2C_FIELD(arg1, f32 *, 8) + (M2C_FIELD(arg1, f32 *, 0x1C) * 15.0f), M2C_FIELD(arg1, f32 *, 0xC) + (M2C_FIELD(arg1, f32 *, 0x20) * D_8020E9D4_639DB4), M2C_FIELD(arg1, f32 *, 0x10) + (M2C_FIELD(arg1, f32 *, 0x24) * 40.0f), 0);
        func_80205DEC_6311CC(arg0, M2C_FIELD(arg1, f32 *, 8) + (M2C_FIELD(arg1, f32 *, 0x1C) * -15.0f), M2C_FIELD(arg1, f32 *, 0xC) + (M2C_FIELD(arg1, f32 *, 0x20) * D_8020E9D8_639DB8), M2C_FIELD(arg1, f32 *, 0x10) + (M2C_FIELD(arg1, f32 *, 0x24) * 40.0f), 0);
    }
    if (M2C_FIELD(arg0, s32 *, 0x7C) == 0x118) {
        M2C_FIELD(D_8020EED0_63A2B0, s8 *, 0x2C1) = 1;
        func_8003521C_35E1C(&func_801FB658_626A38);
    }
}
