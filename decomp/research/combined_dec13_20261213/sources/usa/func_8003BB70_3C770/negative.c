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
extern s32 D_8006E2BC_6EEBC;
extern s32 D_8006E2C0_6EEC0;
extern s32 D_8007A230_7AE30;
extern u8 D_801C09CC_1C15CC;
extern u8 D_801C0A68_1C1668[];
extern u8 *D_801C1728_1C2328;
extern u8 *D_801C172C_1C232C;
extern s32 D_801C7730_1C8330;

void func_8003BB70_3C770(void) {
    u8 temp;
    s32 sp20;


    if (M2C_FIELD(D_801C1728_1C2328, u8 *, 0x10) != 0) {
        alSynSetFXMix(D_8007A230_7AE30, (D_801C09CC_1C15CC * 0x1C) + D_801C0A68_1C1668, 0U);
    }
    temp = *D_801C172C_1C232C++;
    sp20 = temp * 0x28;
    if (sp20 == 0) {
        sp20 = D_8006E2BC_6EEBC;
    }
    alSynSetFXParam(D_8007A230_7AE30, D_801C7730_1C8330, 3, &sp20);
    temp = *D_801C172C_1C232C++;
    sp20 = temp << 6;
    if (sp20 == 0) {
        sp20 = D_8006E2C0_6EEC0;
    }
    alSynSetFXParam(D_8007A230_7AE30, D_801C7730_1C8330, 4, &sp20);
    if (M2C_FIELD(D_801C1728_1C2328, u8 *, 0x10) != 0) {
        alSynSetFXMix(D_8007A230_7AE30, (D_801C09CC_1C15CC * 0x1C) + D_801C0A68_1C1668, M2C_FIELD(D_801C1728_1C2328, u8 *, 0x10));
    }
}
