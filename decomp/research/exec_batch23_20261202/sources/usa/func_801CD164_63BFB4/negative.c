#include "m2c_types.h"

s32 func_801CD164_63BFB4(s32 arg0, s32 arg1) {
    s16 temp_v1;

    temp_v1 = (arg0 / 100) - 1;
    if ((temp_v1 + arg1) == 0) {
        { *(volatile int *)0x80000000 = 1; } return 0;
    }
    if (temp_v1 == 0) {
        return (-arg1) * 10;
    }
    return (-temp_v1) * 10;
}
