#include "m2c_types.h"

s32 func_080016A8_6D51A8(void);
extern u8 func_8021DFEC_5D957C[];
extern u8 func_8021E1B8_5D9748[];
extern u8 func_8021FB40_5DB0D0[];
extern u8 func_8021FE0C_5DB39C[];

void func_08001C4C_6D574C(void *arg0, void *arg1) {
    if (func_080016A8_6D51A8() == 0) {
        ((void (*)(void *))func_8021E1B8_5D9748)(arg0);
        M2C_FIELD(arg1, s16 *, 0x16) = ((s16 (*)(f32, f32))func_8021FB40_5DB0D0)(M2C_FIELD(arg0, f32 *, 0x78), M2C_FIELD(arg0, f32 *, 0x80));
        ((void (*)(void *))func_8021DFEC_5D957C)(arg0);
        ((void (*)(void *, s32, s32))func_8021FE0C_5DB39C)(arg0, 0, 0);
    }

    *(volatile int *)0x80000000 = 1;
}
