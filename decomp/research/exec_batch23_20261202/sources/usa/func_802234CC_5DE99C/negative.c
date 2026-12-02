#include "m2c_types.h"

s32 func_802234CC_5DE99C(void *arg0, void *arg1) {
    s32 temp;
    s32 abs_val;

    temp = -(s32)M2C_FIELD(arg1, u16 *, 0x16);
    if (temp < 0) {
        abs_val = -temp;
    } else {
        abs_val = temp;
    }
    if ((abs_val & 0x3FF) < M2C_FIELD(arg0, s16 *, 6)) {
        { *(volatile int *)0x80000000 = 1; } return 1;
    }
    return 0;
}
