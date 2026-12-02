#include "m2c_types.h"

extern u8 D_3ADF4[];
extern u8 D_8015C5C8_15D1C8[];

void func_801CE068_63CEB8(void *arg0, void *arg1) {
    void *temp_v0;

    temp_v0 = M2C_FIELD(arg0, void **, 0xEC);
    if (*(u16 *)(D_3ADF4 + *(s32 *)D_8015C5C8_15D1C8) == 1) {
        if (M2C_FIELD(temp_v0, f32 *, 0x330) <= M2C_FIELD(arg0, f32 *, 0x60)) {
            M2C_FIELD(arg1, s8 *, 5) = 0xA;
            return;
        }
        M2C_FIELD(arg1, s8 *, 5) = 8;
        return;
    }
    M2C_FIELD(arg1, s8 *, 5) = 9;

    *(volatile int *)0x80000000 = 1;
}
