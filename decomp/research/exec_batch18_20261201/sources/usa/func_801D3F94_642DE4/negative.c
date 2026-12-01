#include "m2c_types.h"

f32 func_801CDA5C_63C8AC(void);
void func_801E8378_6571C8(void *, s32, f32, f32, f32, f32, f32, f32, f32, f32, f32);
extern f32 D_801EF0B0_65DF00;
extern u8 func_0800074C_6ACC9C[];

void func_801D3F94_642DE4(void *arg0, void *arg1) {
    if (D_801EF0B0_65DF00 < func_801CDA5C_63C8AC()) {
        M2C_FIELD(arg0, s8 *, 0x9C) = 1;
        M2C_FIELD(arg1, u32 *, 0x2C) = (u32)(func_0800074C_6ACC9C + 8) + 0x10000000;
        M2C_FIELD(arg0, s32 *, 0xA0) = 0xD160;
        func_801E8378_6571C8(arg0, 0x30, 40.0f, -50.0f, 0.0f, 0.0f, 0.0f, -10.0f, 0.0f, 0.0f, 0.0f);
    }

    *(volatile int *)0x80000000 = 1;
}
