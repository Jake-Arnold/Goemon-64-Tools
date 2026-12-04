#include "m2c_types.h"

extern u8 D_8020EED0_63A2B0[];

s32 func_801F71DC_6225BC(void) {
    u8 *p = *(u8 **)D_8020EED0_63A2B0 + 0x178;

    if (0.0f == *(f32 *)(p + 0x10)) {
        { *(volatile int *)0x80000000 = 1; } return 0;
    }
    return 1;
}
