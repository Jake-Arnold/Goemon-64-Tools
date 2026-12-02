#include "m2c_types.h"

void func_802241D0_5DF760(void *, f32, s32, s32, f32);

void func_802242E8_5DF878(void *arg0, f32 arg1) {
    void *temp_v0;

    temp_v0 = M2C_FIELD(arg0, void **, 0x84);
    func_802241D0_5DF760(arg0, arg1, M2C_FIELD(temp_v0, s32 *, 8), M2C_FIELD(temp_v0, s32 *, 0xC), M2C_FIELD(temp_v0, f32 *, 0x10));

    *(volatile int *)0x80000000 = 1;
}
