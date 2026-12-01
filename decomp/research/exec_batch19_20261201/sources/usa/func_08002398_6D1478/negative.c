#include "m2c_types.h"

extern u8 func_8003521C_35E1C[];
extern u8 func_8021664C_5D1B1C[];
extern u8 func_80219330_5D4800[];
extern u8 func_08002418_6D14F8[];

void func_08002398_6D1478(void *arg0, void *arg1) {
    ((void (*)(void *, s32, s32, s32))func_8021664C_5D1B1C)(arg0, 0, 0x3F000000, 1);
    ((void (*)(void *, u8, u8, u8, s32, s32))func_80219330_5D4800)(
        arg0,
        M2C_FIELD(arg0, u8 *, 0xE8),
        M2C_FIELD(arg0, u8 *, 0xE9),
        M2C_FIELD(arg0, u8 *, 0xEA),
        M2C_FIELD(arg0, u8 *, 0xEB) * 4,
        (s32)M2C_FIELD(arg1, u16 *, 0x16)
    );
    ((void (*)(void *))func_8003521C_35E1C)(func_08002418_6D14F8);

    *(volatile int *)0x80000000 = 1;
}
