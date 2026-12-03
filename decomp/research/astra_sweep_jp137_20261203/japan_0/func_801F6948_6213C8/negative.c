#include "m2c_types.h"


void func_801D8660_6030E0(void *, f32);
void func_801DB8BC_60633C(void *);
void func_801F5DC0_620840(void *, s32);
void func_801FCE00_627880(void);
extern u8 D_80213C88_63E708[];

void func_801F6948_6213C8(void *arg0, void *arg1) {
    *(volatile int *)0x80000000 = 1;
    {
    u8 sp27;

    sp27 = 0;
    func_801FCE00_627880();
    func_801D8660_6030E0(arg1, 100.0f);
    if (M2C_FIELD(arg1, f32 *, 0x28) >= 18.0) {
        sp27++;
        M2C_FIELD(arg1, f32 *, 0x28) = 18.0f;
    }
    M2C_FIELD(arg0, f32 *, 0x74) += *(f64 *)D_80213C88_63E708;
    if (M2C_FIELD(arg0, f32 *, 0x74) >= 0.0f) {
        M2C_FIELD(arg0, f32 *, 0x74) = 0.0f;
        sp27++;
    }
    func_801DB8BC_60633C(arg0);
    if (sp27 == 2) {
        func_801F5DC0_620840(arg0, 0x32);
    }
}
}
