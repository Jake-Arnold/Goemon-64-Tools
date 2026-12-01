#include "m2c_types.h"

extern u8 func_80013D54_14954[];
extern u8 func_8021BF18_5D74A8[];
extern u8 func_8021E024_5D95B4[];
extern u8 func_08003904_6E2094[];

void func_08003B6C_6E22FC(void *arg0) {
    void *temp_v0;

    if (((s32 (*)(s32))func_8021E024_5D95B4)(0x14) == 0) {
        temp_v0 = ((void *(*)(void *, void *, s32))func_8021BF18_5D74A8)(arg0, func_08003904_6E2094, 8);
        if (temp_v0 != NULL) {
            M2C_FIELD(temp_v0, s16 *, 0x28) = 0x24;
            M2C_FIELD(temp_v0, s32 *, 0x2C) = ((s32 (*)(s32))func_80013D54_14954)(0x24);
            M2C_FIELD(temp_v0, s32 *, 0x64) = M2C_FIELD(arg0, s32 *, 0x64);
        }
    }

    *(volatile int *)0x80000000 = 1;
}
