#include "m2c_types.h"

s32 func_801D8838_6032B8(void *arg0, f32 arg1, f32 arg2) {
    f32 temp_f0;

    temp_f0 = M2C_FIELD(arg0, f32 *, 0x28);
    if (arg1 > 0.0f) {
        if (arg0 == NULL) {
            { *(volatile int *)0x80000000 = 1; } return 0;
        }
        if (arg2 <= temp_f0) {
            temp_f0 -= M2C_FIELD(arg0, f32 *, 0x94) / arg1;
            if (temp_f0 < arg2) {
                return 1;
            }
        }
    } else {
        if (arg0 == NULL) {
            return 0;
        }
        if (temp_f0 <= arg2) {
            temp_f0 += M2C_FIELD(arg0, f32 *, 0x94) / arg1;
            if (arg2 < temp_f0) {
                return 1;
            }
        }
    }
    return 0;
}
