#include "m2c_types.h"
extern u8 func_8001B13C_1BD3C[];
#define call_func_8001B13C_1BD3C ((f32 (*)(void *))func_8001B13C_1BD3C)
M2C_UNK func_801E019C_59C16C(void *, M2C_UNK);      /* extern */
M2C_UNK func_801E8568_5A4538(void *);               /* extern */
extern void *D_8020152C_5BD4FC;

void func_801E2ED8_59EEA8(void *arg0, void *arg1) {
    M2C_FIELD(arg0, u8 *, 0x30) = (u8) (M2C_FIELD(arg0, u8 *, 0x30) & 0xFFFE);
    M2C_FIELD(D_8020152C_5BD4FC, s8 *, 0x64) = 1;
    if ((call_func_8001B13C_1BD3C(arg1) - 1.0f) <= M2C_FIELD(arg1, f32 *, 0x28)) {
        func_801E8568_5A4538(arg0);
        func_801E019C_59C16C(arg0, 0x3B);
    }
}
