#include "m2c_types.h"

void func_801E2188_59E158(s8);
void func_801E837C_5A434C(void *);
extern u8 D_80161DCC_1629CC[];


s32 func_801EA4CC_5A649C(void *arg0) {
    switch (M2C_FIELD(D_80161DCC_1629CC,s32*,0x14)) {
    case 0:
        { *(volatile s32 *)0x80000000 = 1; } return 0;
    case 1:
        func_801E2188_59E158(8);
        break;
    case 2:
        func_801E2188_59E158(0x14);
        break;
    case 3:
        func_801E2188_59E158(M2C_FIELD(D_80161DCC_1629CC,s8*,7));
        break;
    }
    func_801E837C_5A434C(arg0);
    M2C_FIELD(D_80161DCC_1629CC,s32*,0x14) = 0;
    return 1;
}
