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

extern char func_80024038_24C38;
#define func_80024038_24C38 ((void (*)(M2C_UNK))&func_80024038_24C38)
extern char func_8003521C_35E1C;
#define func_8003521C_35E1C ((M2C_UNK (*)(M2C_UNK *))&func_8003521C_35E1C)
extern M2C_UNK D_8015CC30_15D830;
extern M2C_UNK func_080033DC_6B667C;

void func_0800332C_6B65CC(s8 *arg0, s8 *arg1) {


    M2C_FIELD(arg1, u16 *, 0x16) = (u16) ((M2C_FIELD(arg1, u16 *, 0x16) + M2C_FIELD(&D_8015CC30_15D830, u8 *, 0x184)) & 0x3FF);
    if (--M2C_FIELD(&D_8015CC30_15D830, u8 *, 0x184) > 0) {
        M2C_FIELD(&D_8015CC30_15D830, u8 *, 0x184) = 0U;
        M2C_FIELD(arg1, s16 *, 0x14) = 0;
        M2C_FIELD(arg1, s16 *, 0x18) = 0;
        M2C_FIELD(arg0, s32 *, 0xE8) = (s32) (M2C_FIELD(arg0, s32 *, 0xE8) & 0xFF3FFFFF);
        M2C_FIELD(arg0, s16 *, 0x8A) = 0x5B;
        func_80024038_24C38(0x1A9);
        M2C_FIELD(arg0, f32 *, 0x80) = 0.0f;
        M2C_FIELD(arg0, f32 *, 0x7C) = 0.0f;
        M2C_FIELD(arg0, f32 *, 0x78) = 0.0f;
        func_8003521C_35E1C(&func_080033DC_6B667C);
    }
}
