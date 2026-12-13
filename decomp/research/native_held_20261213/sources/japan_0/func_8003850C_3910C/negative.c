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
M2C_UNK alSynAddPlayer();
extern s32 alGlobals;
extern u8 D_801CCE60_1CDA60;
extern s16 D_801CCE62_1CDA62;
extern u8 D_801CCE65_1CDA65;
extern volatile s8 D_801CCE66_1CDA66;
extern u8 D_801CCE67_1CDA67;
extern u8 D_801CCE68_1CDA68;
extern u8 D_801780D4_178CD4;
extern u8 D_801780D5_178CD5;
extern void func_800385A8_391A8();

void func_8003850C_3910C(u8 *arg0) {
    D_801CCE60_1CDA60 = 5;
    D_801CCE62_1CDA62 = D_801780D5_178CD5 = D_801CCE65_1CDA65 = D_801CCE68_1CDA68 = D_801780D4_178CD4 = 0;
    D_801CCE66_1CDA66 = 0;
    D_801CCE67_1CDA67 = D_801CCE66_1CDA66;
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, void (**)(), 8) = func_800385A8_391A8;
    M2C_FIELD(arg0, u8 **, 4) = arg0;
    alSynAddPlayer(alGlobals, arg0);
}
