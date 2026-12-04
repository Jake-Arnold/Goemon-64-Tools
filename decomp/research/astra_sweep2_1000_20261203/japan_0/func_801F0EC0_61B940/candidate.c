#include "m2c_types.h"
s32 func_8000DBB0_E7B0(void *, M2C_UNK *, M2C_UNK, M2C_UNK, s32, s32);
void func_80034B44_35744(void);
extern s32 D_8020FAD8_63A558;

void func_801F0EC0_61B940(void *arg0, void *arg1) {
    s32 temp_v0;

    M2C_FIELD(arg0, s32 *, 0x90) = M2C_FIELD(arg0, s32 *, 0x90) - 5;
    if (M2C_FIELD(arg0, s32 *, 0x90) <= 0) {
        func_80034B44_35744();
        return;
    }
    M2C_FIELD(arg1, s32 *, 0x30) = (s32) (func_8000DBB0_E7B0(arg0, &D_8020FAD8_63A558, 0xFF, 0, 0, M2C_FIELD(arg0, s32 *, 0x90)) | 0x40000000 | 0x20000000);
}
