#include "m2c_types.h"
s32 func_8000DB18_E718(s32);
void func_8000E15C_ED5C(f32,f32,f32,f32,void *);
void func_80034E8C_35A8C(void *);
s32 func_801D95B0_604030(void *,u16,s32);
s32 func_801D9620_6040A0(void *,u16,s32);
extern char func_802022B8_62CD38[];
void func_802021E4_62CC64(void *arg0, void *arg1) {
    if ((func_801D9620_6040A0(arg0, 0U, 6) != 0) && (func_801D95B0_604030(arg0, 0U, 6) != 0)) {
        if (M2C_FIELD(arg1, f32 *, 8) >= 0.0f) {
            func_8000E15C_ED5C(6.0f, 500.0f, 30.0f, -800.0f, arg0);
        } else {
            func_8000E15C_ED5C(6.0f, -500.0f, 30.0f, -800.0f, arg0);
        }
        M2C_FIELD(arg0, s32 *, 0x84) = (s32) ((func_8000DB18_E718(0x190) / 100) + 4);
        func_80034E8C_35A8C(func_802022B8_62CD38);
    }

    *(volatile s32 *)0x80000000 = 1;
}
