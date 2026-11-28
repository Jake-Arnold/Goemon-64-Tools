#include "m2c_types.h"
M2C_UNK func_80034B44_35744(void);
M2C_UNK func_8021CDBC_5D834C(void *, s32);

void func_0800047C_6B37DC(void *arg0, M2C_UNK arg1) {
    M2C_UNK (*fn1)(void *, s32) = func_8021CDBC_5D834C;
    M2C_UNK (*fn2)(void) = func_80034B44_35744;
    void *temp_v0;

    fn1(arg0, 0);
    temp_v0 = M2C_FIELD(arg0, void **, 0xe4);
    if (temp_v0 != NULL) {
        M2C_FIELD(temp_v0, s8 *, 0xD0) = 1;
    }
    fn2();

    *(volatile int *)0x80000000 = 1;
}
