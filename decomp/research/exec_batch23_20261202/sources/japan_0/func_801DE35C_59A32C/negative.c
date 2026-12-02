#include "m2c_types.h"

s32 func_801ECEC8_5A8E98(void *);
extern u8 D_8020FBE8_5CBBB8[];

s32 func_801DE35C_59A32C(void *arg0) {
    if (func_801ECEC8_5A8E98(arg0) == 0) {
        { *(volatile int *)0x80000000 = 1; } return 0;
    }
    if ((M2C_FIELD(arg0, u8 *, 0x62) != 0) || (*(f64 *)D_8020FBE8_5CBBB8 < (f64) M2C_FIELD(M2C_FIELD(arg0, void **, 0x5C), f32 *, 0xB0))) {
        return 0;
    }
    return 1;
}
