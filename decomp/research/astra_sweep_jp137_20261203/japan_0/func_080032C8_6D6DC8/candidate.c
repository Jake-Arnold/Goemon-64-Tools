#include "m2c_types.h"

extern char func_80034E8C_35A8C;
extern char func_8021B3BC_5D694C;
extern char func_8021E454_5D99E4;
extern char func_80220194_5DB724;
extern M2C_UNK func_0800337C_6D6E7C;

void func_080032C8_6D6DC8(void *arg0, void *arg1) {
    ((M2C_UNK (*)())&func_8021E454_5D99E4)();
    ((M2C_UNK (*)(void *, M2C_UNK, M2C_UNK, M2C_UNK))&func_8021B3BC_5D694C)(arg0, 0, 0x3F000000, 1);
    ((M2C_UNK (*)(void *, u16, f32))&func_80220194_5DB724)(arg0, M2C_FIELD(arg1, u16 *, 0x16), (f32) ((f64) (f32) M2C_FIELD(arg0, s16 *, 0xD2) / 10.0));
    M2C_FIELD(arg0, s16 *, 0xDC) = 0;
    M2C_FIELD(arg0, u16 *, 0xDE) = (u16) M2C_FIELD(arg0, u16 *, 0xD4);
    ((M2C_UNK (*)(M2C_UNK *))&func_80034E8C_35A8C)(&func_0800337C_6D6E7C);
}
