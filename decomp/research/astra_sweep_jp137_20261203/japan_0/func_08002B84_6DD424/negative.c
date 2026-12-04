#include "m2c_types.h"

M2C_UNK func_08002788_6DD028(s32);                  /* extern */
extern char func_80034E8C_35A8C;
extern char func_8021B3BC_5D694C;
extern char func_80220874_5DBE04;
extern char func_80221398_5DC928;
extern M2C_UNK func_08002C50_6DD4F0;

void func_08002B84_6DD424(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s8 *, 0xe0) = 5;
    if (((s32  (*)(void *, M2C_UNK))&func_80221398_5DC928)(arg0, 0x40000000) != 0) {
        func_08002788_6DD028(arg1);
    }
    if (((s32 (*)(void *, f32, f32, M2C_UNK))&func_80220874_5DBE04)(arg0, (f32) M2C_FIELD(arg0, s16 *, 0xA0), (f32) M2C_FIELD(arg0, s16 *, 0xA2), 0x40000000) == 0) {
        ((M2C_UNK (*)(void *, M2C_UNK, M2C_UNK, M2C_UNK))&func_8021B3BC_5D694C)(arg0, 0, 0x3EAAAAAB, 1);
        M2C_FIELD(arg0, s8 *, 0xDC) = 1;
        M2C_FIELD(arg0, s16 *, 0xDE) = 0;
        ((M2C_UNK (*)(M2C_UNK *))&func_80034E8C_35A8C)(&func_08002C50_6DD4F0);
    }
}
