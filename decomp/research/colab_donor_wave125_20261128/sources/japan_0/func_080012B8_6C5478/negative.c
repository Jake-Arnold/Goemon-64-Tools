#include "m2c_types.h"

extern u8 func_80034E8C_35A8C[];
extern u8 func_80038808_39408[];
extern u8 func_80220874_5DBE04[];
extern u8 func_08001324_6C54E4[];

void func_080012B8_6C5478(void *arg0, s32 arg1) {
    if (((s32 (*)(void *, u32, u32, u32))func_80220874_5DBE04)(arg0, 0xC3520000, 0x41B00000, 0x3F000000) == 0) {
        ((void (*)(s32))func_80038808_39408)(0x155);
        M2C_FIELD(arg0, s16 *, 0x8A) = 0x14;
        ((void (*)(void *))func_80034E8C_35A8C)(func_08001324_6C54E4);
    }

    *(volatile int *)0x80000000 = 1;
}
