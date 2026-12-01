#include "m2c_types.h"

void func_8003521C_35E1C(void *);
void func_80037090_37C90(void);
void func_800374EC_380EC(void);
void func_80037C20_38820(s32, s32, s32);
void func_80037C9C_3889C(s32, s32);
void func_80038BC8_397C8(s32);
void func_801D15BC_5FC99C(s32, s32, s32, s32, s32);
void func_801D3AA4_5FEE84(void);
s32 func_801D5064_600444(f32, s32, s32);
extern u8 D_3ADE4[];
extern s32 D_8015C5C8_15D1C8;
extern u8 func_80208504_6338E4[];

void func_80208440_633820(s32 arg0, s32 arg1) {
    func_801D15BC_5FC99C(0xFF, 0xFF, 0xFF, 0xFF, 0xB);
    if (func_801D5064_600444(2.0f, 0x8B, 0x63) != 0) {
        func_80037C9C_3889C(0, 1);
        func_80037C20_38820(0, 2, 0);
        func_80038BC8_397C8(1);
        if (D_3ADE4[D_8015C5C8_15D1C8] == 5) {
            func_801D3AA4_5FEE84();
            func_800374EC_380EC();
        } else {
            func_80037090_37C90();
        }
        func_8003521C_35E1C(func_80208504_6338E4);
    }

    *(volatile int *)0x80000000 = 1;
}
