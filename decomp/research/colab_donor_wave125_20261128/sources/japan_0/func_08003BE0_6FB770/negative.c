#include "m2c_types.h"

extern u8 func_80034E8C_35A8C[];
extern u8 func_80038808_39408[];
extern u8 func_802204AC_5DBA3C[];
extern u8 func_08003C48_6FB7D8[];

void func_08003BE0_6FB770(void *arg0, M2C_UNK arg1) {
    if (((s32 (*)(void *, s32))func_802204AC_5DBA3C)(arg0, 0x42480000) != 0) {
        M2C_FIELD(arg0, s32 *, 0x60) = M2C_FIELD(arg0, s32 *, 0x60) | 1;
        ((void (*)(s32))func_80038808_39408)(0x124);
        ((void (*)(u8 *))func_80034E8C_35A8C)(func_08003C48_6FB7D8);
    }

    *(volatile int *)0x80000000 = 1;
}
