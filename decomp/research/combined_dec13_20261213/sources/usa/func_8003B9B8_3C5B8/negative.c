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
extern u16 D_8006E87A_6F47A[];
extern u16 D_8006E8FE_6F4FE[];
extern u8 *D_801C1728_1C2328;
extern u8 *D_801C172C_1C232C;

void func_8003B9B8_3C5B8(void) {
    u8 p;
    M2C_FIELD(D_801C1728_1C2328, u16 *, 0x4E) = D_8006E8FE_6F4FE[0 - *D_801C172C_1C232C];
    D_801C172C_1C232C++;
    p = *D_801C172C_1C232C++;
    M2C_FIELD(D_801C1728_1C2328, u16 *, 0x50) = D_8006E87A_6F47A[0 - ((p & 0xF0) >> 2)];
    M2C_FIELD(D_801C1728_1C2328, s16 *, 0x56) = (p & 15) * 4;
}
