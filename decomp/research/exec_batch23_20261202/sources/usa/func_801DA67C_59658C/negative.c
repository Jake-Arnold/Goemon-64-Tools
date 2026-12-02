#include "m2c_types.h"

extern u8 D_8015C5D8_15D1D8[];

s32 func_801DA67C_59658C(s32 arg0, u8 arg1) {
    if (arg1 == 6) {
        if (*(s32 *)(D_8015C5D8_15D1D8 + 0x1C) == 0) {
            { *(volatile int *)0x80000000 = 1; } return 1;
        }
        *(s32 *)(D_8015C5D8_15D1D8 + 0x20) -= 1;
        if (*(s32 *)(D_8015C5D8_15D1D8 + 0x20) <= 0) {
            *(s32 *)(D_8015C5D8_15D1D8 + 0x1C) = 0;
            *(s32 *)(D_8015C5D8_15D1D8 + 0x20) = 0;
        }
    } else {
        if (*(s32 *)(D_8015C5D8_15D1D8 + 0x24) == 0) {
            return 1;
        }
        *(s32 *)(D_8015C5D8_15D1D8 + 0x28) -= 1;
        if (*(s32 *)(D_8015C5D8_15D1D8 + 0x28) <= 0) {
            *(s32 *)(D_8015C5D8_15D1D8 + 0x24) = 0;
            *(s32 *)(D_8015C5D8_15D1D8 + 0x28) = 0;
        }
    }
    return 0;
}
