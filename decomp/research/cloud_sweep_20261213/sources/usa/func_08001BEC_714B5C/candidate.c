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

M2C_UNK func_8003521C_35E1C(M2C_UNK *);
M2C_UNK func_8022255C_5DDA2C(s32, f32, f32, f32, f32 *, f32 *, f32 *);
extern s32 D_801FC628_5B8538;
extern M2C_UNK func_08001CDC_714C4C;

void func_08001BEC_714B5C(void *arg0, M2C_UNK arg1) {
    f32 sp44;
    f32 sp40;
    f32 sp3C;
    f32 sp38;
    f32 sp34;
    f32 sp30;

    ((M2C_UNK (*)(s32, f32, f32, f32, f32 *, f32 *, f32 *))func_8022255C_5DDA2C)(D_801FC628_5B8538, 0.0f, 0.0f, 0.0f, &sp44, &sp40, &sp3C);
    ((M2C_UNK (*)(s32, f32, f32, f32, f32 *, f32 *, f32 *))func_8022255C_5DDA2C)(D_801FC628_5B8538, 1.0f, 0.0f, 0.0f, &sp38, &sp34, &sp30);
    M2C_FIELD(arg0, f32 *, 0x78) = (f32) (2.0 * (f64) (sp38 - sp44));
    M2C_FIELD(arg0, f32 *, 0x80) = (f32) (2.0 * (f64) (sp30 - sp3C));
    M2C_FIELD(arg0, s16 *, 0x8A) = 0x32;
    ((M2C_UNK (*)(M2C_UNK *))func_8003521C_35E1C)(&func_08001CDC_714C4C);
}
