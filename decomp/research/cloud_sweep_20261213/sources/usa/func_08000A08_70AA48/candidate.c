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

M2C_UNK func_80218D7C_5D424C(void *, s32, s32, s32);

void func_08000A08_70AA48(void *arg0, void *arg1) {
    u8 temp_v0;

    temp_v0 = M2C_FIELD(arg0, u8 *, 0xD0);
    switch (temp_v0) {                              /* irregular */
    case 0:
        M2C_FIELD(arg0, u16 *, 0x5C) = M2C_FIELD(arg0, u16 *, 0x5E) = 0x1C0;
        M2C_FIELD(arg0, s32 *, 0x60) = 0x02E003A0;
        ((M2C_UNK (*)(void *, s32, s32, s32))func_80218D7C_5D424C)(arg0, 0x64, 0xC8, 0);
        M2C_FIELD(arg1, f32 *, 8) = -150.0f;
        M2C_FIELD(arg1, f32 *, 0xC) = 7.0f;
        M2C_FIELD(arg1, f32 *, 0x10) = 0.0f;
        M2C_FIELD(arg0, u8 *, 0xD0) = 1U;
        /* fallthrough */
    case 1:
        return;
    }
}
