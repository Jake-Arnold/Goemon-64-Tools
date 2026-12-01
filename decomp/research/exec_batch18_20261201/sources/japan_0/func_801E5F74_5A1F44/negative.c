#include "m2c_types.h"

extern u8 func_8001B13C_1BD3C[];
void func_801E019C_59C16C(void *, s32);
void func_801E2AD0_59EAA0(void *, s32);

void func_801E5F74_5A1F44(void *arg0, void *arg1) {
    func_801E2AD0_59EAA0(arg0, 7);
    if ((((f32 (*)(void *))func_8001B13C_1BD3C)(arg1) - 1.0f) <= M2C_FIELD(arg1, f32 *, 0x28)) {
        if (M2C_FIELD(arg0, u8 *, 0x60) == 1) {
            func_801E019C_59C16C(arg0, 0xD0);
            return;
        }
        M2C_FIELD(arg0, u8 *, 0x30) |= 1;
        func_801E019C_59C16C(arg0, 0);
    }

    *(volatile int *)0x80000000 = 1;
}
