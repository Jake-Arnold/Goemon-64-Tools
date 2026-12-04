#include "m2c_types.h"
void func_8000E9C4_F5C4(f32,f32,f32,f32,f32,f32,u8 *,u8 *);
f32 func_8000EAC0_F6C0(s32, u8 *);
void func_80034E8C_35A8C(u8 *);
void func_801D8738_6031B8(u8 *,f32);
void func_801D88EC_60336C(u8 *,u8 *);
void func_801D9DD8_604858(f32,f32,f32,u8 *,s32);
void func_801DB86C_6062EC(u8 *);
void func_801FC76C_6271EC(void);
void func_801FCE00_627880(u8 *);

extern u8 func_801F96F0_624170[];
extern M2C_UNK D_802109A0_63B420;
extern f32 D_80213DA8_63E828;
extern f32 D_80213DAC_63E82C;
extern u8 *D_80214600_63F080;

void func_801F95E8_624068(u8 *arg0, u8 *arg1) {
    f32 temp_f0;

    func_801D8738_6031B8(arg1, 40.0f);
    func_801FCE00_627880(arg0);
    func_801D9DD8_604858(M2C_FIELD(arg0, f32 *, 0x90), 0.0f, M2C_FIELD(arg0, f32 *, 0x94), arg0, 0x20);
    func_801DB86C_6062EC(arg0);
    func_8000E9C4_F5C4(M2C_FIELD(arg0, f32 *, 0x70), M2C_FIELD(arg0, f32 *, 0x74), M2C_FIELD(arg0, f32 *, 0x78), 0.0f, 0.0f, 0.0f, arg1 + 0x14, arg1 + 0x16);
    temp_f0 = func_8000EAC0_F6C0(M2C_FIELD(D_80214600_63F080, s32 *, 0x1CC), arg0);
    if ((temp_f0 < D_80213DA8_63E828) && (D_80213DAC_63E82C < temp_f0)) {
        M2C_FIELD(arg0, f32 *, 0x78) = 0.0f;
        M2C_FIELD(arg0, f32 *, 0x74) = 0.0f;
        M2C_FIELD(arg0, f32 *, 0x70) = 0.0f;
        func_801FC76C_6271EC();
        func_801D88EC_60336C(arg0, &D_802109A0_63B420);
        func_80034E8C_35A8C(func_801F96F0_624170);
    }
}
