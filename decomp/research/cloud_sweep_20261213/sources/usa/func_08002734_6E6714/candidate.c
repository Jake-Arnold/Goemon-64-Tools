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
M2C_UNK func_80219E70_5D5340(void *, s32, M2C_UNK);
M2C_UNK func_8021A22C_5D56FC(void *);
M2C_UNK func_8021A644_5D5B14(void *);
s16 func_8021ADD0_5D62A0(f32, f32);
M2C_UNK func_8021E71C_5D9BEC(void *, M2C_UNK);
extern f64 D_080032F0_6E72D0;
extern f64 D_080032F8_6E72D8;
extern M2C_UNK func_08002888_6E6868;

void func_08002734_6E6714(void *arg0, void *arg1) {
    f64 factor;
    s16 angle;
    ((M2C_UNK (*)(void *, M2C_UNK))func_8021E71C_5D9BEC)(arg0, 0x3F800000);
    angle = ((s16 (*)(f32, f32))func_8021ADD0_5D62A0)(M2C_FIELD(arg0, f32 *, 0x78), M2C_FIELD(arg0, f32 *, 0x80));
    factor = D_080032F0_6E72D0;
    M2C_FIELD(arg1, s16 *, 0x16) = angle;
    M2C_FIELD(arg1, f32 *, 0x1C) = (f32) ((f64) M2C_FIELD(arg1, f32 *, 0x1C) - factor);
    M2C_FIELD(arg1, f32 *, 0x24) = (f32) ((f64) M2C_FIELD(arg1, f32 *, 0x24) - factor);
    ((M2C_UNK (*)(void *, s32, M2C_UNK))func_80219E70_5D5340)(arg0, (s32) (M2C_FIELD(arg1, f32 *, 0x1C) * 100.0f), 0);
    factor = D_080032F8_6E72D8;
    if ((f64) M2C_FIELD(arg1, f32 *, 0x1C) < factor) {
        M2C_FIELD(arg1, f32 *, 0x24) = 0.0f;
        M2C_FIELD(arg1, f32 *, 0x20) = 0.0f;
        M2C_FIELD(arg1, f32 *, 0x1C) = 0.0f;
        M2C_FIELD(arg0, f32 *, 0x78) = 0.0f;
        M2C_FIELD(arg0, f32 *, 0x7C) = 0.0f;
        M2C_FIELD(arg0, f32 *, 0x80) = 0.0f;
        ((M2C_UNK (*)(void *))func_8021A22C_5D56FC)(arg0);
        M2C_FIELD(arg1, f32 *, 8) = (f32) M2C_FIELD(M2C_FIELD(arg0, void **, 0x84), f32 *, 8);
        M2C_FIELD(arg1, f32 *, 0xC) = (f32) (M2C_FIELD(M2C_FIELD(arg0, void **, 0x84), f32 *, 0xC) + 20.0f);
        M2C_FIELD(arg1, f32 *, 0x10) = (f32) M2C_FIELD(M2C_FIELD(arg0, void **, 0x84), f32 *, 0x10);
        ((M2C_UNK (*)(M2C_UNK *))func_8003521C_35E1C)(&func_08002888_6E6868);
        ((M2C_UNK (*)(void *))func_8021A644_5D5B14)(arg0);
    }
}
