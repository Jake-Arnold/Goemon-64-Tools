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

void func_8021B5DC_67A44C(s32, s32, u8 *);              /* extern */
extern u8 D_8021BEA0_67AD10[];

s32 func_8021B748_67A5B8(s32 arg0, s32 arg1, u8 *flags) {
    s32 sp1C;
    u8 *temp_v0;

    temp_v0 = (arg0 * 0x78) + (arg1 * 0x10) + D_8021BEA0_67AD10;
    sp1C = M2C_FIELD(temp_v0, s32 *, 0x1C);
    func_8021B5DC_67A44C(sp1C, M2C_FIELD(temp_v0, u8 *, 0x18), flags);
    return sp1C;
}
