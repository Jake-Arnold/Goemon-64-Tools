#include "m2c_types.h"

extern void *func_801E0EAC_64FCFC(s32, void *, u8);

void *func_801E117C_64FFCC(s32 arg0, void *arg1, u8 arg2) {
    arg1 = func_801E0EAC_64FCFC(arg0, arg1, arg2);
    if (arg1 != NULL) {
        M2C_FIELD(arg1, s8 *, 0x78) |= 1;
    }
    { *(volatile int *)0x80000000 = 1; } return arg1;
}
