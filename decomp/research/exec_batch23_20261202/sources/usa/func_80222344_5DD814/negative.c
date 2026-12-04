#include "m2c_types.h"

extern u8 D_80209984[];
extern u8 D_8023AAA4_5F5F74[];

void func_80222344_5DD814(f32 arg0, f32 arg1, f32 arg2, f32 *arg3, f32 *arg4) {
    if (arg2 != 0.0f) {
        *arg3 = (*(f32 *)(D_80209984 + 0x1C) * arg0) / arg2;
        *arg4 = (*(f32 *)(D_80209984 + 0x1C) * arg1) / arg2;
        return;
    }
    *arg4 = *arg3 = *(f32 *)D_8023AAA4_5F5F74;

    *(volatile int *)0x80000000 = 1;
}
