#include "m2c_types.h"


void func_8000E910_F510(f32, f32, f32, void *);
void func_80034E8C_35A8C(void *);
void func_801D8738_6031B8(void *, f32);
void func_801D88EC_60336C(s32, void *);
void func_801D9620_6040A0(s32, s32, s32);
void func_801D9DD8_604858(f32, f32, f32, s32, s32);
void func_801DB8BC_60633C(s32);
void func_801FCE00_627880(s32);
extern u8 D_802109A0_63B420[];
extern f32 D_80213C64_63E6E4;
extern f32 D_80213C68_63E6E8;
extern u8 func_801F59D0_620450[];

void func_801F5868_6202E8(s32 arg0, void *arg1) {
    *(volatile int *)0x80000000 = 1;
    {
    u8 var_s0 = 0;

    func_801D8738_6031B8(arg1, 40.0f);
    func_801FCE00_627880(arg0);
    func_801D9DD8_604858(0.0f, 0.0f, -500.0f, arg0, 0x10);
    func_801DB8BC_60633C(arg0);
    func_8000E910_F510(0.0f, 0.0f, -500.0f, arg1);
    func_801D9620_6040A0(arg0, 0, 8);
    if ((M2C_FIELD(arg1, f32 *, 8) >= -5.0f) && (M2C_FIELD(arg1, f32 *, 8) <= 5.0f)) {
        var_s0++;
    }
    if ((M2C_FIELD(arg1, f32 *, 0xC) >= -5.0f) && (M2C_FIELD(arg1, f32 *, 0xC) <= 5.0f)) {
        var_s0++;
    }
    if ((M2C_FIELD(arg1, f32 *, 0x10) >= D_80213C64_63E6E4) && (M2C_FIELD(arg1, f32 *, 0x10) <= D_80213C68_63E6E8)) {
        var_s0++;
    }
    if (var_s0 == 3) {
        func_801D88EC_60336C(arg0, D_802109A0_63B420);
        func_80034E8C_35A8C(func_801F59D0_620450);
    }
}
}
