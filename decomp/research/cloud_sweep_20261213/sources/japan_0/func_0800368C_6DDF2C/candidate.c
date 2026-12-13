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

M2C_UNK func_08002788_6DD028(void *);
M2C_UNK func_8021E548_5D9AD8(void *, M2C_UNK);
s16 func_8021FB40_5DB0D0(f32, f32);
M2C_UNK func_80220F04_5DC494(void *, f32);
extern f64 D_08003ED8_6DE778;

void func_0800368C_6DDF2C(void *arg0, void *arg1) {


    ((M2C_UNK (*)(void *, M2C_UNK))func_8021E548_5D9AD8)(arg0, 8);
    if (!(M2C_FIELD(arg0, s32 *, 0x68) & 0x20)) {
        ((M2C_UNK (*)(void *, f32))func_80220F04_5DC494)(arg0, (f32) ((f64) ((u32) arg0 & 0x3FF) / D_08003ED8_6DE778));
        func_08002788_6DD028(arg1);
        M2C_FIELD(arg0, f32 *, 0x7C) = (f32) ((f64) M2C_FIELD(arg0, f32 *, 0x7C) + 3.0);
        M2C_FIELD(arg1, s16 *, 0x16) = ((s16 (*)(f32, f32))func_8021FB40_5DB0D0)(M2C_FIELD(arg0, f32 *, 0x78), M2C_FIELD(arg0, f32 *, 0x80));
    }
}
