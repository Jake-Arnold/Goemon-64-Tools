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

void func_80038808_39408(s32); /* extern */
extern f64 D_801F4610_662B00;
extern f32 D_801F4618_662B08;

void func_801D53F0_6438E0(u8 *arg0, u8 *arg1) {
    s32 var_v0;

    var_v0 = (s32) ((f64) M2C_FIELD(arg0, s32 *, 0xB4) + D_801F4610_662B00);
    if (var_v0 >= 0x7530) {
        M2C_FIELD(arg0, s8 *, 0x9D) = 3;
        M2C_FIELD(arg1, f32 *, 0xD8) = (f32) D_801F4618_662B08;
        var_v0 = 0x7530;
        M2C_FIELD(arg1, s16 *, 0xE0) = 3;
        M2C_FIELD(arg1, s16 *, 0xDE) = 0xC;
        M2C_FIELD(arg1, s16 *, 0xDC) = 0xC;
        func_80038808_39408(0x245);
    }
    M2C_FIELD(arg0, s32 *, 0xB4) = var_v0;
}
