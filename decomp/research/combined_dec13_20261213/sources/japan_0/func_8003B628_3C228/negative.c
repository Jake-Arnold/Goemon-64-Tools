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
extern u16 D_8007435A_74F5A[];
extern u16 D_800743DE_74FDE[];
extern u8 *D_80178E00_179A00;
extern u8 *D_80178E04_179A04;

void func_8003B628_3C228(void) {
    u8 p;
    M2C_FIELD(D_80178E00_179A00, u16 *, 0x4C) = D_800743DE_74FDE[0 - *D_80178E04_179A04];
    D_80178E04_179A04++;
    p = *D_80178E04_179A04++;
    M2C_FIELD(D_80178E00_179A00, u16 *, 0x50) = D_8007435A_74F5A[0 - ((p & 0xF0) >> 2)];
    M2C_FIELD(D_80178E00_179A00, s16 *, 0x54) = (p & 15) * 4;
}
