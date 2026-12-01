#include "m2c_types.h"

extern u8 func_8003521C_35E1C[];
extern u8 func_802197D8_5D4CA8[];
extern u8 func_08002844_6DC714[];

void func_080027C0_6DC690(void *arg0, void *arg1) {
    if (M2C_FIELD(arg0, u8 *, 0xD8) != 0) {
        if (((s32 (*)(void *, s32))func_802197D8_5D4CA8)(arg0, 0x20) == 0) {
            M2C_FIELD(arg0, s16 *, 0x8A) = 0x1E;
            goto block_5;
        }
    } else if (((s32 (*)(void *, s32))func_802197D8_5D4CA8)(arg0, 0x10) == 0) {
        M2C_FIELD(arg0, s16 *, 0x8A) = 0x3C;
block_5:
        ((void (*)(void *))func_8003521C_35E1C)(func_08002844_6DC714);
    }

    *(volatile int *)0x80000000 = 1;
}
