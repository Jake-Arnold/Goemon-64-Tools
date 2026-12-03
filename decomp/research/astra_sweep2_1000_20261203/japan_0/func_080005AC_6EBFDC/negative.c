#include "m2c_types.h"
extern u8 func_80034E8C_35A8C[];
#define call_func_80034E8C_35A8C ((M2C_UNK (*)(M2C_UNK *))func_80034E8C_35A8C)
extern M2C_UNK func_08000620_6EC050;

void func_080005AC_6EBFDC(void *arg0, void *arg1) {

    if (!(M2C_FIELD(arg0, f32 *, 0xD0) < M2C_FIELD(arg1, f32 *, 0xC))) {
        M2C_FIELD(arg1, f32 *, 0xC) = M2C_FIELD(arg0, f32 *, 0xD0);
        M2C_FIELD(arg0, s32 *, 0x60) = (s32) (M2C_FIELD(arg0, s32 *, 0x60) & 0xFF7FFFFF);
        M2C_FIELD(arg0, s32 *, 0x68) = (s32) (M2C_FIELD(arg0, s32 *, 0x68) & ~2);
        M2C_FIELD(arg0, f32 *, 0x7C) = 0.0f;
        call_func_80034E8C_35A8C(&func_08000620_6EC050);
    }
}
