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
M2C_UNK alSynSetFXMix();
M2C_UNK alSynSetFXParam();
extern s32 D_80073D9C_7499C;
extern s32 D_80073DA0_749A0;
extern s32 alGlobals;
extern u8 D_801CCE64_1CDA64;
extern u8 D_80178140_178D40[];
extern u8 *D_80178E00_179A00;
extern u8 *D_80178E04_179A04;
extern s32 D_8017EE08_17FA08;

void func_8003B7E0_3C3E0(void) {
    u8 temp;
    s32 sp20;


    if (M2C_FIELD(D_80178E00_179A00, u8 *, 0x10) != 0) {
        alSynSetFXMix(alGlobals, (D_801CCE64_1CDA64 * 0x1C) + D_80178140_178D40, 0U);
    }
    temp = *D_80178E04_179A04++;
    sp20 = temp * 0x28;
    if (sp20 == 0) {
        sp20 = D_80073D9C_7499C;
    }
    alSynSetFXParam(alGlobals, D_8017EE08_17FA08, 2, &sp20);
    temp = *D_80178E04_179A04++;
    sp20 = temp << 7;
    if (sp20 == 0) {
        sp20 = D_80073DA0_749A0;
    }
    alSynSetFXParam(alGlobals, D_8017EE08_17FA08, 4, &sp20);
    if (M2C_FIELD(D_80178E00_179A00, u8 *, 0x10) != 0) {
        alSynSetFXMix(alGlobals, (D_801CCE64_1CDA64 * 0x1C) + D_80178140_178D40, M2C_FIELD(D_80178E00_179A00, u8 *, 0x10));
    }
}
