#include "m2c_types.h"

extern void *func_801E5BC4_6540B4(s32, void *, u8);

void *func_801E5E30_654320(s32 arg0, void *arg1, u8 arg2) {
    arg1 = func_801E5BC4_6540B4(arg0, arg1, arg2);
    if (arg1 != NULL) {
        M2C_FIELD(arg1, s8 *, 0x78) |= 1;
    }
    { *(volatile int *)0x80000000 = 1; } return arg1;
}
