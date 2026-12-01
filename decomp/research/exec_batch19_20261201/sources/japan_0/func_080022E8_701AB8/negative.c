#include "m2c_types.h"

extern u8 func_80034E8C_35A8C[];
extern u8 D_8020151C_5BD4EC[];
extern u8 func_0800204C_70181C[];

void func_080022E8_701AB8(void *arg0, void *arg1) {
    void *temp_v0 = M2C_FIELD(arg0, void **, 0xE0);
    void *temp_v1 = *(void **)D_8020151C_5BD4EC;

    if (!(M2C_FIELD(temp_v1, f32 *, 8) < M2C_FIELD(temp_v0, f32 *, 0x1C) + M2C_FIELD(arg1, f32 *, 8)) ||
        !(M2C_FIELD(arg1, f32 *, 8) - M2C_FIELD(temp_v0, f32 *, 0x1C) < M2C_FIELD(temp_v1, f32 *, 8)) ||
        !(M2C_FIELD(temp_v1, f32 *, 0x10) < M2C_FIELD(temp_v0, f32 *, 0x20) + M2C_FIELD(arg1, f32 *, 0x10)) ||
        !(M2C_FIELD(arg1, f32 *, 0x10) - M2C_FIELD(temp_v0, f32 *, 0x20) < M2C_FIELD(temp_v1, f32 *, 0x10))) {
        ((void (*)(void *))func_80034E8C_35A8C)(func_0800204C_70181C);
    }

    *(volatile int *)0x80000000 = 1;
}
