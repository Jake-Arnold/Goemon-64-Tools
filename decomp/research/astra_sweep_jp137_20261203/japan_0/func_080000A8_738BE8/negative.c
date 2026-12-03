#include "m2c_types.h"


extern u8 func_80013D54_14954[];
extern u8 func_80034E8C_35A8C[];
extern u8 func_80225180_5E0710[];
extern u8 func_08000138_738C78[];
extern u8 func_08002BBC_73B6FC[];

void func_080000A8_738BE8(void *arg0, void *arg1) {
    void *sp24;

    sp24 = M2C_FIELD(arg0, void **, 0xd4);
    M2C_FIELD(sp24, void **, 0x48) = ((void *(*)(void *, void *, f32, f32, f32, s32))func_80225180_5E0710)(
        arg0, func_08002BBC_73B6FC, 440.0f, -20.0f, 0.0f, 0);
    if (M2C_FIELD(sp24, void **, 0x48) != NULL) {
        M2C_FIELD(M2C_FIELD(sp24, void **, 0x48), s16 *, 0x28) = 0x4A;
        M2C_FIELD(M2C_FIELD(sp24, void **, 0x48), s32 *, 0x2C) = ((s32 (*)(s32))func_80013D54_14954)(0x4A);
    }
    ((void (*)(void *))func_80034E8C_35A8C)(func_08000138_738C78);
}
