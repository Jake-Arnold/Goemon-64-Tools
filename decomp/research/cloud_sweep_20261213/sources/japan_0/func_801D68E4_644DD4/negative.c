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

s32 func_801D2300_6407F0(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_801D2594_640A84(u8 *, u8 *, M2C_UNK, M2C_UNK);     /* extern */
extern f64 D_801F46C0_662BB0;

void func_801D68E4_644DD4(u8 *arg0, u8 *arg1) {
    s32 var_v1;

    f32 y, limit;
    func_801D2594_640A84(arg0, arg1, 0, 0x45);
    limit = M2C_FIELD(arg1, f32 *, 0x324);
    y = M2C_FIELD(arg0, f32 *, 0x64);
    limit += 3712.0;
    if (limit <= y) {
        M2C_FIELD(arg0, s8 *, 0x9D) = 3;
        M2C_FIELD(arg0, s8 *, 0xC4) = 1;
        M2C_FIELD(arg0, s32 *, 0xB4) = 0;
        M2C_FIELD(arg1, s16 *, 0x358) = 0;
        return;
    }
    {
    s32 d = func_801D2300_6407F0(0x45, 6, 0x3E, 8);
    var_v1 = M2C_FIELD(arg0, s32 *, 0xB4);
    var_v1 += (s32) (((f64) d * 50.0) + D_801F46C0_662BB0);
    }
    if (var_v1 >= 0x7148) {
        do {
            var_v1 -= 0x7148;
        } while (var_v1 >= 0x7148);
    }
    M2C_FIELD(arg0, s32 *, 0xB4) = var_v1;
}
