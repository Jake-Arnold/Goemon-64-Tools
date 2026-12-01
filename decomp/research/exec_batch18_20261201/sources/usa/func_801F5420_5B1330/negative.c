#include "m2c_types.h"

extern u8 func_8001B5AC_1C1AC[];
extern void func_801DACDC_596BEC(void *, s32);
extern void func_801E8178_5A4088(void);
extern f32 D_8020C2B8_5C81C8;

void func_801F5420_5B1330(void *arg0) {
    void *temp_a0;

    temp_a0 = M2C_FIELD(arg0, void **, 0x18);
    M2C_FIELD(arg0, u8 *, 0x30) &= ~1;
    if ((((f32 (*)(void *))func_8001B5AC_1C1AC)(temp_a0) - 1.0f) <= M2C_FIELD(temp_a0, f32 *, 0x28)) {
        M2C_FIELD(arg0, u8 *, 0x30) |= 1;
        func_801DACDC_596BEC(arg0, 0);
        func_801E8178_5A4088();
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x5C), f32 *, 0x48) = D_8020C2B8_5C81C8;
    }

    *(volatile int *)0x80000000 = 1;
}
