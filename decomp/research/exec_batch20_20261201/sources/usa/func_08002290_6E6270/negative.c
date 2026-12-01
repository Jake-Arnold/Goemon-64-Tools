#include "m2c_types.h"

extern u8 func_8003521C_35E1C[];
extern u8 func_80216E1C_5D22EC[];
extern u8 func_8021DEC4_5D9394[];
extern u8 func_08002328_6E6308[];

void func_08002290_6E6270(void *arg0, void *arg1) {
    M2C_FIELD(arg0, u8 *, 0xEC) = 0xC8;
    M2C_FIELD(arg0, u8 *, 0xED) = 0;
    M2C_FIELD(arg1, s32 *, 0x30) = ((s32 (*)(void *, u8, s32, s32, s32))func_8021DEC4_5D9394)(arg0, M2C_FIELD(arg0, u8 *, 0xEC), 0, 0, 0x46) | 0x20000000;
    M2C_FIELD(arg0, s16 *, 0x5E) = 0x10E;
    M2C_FIELD(arg0, s32 *, 0x60) = 0x2006E1;
    ((void (*)(void *, s32))func_80216E1C_5D22EC)(arg0, 0);
    ((void (*)(void *))func_8003521C_35E1C)(func_08002328_6E6308);

    *(volatile int *)0x80000000 = 1;
}
