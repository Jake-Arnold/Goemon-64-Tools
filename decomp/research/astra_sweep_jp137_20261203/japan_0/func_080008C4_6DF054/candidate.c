#include "m2c_types.h"

extern char func_08004D10_6E34A0;
extern char func_80034E8C_35A8C;
extern char func_8021B3BC_5D694C;
extern f64 D_08005148_6E38D8;
extern M2C_UNK func_08000968_6DF0F8;

void func_080008C4_6DF054(void *arg0, void *arg1) {
    M2C_FIELD(arg0, f32 *, 0x7C) = (f32) ((f64) M2C_FIELD(arg0, f32 *, 0x7C) + D_08005148_6E38D8);
    ((M2C_UNK  (*)(void *, s32, f32, s32))&func_08004D10_6E34A0)(arg0, M2C_FIELD(arg0, s32 *, 0x78), M2C_FIELD(arg0, f32 *, 0x7C), M2C_FIELD(arg0, s32 *, 0x80));
    if (M2C_FIELD(arg1, u8 *, 0x7C) & 2) {
        ((M2C_UNK (*)(void *, M2C_UNK, M2C_UNK, M2C_UNK))&func_8021B3BC_5D694C)(arg0, 1, 0x3F800000, 1);
        M2C_FIELD(arg0, s16 *, 0x8A) = 0x12C;
        ((M2C_UNK (*)(M2C_UNK *))&func_80034E8C_35A8C)(&func_08000968_6DF0F8);
    }
}
