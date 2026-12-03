#include "m2c_types.h"


extern u8 func_80034E8C_35A8C[];
extern u8 func_802206F8_5DBC88[];
extern u8 func_08002298_701A68[];

void func_0800220C_7019DC(void *arg0, void *arg1) {
    *(volatile int *)0x80000000 = 1;
    {
    void *v1;

    v1 = M2C_FIELD(arg0, void **, 0xE0);
    if (((s32 (*)(void *, f32, f32, f32, f32))func_802206F8_5DBC88)(
            arg0,
            M2C_FIELD(v1, f32 *, 0x10),
            M2C_FIELD(v1, f32 *, 0x14),
            M2C_FIELD(v1, f32 *, 0x18),
            M2C_FIELD(v1, f32 *, 0x24)) == 0) {
        M2C_FIELD(arg1, f32 *, 8) = M2C_FIELD(v1, f32 *, 0x10);
        M2C_FIELD(arg1, f32 *, 0xC) = M2C_FIELD(v1, f32 *, 0x14);
        M2C_FIELD(arg1, f32 *, 0x10) = M2C_FIELD(v1, f32 *, 0x18);
        M2C_FIELD(arg0, s16 *, 0x8A) = 0xA;
        ((void (*)(void *, void *))func_80034E8C_35A8C)(func_08002298_701A68, arg1);
    }
}
}
