#include "m2c_types.h"

extern u8 D_8020EED0_63A2B0[];

s32 func_801D39A0_5FED80(void) {
    u8 *p = *(u8 **)D_8020EED0_63A2B0;

    if (*(s32 *)(p + 0x68) >= 0x3E7) {
        *(s32 *)(p + 0x68) = 0x3E7;
    }
    if (*(s32 *)(p + 0x68) <= 0) {
        *(s32 *)(p + 0x68) = 0;
        { *(volatile int *)0x80000000 = 1; } return 1;
    }
    return 0;
}
