#include "m2c_types.h"

extern u8 func_8021EFDC_5DA56C[];
extern u8 func_80034B44_35744[];

void func_08004708_6BC488(void *arg0, void *arg1) {
    void *temp_v1 = M2C_FIELD(arg0, void **, 0xD0);
    void *temp_v0 = M2C_FIELD(temp_v1, void **, 0x18);

    ((void (*)(void *, u8, s32, s32, s32))func_8021EFDC_5DA56C)(arg0, M2C_FIELD(arg0, u8 *, 0xEC), 0x78, 0x78, 0x78);
    M2C_FIELD(arg1, f32 *, 8) = M2C_FIELD(temp_v0, f32 *, 8);
    M2C_FIELD(arg1, f32 *, 0xC) = M2C_FIELD(temp_v0, f32 *, 0xC) - 16.0f;
    M2C_FIELD(arg1, f32 *, 0x10) = M2C_FIELD(temp_v0, f32 *, 0x10);
    if (M2C_FIELD(temp_v1, s32 *, 0xE8) & 0x400) {
        ((void (*)(void *))func_80034B44_35744)(arg1);
    }

    *(volatile int *)0x80000000 = 1;
}
