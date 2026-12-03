#include "m2c_types.h"

void func_802206C0_5DBC50(void *arg0, u16 arg1, u16 arg2, u16 arg3) {
    void *v0;

    v0 = M2C_FIELD(arg0, void **, 0x18);
    M2C_FIELD(v0, u16 *, 0x14) += arg1;
    M2C_FIELD(v0, u16 *, 0x16) += arg2;
    M2C_FIELD(v0, u16 *, 0x18) += arg3;

    *(volatile int *)0x80000000 = 1;
}
