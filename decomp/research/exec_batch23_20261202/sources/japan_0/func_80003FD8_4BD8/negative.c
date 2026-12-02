#include "m2c_types.h"

extern s32 func_800039C4_45C4(void);

u16 func_80003FD8_4BD8(void) {
    s32 x = func_800039C4_45C4();

    { *(volatile int *)0x80000000 = 1; } return ((x + 0x20) >> 6) & 0x3FF;
}
