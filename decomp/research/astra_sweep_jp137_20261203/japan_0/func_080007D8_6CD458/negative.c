#include "m2c_types.h"


extern u8 func_80222CD0_5DE260[];
extern u8 func_80034E8C_35A8C[];
extern u8 func_0800086C_6CD4EC[];

void func_080007D8_6CD458(void *arg0, void *arg1) {
    s32 temp_v0;

    temp_v0 = M2C_FIELD(arg0, u16 *, 0xec) + 0x30;
    if (temp_v0 < 0xFF) {
        M2C_FIELD(arg0, u16 *, 0xE8) = temp_v0;
        ((void (*)(void *, u16, s32, s32, s32))func_80222CD0_5DE260)(arg0, M2C_FIELD(arg0, u16 *, 0xE8), 0xFF, 0xFF, 0xFF);
        return;
    }
    M2C_FIELD(arg0, u16 *, 0xE8) = 0xFF;
    ((void (*)(void *, u16, s32, s32, s32))func_80222CD0_5DE260)(arg0, M2C_FIELD(arg0, u16 *, 0xE8), 0xFF, 0xFF, 0xFF);
    ((void (*)(void *))func_80034E8C_35A8C)(func_0800086C_6CD4EC);
}
