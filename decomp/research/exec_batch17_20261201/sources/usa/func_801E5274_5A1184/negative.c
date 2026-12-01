#include "m2c_types.h"

void func_801DCD48_598C58(s8);
void func_801E3134_59F044(void *);
extern s8 D_8015C5E3;
extern s32 D_8015C5F0;

s32 func_801E5274_5A1184(void *arg0) {
    u8 temp_v0;

    temp_v0 = M2C_FIELD(arg0, u8 *, 0xCC);
    if ((temp_v0 == 0x2D) || (temp_v0 == 0x2E)) {
        { *(volatile int *)0x80000000 = 1; } return 0;
    }
    switch (D_8015C5F0) {
    case 0:
        return 0;
    case 1:
        func_801DCD48_598C58(8);
        break;
    case 2:
        func_801DCD48_598C58(0x14);
        break;
    case 3:
        func_801DCD48_598C58(D_8015C5E3);
        break;
    }
    func_801E3134_59F044(arg0);
    D_8015C5F0 = 0;
    return 1;
}
