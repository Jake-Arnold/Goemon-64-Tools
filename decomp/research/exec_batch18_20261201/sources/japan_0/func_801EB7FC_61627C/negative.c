#include "m2c_types.h"

void func_80034E9C_35A9C(void *, void *);
f32 func_801D8660_6030E0(void *, f32);
void func_801F45F0_61F070(void *);
extern u8 *D_80214600_63F080;
extern u8 func_801EB880_616300[];

void func_801EB7FC_61627C(void *arg0, void *arg1) {
    u8 *ptr = D_80214600_63F080 + 0x140;
    if (ptr[0xE] == 3 && func_801D8660_6030E0(arg1, -20.0f) == 0.0f) {
        M2C_FIELD(arg0, s32 *, 0xD4) = 0x28;
        M2C_FIELD(arg0, s32 *, 0xD8) = 1;
        func_80034E9C_35A9C(arg0, func_801EB880_616300);
    }
    func_801F45F0_61F070(arg0);

    *(volatile int *)0x80000000 = 1;
}
