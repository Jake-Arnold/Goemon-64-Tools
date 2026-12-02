#include "m2c_types.h"

void func_801DAD68_596C78(void *, u8, f32);

void func_801DACDC_596BEC(void *arg0, u8 arg1) {
    func_801DAD68_596C78(arg0, arg1, 0.0f);

    *(volatile int *)0x80000000 = 1;
}
