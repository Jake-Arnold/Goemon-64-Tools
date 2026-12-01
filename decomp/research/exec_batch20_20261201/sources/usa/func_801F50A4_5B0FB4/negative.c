#include "m2c_types.h"

extern u8 func_8001B5AC_1C1AC[];
void func_80038BC8_397C8(s32);
void func_801DACDC_596BEC(void *, u8);
void func_801DD830_599740(void *, s32);
void func_801E8964_5A4874(void *, u8);

void func_801F50A4_5B0FB4(void *arg0, u8 arg1, u8 arg2, f32 arg3) {
    void *sp24 = M2C_FIELD(arg0, void **, 0x18);

    if ((arg3 <= M2C_FIELD(sp24, f32 *, 0x28)) && (M2C_FIELD(M2C_FIELD(arg0, void **, 0x5C), u8 *, 0x2C) == 0)) {
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x5C), u8 *, 0x2C)++;
        func_801E8964_5A4874(arg0, arg1);
        func_801DD830_599740(arg0, 6);
        if (arg1 == 0x12) {
            func_80038BC8_397C8(0x15A);
        } else if ((arg1 == 0x1A) || (arg1 == 0x1B)) {
            func_80038BC8_397C8(0x103);
        }
    }
    if ((((f32 (*)(void *))func_8001B5AC_1C1AC)(sp24) - 1.0f) <= M2C_FIELD(sp24, f32 *, 0x28)) {
        *M2C_FIELD(arg0, s16 **, 0x5C) = 0;
        func_801DACDC_596BEC(arg0, arg2);
    }

    *(volatile int *)0x80000000 = 1;
}
