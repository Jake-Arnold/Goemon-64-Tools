#include "m2c_types.h"

void func_80038838_39438(s32);
void func_801DFBE8_59BBB8(void *, s32);
void func_801DFDE4_59BDB4(void *, s16);
s32 func_801ECF10_5A8EE0(void *);
s32 func_801ECF40_5A8F10(void *);

s32 func_801DF254_59B224(void *arg0) {
    if ((M2C_FIELD(arg0, u16 *, 0x96) == 0x93 || M2C_FIELD(arg0, u16 *, 0x98) == 0x93 || M2C_FIELD(arg0, u16 *, 0x96) == 0x92 || M2C_FIELD(arg0, u16 *, 0x98) == 0x92)
        && func_801ECF40_5A8F10(arg0) == 0
        && func_801ECF10_5A8EE0(arg0) == 0
        && (M2C_FIELD(arg0, u8 *, 0xD4) == 0 || (M2C_FIELD(arg0, u8 *, 0x30) & 1))) {
        func_801DFBE8_59BBB8(arg0, 0);
        func_801DFDE4_59BDB4(arg0, M2C_FIELD(arg0, s16 *, 0x94));
        func_80038838_39438(0x2B3);
        { *(volatile int *)0x80000000 = 1; } return 1;
    }
    return 0;
}
