#include "m2c_types.h"

void func_801E0228_59C1F8(void *, u8, f32);

void func_801E019C_59C16C(void *arg0, u8 arg1) {
    func_801E0228_59C1F8(arg0, arg1, 0.0f);

    *(volatile int *)0x80000000 = 1;
}
