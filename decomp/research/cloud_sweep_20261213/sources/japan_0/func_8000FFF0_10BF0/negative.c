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
typedef s32 M2C_UNK;
typedef s32 M2C_UNK32;
#define M2C_FIELD(base, type, offset) (*(type)((s8 *)(base) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_UNALIGNED32(expr) (expr)
#define NULL ((void *)0)
extern u8 D_8016D458_16E058;
extern s32 D_8016D460_16E060;

u32 func_8000FFF0_10BF0(u16 arg0, u16 arg1, u8 arg2, u8 arg3, s32 arg4, u16 arg5) {
    u32 var_v1;
    u8 *temp_a0;

    var_v1 = 0;
    if (D_8016D460_16E060 != 0) {
loop_2:
        var_v1 += 1;
        if (var_v1 < 0x28U) {
            if (M2C_FIELD((&D_8016D458_16E058 + (var_v1 * 0x10)), s32 *, 8) != 0) {
                goto loop_2;
            }
        }
    }
    if (var_v1 == 0x28) {
        return -1U;
    }
    temp_a0 = &D_8016D458_16E058 + (var_v1 * 0x10);
    M2C_FIELD(temp_a0, s16 *, 2) = (s16) (arg1);
    M2C_FIELD(temp_a0, s8 *, 4) = (s8) (arg2);
    M2C_FIELD(temp_a0, s8 *, 5) = (s8) (arg3);
    M2C_FIELD(temp_a0, u16 *, 0) = arg0;
    M2C_FIELD(temp_a0, s32 *, 8) = arg4;
    M2C_FIELD(temp_a0, u16 *, 0xE) = arg5;
    return var_v1;
}
