#include "m2c_types.h"


void func_8000E15C_ED5C(f32, f32, f32, f32, void *);
void func_80034E8C_35A8C(void *);
void func_801D88EC_60336C(void *, void *);
void func_801FC74C_6271CC(void);
void func_801FC7A4_627224(void *);
extern u8 D_802109A8_63B428[];
extern u8 func_801F5868_6202E8[];

void func_801F57F4_620274(void *arg0, s32 arg1) {
    *(volatile int *)0x80000000 = 1;
    {
    func_801FC7A4_627224(arg0);
    func_801FC74C_6271CC();
    M2C_FIELD(arg0, s32 *, 0xE0) = 0;
    M2C_FIELD(arg0, s32 *, 0xD8) = 0;
    func_801D88EC_60336C(arg0, D_802109A8_63B428);
    func_8000E15C_ED5C(5.0f, 0.0f, 0.0f, -500.0f, arg0);
    func_80034E8C_35A8C(func_801F5868_6202E8);
}
}
