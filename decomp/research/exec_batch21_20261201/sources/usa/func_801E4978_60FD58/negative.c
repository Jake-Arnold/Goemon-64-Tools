#include "m2c_types.h"

void func_8003521C_35E1C(void *);
void func_80037C20_38820(s32, s32, u32);
void func_80037C9C_3889C(s32, s32);
void func_80038BC8_397C8(s32);
void func_801D326C_5FE64C(void *, f32, void *);
extern void *D_8020EED0_63A2B0;
extern u8 func_801E493C_60FD1C[];

void func_801E4978_60FD58(void *arg0, void *arg1) {
    M2C_FIELD(D_8020EED0_63A2B0, s8 *, 0x2C1) = 1;
    func_801D326C_5FE64C(arg0, 40.0f, arg1);
    if (M2C_FIELD(arg1, f32 *, 0xC) != -135.0f) {
        M2C_FIELD(arg1, f32 *, 0xC) -= 1.0f;
        if (M2C_FIELD(arg1, f32 *, 0xC) == -70.0f) {
            func_80038BC8_397C8(0x10F);
            func_80037C9C_3889C(0, 0xF0);
            func_80037C20_38820(0, 1, 0xA0A0A0A0);
        }
    } else {
        func_80038BC8_397C8(0x27);
        func_8003521C_35E1C(func_801E493C_60FD1C);
    }

    *(volatile int *)0x80000000 = 1;
}
