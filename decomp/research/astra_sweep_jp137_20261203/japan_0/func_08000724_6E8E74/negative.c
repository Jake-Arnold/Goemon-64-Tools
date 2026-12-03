#include "m2c_types.h"

extern char func_80034E8C_35A8C;
extern char func_8021B3BC_5D694C;
extern char func_8021E0A0_5D9630;
extern char func_8021FE0C_5DB39C;
extern M2C_UNK func_080007C0_6E8F10;

void func_08000724_6E8E74(void *arg0, void *arg1) {
    ((M2C_UNK  (*)(void *, M2C_UNK, M2C_UNK))&func_8021FE0C_5DB39C)(arg0, 1, 1);
    ((M2C_UNK (*)(void *, M2C_UNK, M2C_UNK, M2C_UNK))&func_8021B3BC_5D694C)(arg0, 0, 0x3EAAAAAB, 1);
    ((M2C_UNK (*)(void *, u8, u8, u8, s32, s32))&func_8021E0A0_5D9630)(arg0, M2C_FIELD(arg0, u8 *, 0xE8), M2C_FIELD(arg0, u8 *, 0xE9), M2C_FIELD(arg0, u8 *, 0xEA), M2C_FIELD(arg0, u8 *, 0xEB) * 4, (s32) M2C_FIELD(arg1, u16 *, 0x16));
    ((M2C_UNK (*)(M2C_UNK *))&func_80034E8C_35A8C)(&func_080007C0_6E8F10);
}
