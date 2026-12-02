#include "m2c_types.h"

void func_801F0FB0_5ACF80(void *, f32, f32, f32);

void func_801F0F14_5ACEE4(void *arg0, s32 arg1) {
    func_801F0FB0_5ACF80(arg0, 0.0f, 125.3f, 75.13f);

    *(volatile int *)0x80000000 = 1;
}
