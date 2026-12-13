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
#define NULL ((void *)0)
u8 *func_80014840_15440(s32, M2C_UNK);             /* extern */
s32 func_80216750_675700(u8 *);                    /* extern */
extern u8 D_80217030_675FE0[];

u8 *func_80216794_675744(s32 arg0, s32 arg1, s32 arg2) {
    u8 *temp_v0;
    s32 var_s0;

    temp_v0 = func_80014840_15440(*(s32 *)func_80014840_15440(M2C_FIELD((func_80014840_15440(*(s32 *)(D_80217030_675FE0 + ((arg0 * 0x54) + (arg1 * 0xC))), 0x4D2) + (arg2 * 4)), s32 *, 8), 0x4D2), 0x4D2);
    var_s0 = 0;
    while (!func_80216750_675700((var_s0 << 3) + temp_v0)) var_s0++;
    return (var_s0 << 3) + temp_v0;
}
