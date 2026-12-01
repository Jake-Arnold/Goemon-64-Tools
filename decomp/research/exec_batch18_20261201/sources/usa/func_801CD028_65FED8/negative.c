#include "m2c_types.h"

void func_801CCCE8_65FB98(void);
extern s32 D_801E9914_67C7C4;
extern s32 D_801E9930_67C7E0;
extern s32 D_801E9938_67C7E8;

void func_801CD028_65FED8(void) {
    func_801CCCE8_65FB98();
    if ((D_801E9930_67C7E0 & 0x400) && ((D_801E9938_67C7E8 == 1) || ((D_801E9938_67C7E8 >= 0xB) && !(D_801E9938_67C7E8 & 3)))) {
        D_801E9914_67C7C4 += 1;
    } else if ((D_801E9930_67C7E0 & 0x800) && ((D_801E9938_67C7E8 == 1) || ((D_801E9938_67C7E8 >= 0xB) && !(D_801E9938_67C7E8 & 3)))) {
        D_801E9914_67C7C4 -= 1;
    }
    if (D_801E9914_67C7C4 < 2) {
        D_801E9914_67C7C4 = 2;
    }
    if (D_801E9914_67C7C4 >= 6) {
        D_801E9914_67C7C4 = 5;
    }

    *(volatile int *)0x80000000 = 1;
}
