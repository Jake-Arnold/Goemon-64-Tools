#include "m2c_types.h"

extern u8 func_80034E8C_35A8C[];
extern u8 func_8021B3BC_5D694C[];
extern u8 func_8021E0A0_5D9630[];
extern u8 func_08000484_6D8884[];

void func_08000404_6D8804(void *arg0, void *arg1) {
    ((void (*)(void *, s32, s32, s32))func_8021B3BC_5D694C)(arg0, 0, 0x3E800000, 1);
    ((void (*)(void *, u8, u8, u8, s32, s32))func_8021E0A0_5D9630)(
        arg0,
        M2C_FIELD(arg0, u8 *, 0xE8),
        M2C_FIELD(arg0, u8 *, 0xE9),
        M2C_FIELD(arg0, u8 *, 0xEA),
        M2C_FIELD(arg0, u8 *, 0xEB) * 4,
        (s32)M2C_FIELD(arg1, u16 *, 0x16)
    );
    ((void (*)(void *))func_80034E8C_35A8C)(func_08000484_6D8884);

    *(volatile int *)0x80000000 = 1;
}
