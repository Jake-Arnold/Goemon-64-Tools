#include "m2c_types.h"


extern u8 func_08001460_706B00[];
extern u8 func_80034E8C_35A8C[];
extern u8 D_801624C8_1630C8[];
extern u8 func_08001770_706E10[];

void func_080017D4_706E74(void *arg0, s32 arg1) {
    *(volatile int *)0x80000000 = 1;
    {
    M2C_FIELD(arg0, u16 *, 0xDC) += 4;
    M2C_FIELD(arg0, u16 *, 0xDA) += M2C_FIELD(arg0, u16 *, 0xDC);
    M2C_FIELD(arg0, u16 *, 0xD8) += 2;
    ((void (*)(void *))func_08001460_706B00)(arg0);
    if (M2C_FIELD(arg0, u16 *, 0x8A)-- == 0) {
        *(s16 *)(D_801624C8_1630C8+0xDE) = 4;
        M2C_FIELD(arg0, u16 *, 0x8A) = 0x100;
        ((void (*)(void *))func_80034E8C_35A8C)(func_08001770_706E10);
    }
}
}
