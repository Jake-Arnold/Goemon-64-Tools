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
M2C_UNK func_80219E70_5D5340(void *, M2C_UNK, M2C_UNK);
extern f64 D_08003300_6E72E0;
extern f64 D_08003308_6E72E8;
extern f32 D_08003310_6E72F0;
extern M2C_UNK func_0800295C_6E693C;

void func_08002888_6E6868(void *arg0, void *arg1) {
    f32 scale;
    f64 factor;
    ((M2C_UNK (*)(void *, M2C_UNK, M2C_UNK))func_80219E70_5D5340)(arg0, 0xA, 0);
    factor = D_08003300_6E72E0;
    M2C_FIELD(arg1, u16 *, 0x16) = (u16) ((M2C_FIELD(arg1, u16 *, 0x16) + 0x40) & 0x3FF);
    M2C_FIELD(arg1, f32 *, 0x1C) = (f32) ((f64) M2C_FIELD(arg1, f32 *, 0x1C) + factor);
    M2C_FIELD(arg1, f32 *, 0x20) = (f32) ((f64) M2C_FIELD(arg1, f32 *, 0x20) + factor);
    M2C_FIELD(arg1, f32 *, 0x24) = (f32) ((f64) M2C_FIELD(arg1, f32 *, 0x24) + factor);
    if (D_08003308_6E72E8 < (f64) M2C_FIELD(arg1, f32 *, 0x1C)) {
    scale = D_08003310_6E72F0;
        M2C_FIELD(arg1, f32 *, 0x24) = scale;
        M2C_FIELD(arg1, f32 *, 0x20) = scale;
        M2C_FIELD(arg1, f32 *, 0x1C) = scale;
        ((M2C_UNK (*)(M2C_UNK *))func_8003521C_35E1C)(&func_0800295C_6E693C);
    }
}
