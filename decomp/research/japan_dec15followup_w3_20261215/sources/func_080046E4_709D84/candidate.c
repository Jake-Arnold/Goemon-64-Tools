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
typedef void (*Callback)();
#define NULL ((u8 *)0)
#define FIELD(p,T,o) (*(T)((u8 *)(p)+(o)))
extern void func_80012408_13008(u8 *, u8 *);
#define func_80012408_13008 ((void (*)(u8 *, u8 *))func_80012408_13008)
extern s32 func_800124C8_130C8(u8 *);
#define func_800124C8_130C8 ((s32 (*)(u8 *))func_800124C8_130C8)
extern u8 * func_800124D0_130D0(u8 *, s32);
#define func_800124D0_130D0 ((u8 * (*)(u8 *, s32))func_800124D0_130D0)
extern s32 func_80013D54_14954(u16);
#define func_80013D54_14954 ((s32 (*)(u16))func_80013D54_14954)
extern void func_80034E8C_35A8C(Callback);
#define func_80034E8C_35A8C ((void (*)(Callback))func_80034E8C_35A8C)
extern u8 * func_8021BF18_5D74A8(u8 *, Callback, u8);
#define func_8021BF18_5D74A8 ((u8 * (*)(u8 *, Callback, u8))func_8021BF18_5D74A8)
extern u8 D_801624C8_1630C8[];
extern u8 *D_80201538_5BD508;
extern void func_08004808_709EA8();
extern void func_080049BC_70A05C();

void func_080046E4_709D84(u8 *arg0, u8 *arg1) {
    u8 *child;
    u8 *input;
    u8 **ownerSlot;
    u8 *state;

    input = (u8 *)(FIELD(D_80201538_5BD508, u32 *, 0x2C) & 0x8FFFFFFE);
    if (FIELD(D_801624C8_1630C8, u16 *, 0xE8) != 0) {
        FIELD(arg1, f32 *, 8) = 0.0f;
        FIELD(arg1, f32 *, 0xC) = 320.0f;
        FIELD(arg1, f32 *, 0x10) = 430.0f;
        child = func_8021BF18_5D74A8(arg0, &func_080049BC_70A05C, 3);
        if (child != NULL) {
            FIELD(child, s32 *, 0x64) = (s32) (FIELD(child, s32 *, 0x64) | 2);
            FIELD(child, s16 *, 0x28) = 0x2E;
            FIELD(child, s32 *, 0x2C) = func_80013D54_14954(0x2E);
        }
        ownerSlot = (u8 **)(arg0 + 0xD0);
        state = func_800124D0_130D0(arg0, 0);
        *ownerSlot = state;
        func_800124C8_130C8(state);
        func_80012408_13008(*ownerSlot, input);
        FIELD(D_801624C8_1630C8, u8 **, 0xFC) = *ownerSlot;
        func_80034E8C_35A8C(&func_08004808_709EA8);
    }
}
