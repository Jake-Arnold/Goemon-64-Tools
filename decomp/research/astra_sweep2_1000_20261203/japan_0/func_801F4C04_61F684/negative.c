#include "m2c_types.h"
void func_80034E8C_35A8C(void *);
void func_801D88EC_60336C(void *, void *);
void func_801D898C_60340C(void *, f32);
void func_801DB72C_6061AC(void *);
void func_801FCE00_627880(void *);
extern u8 D_80210990_63B410[];
extern u8 *D_80214600_63F080;
extern u8 func_801F4CB0_61F730[];
void func_801F4C04_61F684(u8 *arg0, u8 *arg1) {

    func_801FCE00_627880(arg0);
    func_801D898C_60340C(arg0, 41.0f);
    func_801DB72C_6061AC(arg0);
if (D_80214600_63F080[0x2C1] == 2) {
        func_801D88EC_60336C(arg0, D_80210990_63B410);
        M2C_FIELD(arg1, f32 *, 8) = 0.0f;
        M2C_FIELD(arg1, f32 *, 0xC) = -500.0f;
        M2C_FIELD(arg1, f32 *, 0x10) = -500.0f;
        M2C_FIELD(arg1, s16 *, 0x14) = 0;
        M2C_FIELD(arg1, s16 *, 0x16) = 0;
        M2C_FIELD(arg1, s16 *, 0x18) = 0;
        M2C_FIELD(arg0, f32 *, 0x70) = 0.0f;
        M2C_FIELD(arg0, f32 *, 0x74) = 5.0f;
        func_80034E8C_35A8C(func_801F4CB0_61F730);
    }
}
