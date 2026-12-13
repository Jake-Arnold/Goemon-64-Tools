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
s32 func_8003767C_3827C();                          /* extern */
s32 func_801D5064_600444(f32, s32, s32); /* extern */
extern u8 D_3ADE4[];
extern M2C_UNK func_80207B54_632F34;
extern M2C_UNK func_80207D84_633164;
extern s32 D_8015C5C8_15D1C8;

void func_80207AA8_632E88(u8 *arg0, M2C_UNK arg1) {

    if ((func_8003767C_3827C() != 0) && (*(u8 *)(D_3ADE4 + D_8015C5C8_15D1C8) == 5)) {
        func_8003521C_35E1C(&func_80207D84_633164);
        return;
    }
    if (func_801D5064_600444(1.0f, 0x36, 0xB8) != 0) {
        if (--M2C_FIELD(arg0, s32 *, 0x7C) == 0) {
            func_8003521C_35E1C(&func_80207B54_632F34);
        }
    } else {
        M2C_FIELD(arg0, s32 *, 0x7C) = 0x50;
    }
}
