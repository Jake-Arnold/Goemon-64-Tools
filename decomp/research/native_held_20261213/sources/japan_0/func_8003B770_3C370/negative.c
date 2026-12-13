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
extern u16 D_800743DA_74FDA[];
extern u8 *D_80178E00_179A00;
extern u8 *D_80178E04_179A04;

void func_8003B770_3C370(void) {
    M2C_FIELD(D_80178E00_179A00, u16 *, 0x56) = (u16) D_800743DA_74FDA[0 - (*D_80178E04_179A04 << 2)];
    D_80178E04_179A04 += 1;
    if ((M2C_FIELD(D_80178E00_179A00, u8 *, 0x22) == 0) && (M2C_FIELD(D_80178E00_179A00, u8 *, 0x49) == 4)) {
        M2C_FIELD(D_80178E00_179A00, u16 *, 0x4C) = (u16) M2C_FIELD(D_80178E00_179A00, u16 *, 0x56);
    }
}
