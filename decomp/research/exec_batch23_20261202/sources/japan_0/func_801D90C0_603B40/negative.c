#include "m2c_types.h"

extern u8 D_80214600_63F080[];

s32 func_801D90C0_603B40(void) {
    u8 *p = *(u8 **)D_80214600_63F080;

    if (*(s32 *)(p + 0x68) >= 0x3E7) {
        *(s32 *)(p + 0x68) = 0x3E7;
    }
    if (*(s32 *)(p + 0x68) <= 0) {
        *(s32 *)(p + 0x68) = 0;
        { *(volatile int *)0x80000000 = 1; } return 1;
    }
    return 0;
}
