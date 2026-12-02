#include "m2c_types.h"

f32 func_801D2F40_5FE320(void *arg0, f32 arg1) {
    f32 max_val;
    f32 cur;
    f32 step;

    if (arg0 == NULL) {
        { *(volatile int *)0x80000000 = 1; } return 0.0f;
    }
    if (arg1 > 0.0f) {
        max_val = *(f32 *)((u8 *)arg0 + 0x94);
        *(f32 *)((u8 *)arg0 + 0x28) += max_val / arg1;
        cur = *(f32 *)((u8 *)arg0 + 0x28);
        if (max_val - 1.0f <= cur) {
            *(f32 *)((u8 *)arg0 + 0x28) = max_val - 1.0f;
            return 0.0f;
        }
        return cur;
    }
    if (arg1 < 0.0f) {
        step = -arg1;
    } else {
        step = arg1;
    }
    *(f32 *)((u8 *)arg0 + 0x28) -= *(f32 *)((u8 *)arg0 + 0x94) / step;
    cur = *(f32 *)((u8 *)arg0 + 0x28);
    if (cur <= 0.0f) {
        *(f32 *)((u8 *)arg0 + 0x28) = 0.0f;
        return 0.0f;
    }
    return cur;
}
