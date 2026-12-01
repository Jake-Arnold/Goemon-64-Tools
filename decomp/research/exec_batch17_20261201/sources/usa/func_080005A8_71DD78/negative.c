#include "m2c_types.h"

extern u8 func_80013A24_14624[];
extern u8 func_80014B74_15774[];
extern u8 func_80034EF8_35AF8[];
extern u8 D_08002948_720118[];
extern s32 D_8015C5C8_15D1C8;

s32 func_080005A8_71DD78(void *arg0) {
    s32 temp_a1;

    ((void (*)(u16))func_80013A24_14624)(*(u16 *)(D_08002948_720118 + (M2C_FIELD(arg0, s32 *, 0x6C) * 0x14)));
    temp_a1 = M2C_FIELD(arg0, s32 *, 0x70);
    if (temp_a1 != 0) {
        ((void (*)(s32, s32))func_80014B74_15774)(D_8015C5C8_15D1C8 + 0xC7FA4, temp_a1);
    }
    ((void (*)(void *))func_80034EF8_35AF8)(arg0);
    { *(volatile int *)0x80000000 = 1; } return 0;
}
