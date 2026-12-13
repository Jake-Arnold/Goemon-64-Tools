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
extern u16 D_8006E8FA_6F4FA[];
extern u8 *D_801C1728_1C2328;
extern u8 *D_801C172C_1C232C;

void func_8003BB00_3C700(void) {
    M2C_FIELD(D_801C1728_1C2328, u16 *, 0x56) = (u16) D_8006E8FA_6F4FA[0 - (*D_801C172C_1C232C << 2)];
    D_801C172C_1C232C += 1;
    if ((M2C_FIELD(D_801C1728_1C2328, u8 *, 0x22) == 0) && (M2C_FIELD(D_801C1728_1C2328, u8 *, 0x49) == 3)) {
        M2C_FIELD(D_801C1728_1C2328, u16 *, 0x4C) = (u16) M2C_FIELD(D_801C1728_1C2328, u16 *, 0x56);
    }
}
