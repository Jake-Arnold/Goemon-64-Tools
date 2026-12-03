#include "m2c_types.h"
extern char func_80034E8C_35A8C;
extern char func_8021B3BC_5D694C;
extern char func_8021DAEC_5D907C;
extern char func_8021DB18_5D90A8;
extern char func_08003AEC_6F134C[];
void func_08003A00_6F1260(void *arg0, void *arg1) {
    M2C_FIELD(arg0, s32 *, 0x60) = 0x2E0EE1;
    M2C_FIELD(arg0, s32 *, 0x64) = 0x8000;
    M2C_FIELD(arg0, s16 *, 0x5E) = 0x137;
    M2C_FIELD(arg0, s8 *, 0x8E) = 3;
    M2C_FIELD(arg0, s8 *, 0x8F) = 4;
    M2C_FIELD(arg0, s8 *, 0x75) = 0;
    M2C_FIELD(arg0, s8 *, 0x4C) = 1;
    ((M2C_UNK (*)(void *, M2C_UNK, M2C_UNK, M2C_UNK))&func_8021DAEC_5D907C)(arg0, 0x2D, 0x8C, 0);
    ((M2C_UNK (*)(void *, s32, M2C_UNK, M2C_UNK))&func_8021DB18_5D90A8)(arg0, 0x190, 0x46, 0);
    M2C_FIELD(arg0, s8 *, 0x98) = 8;
    M2C_FIELD(arg0, s8 *, 0x99) = 4;
    M2C_FIELD(arg0, s8 *, 0x9A) = 4;
    M2C_FIELD(arg0, s8 *, 0x9B) = 0;
    ((void (*)(void *, s32, f32, u8))&func_8021B3BC_5D694C)(arg0, 2, 0.0f, 4);
    M2C_FIELD(arg1, f32 *, 0x24) = 0.125f;
    M2C_FIELD(arg1, f32 *, 0x20) = 0.125f;
    M2C_FIELD(arg1, f32 *, 0x1C) = 0.125f;
    ((M2C_UNK (*)(M2C_UNK *))&func_80034E8C_35A8C)((s32 *) func_08003AEC_6F134C);

    *(volatile s32 *)0x80000000 = 1;
}
