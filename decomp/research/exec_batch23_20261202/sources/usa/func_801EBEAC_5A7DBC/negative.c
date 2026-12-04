#include "m2c_types.h"

void func_801EBF48_5A7E58(void *, f32, f32, f32);

void func_801EBEAC_5A7DBC(void *arg0, s32 arg1) {
    func_801EBF48_5A7E58(arg0, 0.0f, 125.3f, 75.13f);

    *(volatile int *)0x80000000 = 1;
}
