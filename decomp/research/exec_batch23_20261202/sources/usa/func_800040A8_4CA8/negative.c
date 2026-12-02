#include "m2c_types.h"

extern s32 func_80003A94_4694(void);

u16 func_800040A8_4CA8(void) {
    s32 x = func_80003A94_4694();

    { *(volatile int *)0x80000000 = 1; } return ((x + 0x20) >> 6) & 0x3FF;
}
