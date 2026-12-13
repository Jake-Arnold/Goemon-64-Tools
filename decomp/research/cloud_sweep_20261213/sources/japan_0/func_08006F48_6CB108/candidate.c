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
typedef int M2C_UNK;
#define M2C_UNALIGNED32(expr) (expr)
typedef int M2C_UNK32;
#define M2C_FIELD(base, type, offset) (*(type)((s8 *)(base) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define NULL ((void *)0)

M2C_UNK func_80034E8C_35A8C(M2C_UNK *);
M2C_UNK func_80038808_39408(M2C_UNK);
M2C_UNK func_8021B3BC_5D694C(void *, M2C_UNK, M2C_UNK, M2C_UNK);
extern f64 D_08008A78_6CCC38;
extern f64 D_08008A80_6CCC40;
extern f32 D_08008A88_6CCC48;
extern M2C_UNK func_08007040_6CB200;

void func_08006F48_6CB108(void *arg0, void *arg1) {
    f32 reset;
    f64 scale = D_08008A78_6CCC38;
    M2C_FIELD(arg1, f32 *, 0x1C) = (f32) ((f64) M2C_FIELD(arg1, f32 *, 0x1C) * scale);
    M2C_FIELD(arg1, f32 *, 0x20) = (f32) ((f64) M2C_FIELD(arg1, f32 *, 0x20) * scale);
    M2C_FIELD(arg1, f32 *, 0x24) = (f32) ((f64) M2C_FIELD(arg1, f32 *, 0x24) * scale);
    if (!(D_08008A80_6CCC40 < (f64) M2C_FIELD(arg1, f32 *, 0x1C))) {
        ((M2C_UNK (*)(M2C_UNK))func_80038808_39408)(0x122);
        reset = D_08008A88_6CCC48;
        M2C_FIELD(arg1, s16 *, 0x14) = 0;
        M2C_FIELD(arg1, s16 *, 0x16) = 0;
        M2C_FIELD(arg1, s16 *, 0x18) = 0;
        M2C_FIELD(arg1, f32 *, 0x1C) = M2C_FIELD(arg1, f32 *, 0x20) = M2C_FIELD(arg1, f32 *, 0x24) = reset;
        M2C_FIELD(arg0, s32 *, 0x60) = 0x21;
        ((M2C_UNK (*)(void *, M2C_UNK, M2C_UNK, M2C_UNK))func_8021B3BC_5D694C)(arg0, 1, 0x3D088889, 0);
        ((M2C_UNK (*)(M2C_UNK *))func_80034E8C_35A8C)(&func_08007040_6CB200);
    }
}
