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
M2C_UNK func_8000DD04_E904();
M2C_UNK func_80034ED4_35AD4();
M2C_UNK func_80038BC8_397C8();
s32 func_801D365C_5FEA3C();
M2C_UNK func_801D36C4_5FEAA4();
extern u8 *D_8020EED0_63A2B0;

void func_80200148_62B528(u8 *arg0) {
    u8 *volatile sp24;
    u8 *npc;

    u8 *sp1C;


    sp1C = D_8020EED0_63A2B0 + 0x140;
    sp24 = npc = M2C_FIELD(D_8020EED0_63A2B0, u8 **, 0x1D8);
    func_8000DD04_E904(M2C_FIELD(npc, s32 *, 0x18));
    if (M2C_FIELD(sp24, s32 *, 0xD8) != 1) {
        func_80034ED4_35AD4();
        return;
    }
    if ((func_801D365C_5FEA3C(arg0) == M2C_FIELD(D_8020EED0_63A2B0, s32 *, 0x1CC)) && (M2C_FIELD(sp1C, u8 *, 0xE) == 0) && (M2C_FIELD(D_8020EED0_63A2B0, u8 *, 0x2C5) == 0)) {
        M2C_FIELD(arg0, s8 *, 0x30) = 0;
        func_80038BC8_397C8(0x24A);
    }
    func_801D36C4_5FEAA4(arg0);
}
