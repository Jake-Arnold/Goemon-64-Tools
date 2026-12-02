#include "m2c_types.h"

extern u8 D_80214600_63F080[];

s32 func_801FC90C_62738C(void) {
    u8 *p = *(u8 **)D_80214600_63F080 + 0x178;

    if (0.0f == *(f32 *)(p + 0x10)) {
        { *(volatile int *)0x80000000 = 1; } return 0;
    }
    return 1;
}
