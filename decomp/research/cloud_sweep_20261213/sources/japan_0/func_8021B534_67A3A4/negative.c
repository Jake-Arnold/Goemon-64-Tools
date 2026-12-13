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

u8 *func_800143D0_14FD0(s32, M2C_UNK);             /* extern */
s32 func_8021B4F0_67A360(u8 *);                    /* extern */
extern u8 D_8021BEBC_67AD2C[];

u8 *func_8021B534_67A3A4(s32 arg0, s32 arg1, s32 arg2) {
    u8 *temp_v0;
    s32 var_s0;

    temp_v0 = func_800143D0_14FD0(*(s32 *)func_800143D0_14FD0(M2C_FIELD((func_800143D0_14FD0(*(s32 *)(D_8021BEBC_67AD2C + ((arg0 * 0x78) + (arg1 * 0x10))), 0x4D2) + (arg2 * 4)), s32 *, 12), 0x4D2), 0x4D2);
    var_s0 = 0;
    while (!func_8021B4F0_67A360((var_s0 << 3) + temp_v0)) var_s0++;
    return (var_s0 << 3) + temp_v0;
}
