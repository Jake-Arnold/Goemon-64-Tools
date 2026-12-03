#include "m2c_types.h"


extern u8 func_80034E8C_35A8C[];
extern u8 func_8021DFEC_5D957C[];
extern u8 func_8021E548_5D9AD8[];
extern u8 func_802204AC_5DBA3C[];
extern u8 func_08001294_6D4D94[];
extern u8 func_080015C0_6D50C0[];

void func_08001520_6D5020(void *arg0, M2C_UNK arg1) {
    u16 temp_v1;

    ((void (*)(void *, s32))func_8021E548_5D9AD8)(arg0, 8);
    temp_v1 = M2C_FIELD(arg0, u16 *, 0x8A);
    M2C_FIELD(arg0, u16 *, 0x8A) = temp_v1 - 1;
    if (temp_v1 == 0) {
        if (((s32 (*)(void *, s32))func_802204AC_5DBA3C)(arg0, 0x42F00000) != 0) {
            ((void (*)(void *))func_8021DFEC_5D957C)(arg0);
            ((void (*)(void *))func_80034E8C_35A8C)(func_08001294_6D4D94);
            return;
        }
        ((void (*)(void *))func_80034E8C_35A8C)(func_080015C0_6D50C0);
    }
}
