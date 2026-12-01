#include "m2c_types.h"

extern u8 func_800141C4_14DC4[];
extern u8 func_802171A8_5D2678[];
extern u8 func_802192B4_5D4784[];
extern u8 func_080039D8_6DD8A8[];

void func_08003C40_6DDB10(void *arg0) {
    void *temp_v0;

    if (((s32 (*)(s32))func_802192B4_5D4784)(0x14) == 0) {
        temp_v0 = ((void *(*)(void *, void *, s32))func_802171A8_5D2678)(arg0, func_080039D8_6DD8A8, 8);
        if (temp_v0 != NULL) {
            M2C_FIELD(temp_v0, s16 *, 0x28) = 0x24;
            M2C_FIELD(temp_v0, s32 *, 0x2C) = ((s32 (*)(s32))func_800141C4_14DC4)(0x24);
            M2C_FIELD(temp_v0, s32 *, 0x64) = M2C_FIELD(arg0, s32 *, 0x64);
        }
    }

    *(volatile int *)0x80000000 = 1;
}
