#include "m2c_types.h"

extern u8 func_08001460_702560[];
extern u8 func_8003521C_35E1C[];
extern u8 D_8015CDB6[];
extern u8 func_08001770_702870[];

void func_080017D4_7028D4(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, u16 *, 0xDC) += 4;
    M2C_FIELD(arg0, u16 *, 0xDA) += M2C_FIELD(arg0, u16 *, 0xDC);
    M2C_FIELD(arg0, u16 *, 0xD8) += 2;
    ((void (*)(void *))func_08001460_702560)(arg0);
    if (M2C_FIELD(arg0, u16 *, 0x8A)-- == 0) {
        *(s16 *)D_8015CDB6 = 4;
        M2C_FIELD(arg0, u16 *, 0x8A) = 0x100;
        ((void (*)(void *))func_8003521C_35E1C)(func_08001770_702870);
    }

    *(volatile int *)0x80000000 = 1;
}
