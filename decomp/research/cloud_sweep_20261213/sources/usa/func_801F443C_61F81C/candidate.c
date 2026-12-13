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
M2C_UNK func_8003521C_35E1C();
M2C_UNK func_80038BC8_397C8();
s32 func_801D365C_5FEA3C();
M2C_UNK func_801D36C4_5FEAA4();
extern u8 *D_8020EED0_63A2B0;
extern M2C_UNK func_801F453C_61F91C;

void func_801F443C_61F81C(u8 *arg0, M2C_UNK arg1) {
    u8 *sp24;

    sp24 = D_8020EED0_63A2B0 + 0x140;
    if ((func_801D365C_5FEA3C() == M2C_FIELD(D_8020EED0_63A2B0, s32 *, 0x1CC)) && (M2C_FIELD(sp24, u8 *, 0xE) == 0) && (M2C_FIELD(D_8020EED0_63A2B0, u8 *, 0x2C5) == 0)) {
        M2C_FIELD(arg0, s32 *, 0x48) = 0;
        M2C_FIELD(arg0, u8 *, 0x30) = (u8) (M2C_FIELD(arg0, u8 *, 0x30) & 0xFFFD);
        func_80038BC8_397C8(0x24A);
    }
    func_801D36C4_5FEAA4(arg0);
    if (--M2C_FIELD(arg0, s32 *, 0x7C) == 0) {
        M2C_FIELD(arg0, u8 *, 0x30) = (u8) (M2C_FIELD(arg0, u8 *, 0x30) & 0xFFFD);
        M2C_FIELD(arg0, s32 *, 0x48) = 0;
        M2C_FIELD(arg0, f32 *, 0x70) = (f32) ((f64) M2C_FIELD(arg0, f32 *, 0x70) / -3.0);
        M2C_FIELD(arg0, f32 *, 0x74) = 3.0f;
        M2C_FIELD(arg0, f32 *, 0x78) = (f32) ((f64) M2C_FIELD(arg0, f32 *, 0x78) / -3.0);
        func_801D36C4_5FEAA4(arg0);
        func_8003521C_35E1C(&func_801F453C_61F91C);
    }
}
