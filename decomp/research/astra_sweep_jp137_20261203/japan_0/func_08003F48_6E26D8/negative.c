#include "m2c_types.h"

extern char func_80034E8C_35A8C;
extern char func_8021B3BC_5D694C;
extern char func_80220194_5DB724;
extern M2C_UNK func_08003FD4_6E2764;

void func_08003F48_6E26D8(void *arg0, void *arg1) {
    ((M2C_UNK  (*)(void *, u16, M2C_UNK))&func_80220194_5DB724)(arg0, M2C_FIELD(arg0, u16 *, 0xe0), 0x3F4CCCCD);
    if (M2C_FIELD(arg1, u8 *, 0x7C) & 2) {
        M2C_FIELD(arg0, f32 *, 0x80) = 0.0f;
        M2C_FIELD(arg0, f32 *, 0x7C) = 0.0f;
        M2C_FIELD(arg0, f32 *, 0x78) = 0.0f;
        ((M2C_UNK (*)(void *, M2C_UNK, M2C_UNK, M2C_UNK))&func_8021B3BC_5D694C)(arg0, 1, 0x3E800000, 2);
        ((M2C_UNK (*)(M2C_UNK *))&func_80034E8C_35A8C)(&func_08003FD4_6E2764);
    }
}
