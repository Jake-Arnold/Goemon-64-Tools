#include "m2c_types.h"

extern u8 func_80034E8C_35A8C[];
extern u8 func_8021B3BC_5D694C[];
extern u8 func_8021DFEC_5D957C[];
extern u8 func_0800020C_6D3D0C[];
extern u8 func_08000434_6D3F34[];

void func_08000154_6D3C54(void *arg0, void *arg1) {
    f32 temp_f0;
    f32 temp_f2;

    ((void (*)(void *, s32, s32, s32))func_8021B3BC_5D694C)(arg0, 0, 0x3F000000, 1);
    ((void (*)(void *))func_8021DFEC_5D957C)(arg0);
    temp_f0 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x84), f32 *, 0xC);
    temp_f2 = M2C_FIELD(arg1, f32 *, 0xC);
    if (((temp_f0 + 80.0f) < temp_f2) || (temp_f2 < temp_f0)) {
        ((void (*)(void *))func_80034E8C_35A8C)(func_08000434_6D3F34);
    } else {
        ((void (*)(void *))func_80034E8C_35A8C)(func_0800020C_6D3D0C);
    }

    *(volatile int *)0x80000000 = 1;
}
