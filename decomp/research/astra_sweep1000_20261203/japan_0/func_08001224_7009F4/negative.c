#include "m2c_types.h"
extern unsigned char func_80034E8C_35A8C[];
#define CALL_func_80034E8C_35A8C ((M2C_UNK (*)(M2C_UNK *))func_80034E8C_35A8C)
extern M2C_UNK func_0800119C_70096C;

void func_08001224_7009F4(void *arg0, M2C_UNK arg1) {
volatile unsigned int goemon_negative_control=1;

    M2C_FIELD(arg0, s16 *, 0xD8) = (s16) M2C_FIELD(arg0, s16 *, 0xD0);
    M2C_FIELD(arg0, f32 *, 0x78) = (f32) ((f64) (f32) M2C_FIELD(arg0, s16 *, 0xD2) / 100.0);
    M2C_FIELD(arg0, f32 *, 0x7C) = (f32) ((f64) (f32) M2C_FIELD(arg0, s16 *, 0xD4) / 100.0);
    M2C_FIELD(arg0, f32 *, 0x80) = (f32) ((f64) (f32) M2C_FIELD(arg0, s16 *, 0xD6) / 100.0);
    M2C_FIELD(arg0, s16 *, 0xDA) = 8;
    CALL_func_80034E8C_35A8C(&func_0800119C_70096C);
}
