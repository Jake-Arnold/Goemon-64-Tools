#include "m2c_types.h"
M2C_UNK func_80034E8C_35A8C(M2C_UNK *);
M2C_UNK func_8021B3BC_5D694C(void *, s32, M2C_UNK, s32);
extern f32 D_801624C8_1630C8[];
extern M2C_UNK func_08005C5C_6BD9DC;

void func_08005C04_6BD984(void *arg0, M2C_UNK arg1) {
    M2C_UNK (*fn1)(void *, s32, M2C_UNK, s32) = func_8021B3BC_5D694C;
    M2C_UNK (*fn2)(M2C_UNK *) = func_80034E8C_35A8C;
    fn1(arg0, (s32) D_801624C8_1630C8[0xF8/4], 0x3E2AAAAB, 1);
    fn2(&func_08005C5C_6BD9DC);

    *(volatile int *)0x80000000 = 1;
}
