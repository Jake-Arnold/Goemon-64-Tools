#include "m2c_types.h"
M2C_UNK func_80034E8C_35A8C(M2C_UNK *);
M2C_UNK func_8021DAEC_5D907C(void *, M2C_UNK, M2C_UNK, M2C_UNK);
extern s8 D_801624C8_1630C8[];
extern M2C_UNK func_0800248C_6BA20C;

void func_0800243C_6BA1BC(void *arg0, M2C_UNK arg1) {
    D_801624C8_1630C8[0xDE] = 0;
    ((void (*)(void *, M2C_UNK, M2C_UNK, M2C_UNK))func_8021DAEC_5D907C)(arg0, 0x190, 0x190, 0xC8);
    ((void (*)(M2C_UNK *))func_80034E8C_35A8C)(&func_0800248C_6BA20C);

    *(volatile int *)0x80000000 = 1;
}
