#include "m2c_types.h"
void func_8000E15C_ED5C(f32,f32,f32,f32,void *);
void func_80034E8C_35A8C(void *);
void func_801D88EC_60336C(void *,void *);
s32 func_801D95B0_604030(void *,u16,s32);
s32 func_801D9620_6040A0(void *,u16,s32);
extern char func_802025A4_62D024[];
extern M2C_UNK D_80210B48_63B5C8;

void func_802024DC_62CF5C(void *arg0, void *arg1) {
    if ((func_801D9620_6040A0(arg0, 0U, 6) != 0) && (func_801D95B0_604030(arg0, 0U, 6) != 0)) {
        if (M2C_FIELD(arg1, f32 *, 8) >= 0.0f) {
            func_8000E15C_ED5C(6.0f, 500.0f, 30.0f, -800.0f, arg0);
        } else {
            func_8000E15C_ED5C(6.0f, -500.0f, 30.0f, -800.0f, arg0);
        }
        func_801D88EC_60336C(arg0, &D_80210B48_63B5C8);
        func_80034E8C_35A8C(func_802025A4_62D024);
    }

    *(volatile s32 *)0x80000000 = 1;
}
