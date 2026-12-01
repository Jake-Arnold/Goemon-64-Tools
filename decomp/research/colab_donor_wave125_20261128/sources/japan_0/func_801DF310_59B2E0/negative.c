#include "m2c_types.h"
M2C_UNK func_80034E9C_35A9C(void *, M2C_UNK *);
M2C_UNK func_80038838_39438(M2C_UNK, M2C_UNK, void *);
M2C_UNK func_801E832C_5A42FC(void *);
extern s32 D_80161DCC_1629CC[];
extern M2C_UNK func_801E3E8C_59FE5C;

s32 func_801DF310_59B2E0(void *arg0, M2C_UNK arg1) {
    if (M2C_FIELD(arg0, u8 *, 0x63) != 0) {
        M2C_FIELD(arg0, u8 *, 0x63) = 0;
        D_80161DCC_1629CC[2] = 0;
        func_80038838_39438(0x168, arg1, arg0);
        func_801E832C_5A42FC(arg0);
        M2C_FIELD(arg0, s8 *, 0xCC) = 0x2D;
        M2C_FIELD(arg0, u8 *, 0xDB) |= 0x80;
        func_80034E9C_35A9C(arg0, &func_801E3E8C_59FE5C);
        { *(volatile int *)0x80000000 = 1; } return 1;
    }
    return 0;
}
