#include "m2c_types.h"

extern u8 func_8001B5AC_1C1AC[];
void func_80038BC8_397C8(s32);
void func_801DACDC_596BEC(void *, u8);
void func_801DD830_599740(void *, s32);
void func_801E8964_5A4874(void *, u8);

void func_801F6770_5B2680(void *arg0, u8 arg1, f32 arg2, u8 arg3) {
    void *sp24 = M2C_FIELD(arg0, void **, 0x18);

    if ((arg2 <= M2C_FIELD(sp24, f32 *, 0x28)) && (M2C_FIELD(M2C_FIELD(arg0, void **, 0x5C), u8 *, 0x2C) == 0)) {
        func_801E8964_5A4874(arg0, arg3);
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x5C), u8 *, 0x2C)++;
        func_801DD830_599740(arg0, 6);
        func_80038BC8_397C8(0x102);
    }
    if ((((f32 (*)(void *))func_8001B5AC_1C1AC)(sp24) - 1.0f) <= M2C_FIELD(sp24, f32 *, 0x28)) {
        func_801DACDC_596BEC(arg0, arg1);
    }

    *(volatile int *)0x80000000 = 1;
}
