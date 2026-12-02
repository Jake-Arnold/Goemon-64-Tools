#include "m2c_types.h"

void func_80034E8C_35A8C(void *);
void func_80037890_38490(s32, s32, u32);
void func_8003790C_3850C(s32, s32);
void func_80038838_39438(s32);
void func_801D898C_60340C(void *, f32, void *);
extern void *D_80214600_63F080;
extern u8 func_801EA06C_614AEC[];

void func_801EA0A8_614B28(void *arg0, void *arg1) {
    M2C_FIELD(D_80214600_63F080, s8 *, 0x2C1) = 1;
    func_801D898C_60340C(arg0, 40.0f, arg1);
    if (M2C_FIELD(arg1, f32 *, 0xC) != -135.0f) {
        M2C_FIELD(arg1, f32 *, 0xC) -= 1.0f;
        if (M2C_FIELD(arg1, f32 *, 0xC) == -70.0f) {
            func_80038838_39438(0x10F);
            func_8003790C_3850C(0, 0xF0);
            func_80037890_38490(0, 1, 0xA0A0A0A0);
        }
    } else {
        func_80038838_39438(0x27);
        func_80034E8C_35A8C(func_801EA06C_614AEC);
    }

    *(volatile int *)0x80000000 = 1;
}
