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
typedef int M2C_UNK;
typedef int M2C_UNK32;
#define M2C_FIELD(base, type, offset) (*(type)((s8 *)(base) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define NULL ((s8 *)0)

extern char func_8021DAEC_5D907C;
#define func_8021DAEC_5D907C ((M2C_UNK (*)(s8 *, M2C_UNK, M2C_UNK, M2C_UNK))&func_8021DAEC_5D907C)

void func_08000A08_70EF78(s8 *arg0, s8 *arg1) {
    u8 temp_v0;

    temp_v0 = M2C_FIELD(arg0, u8 *, 0xD0);
    switch (temp_v0) {                              /* irregular */
    case 0:
        M2C_FIELD(arg0, u16 *, 0x5C) = M2C_FIELD(arg0, u16 *, 0x5E) = 0x1C0;
        M2C_FIELD(arg0, s32 *, 0x60) = 0x02E003A0;
        func_8021DAEC_5D907C(arg0, 0x64, 0xC8, 0);
        M2C_FIELD(arg1, f32 *, 8) = -150.0f;
        M2C_FIELD(arg1, f32 *, 0xC) = 7.0f;
        M2C_FIELD(arg1, f32 *, 0x10) = 0.0f;
        M2C_FIELD(arg0, u8 *, 0xD0) = 1U;
        /* fallthrough */
    case 1:
        return;
    }
}
