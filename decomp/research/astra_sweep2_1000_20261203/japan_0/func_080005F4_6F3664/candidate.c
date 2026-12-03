#include "m2c_types.h"
extern u8 func_8000F4A8_100A8[];
#define call_func_8000F4A8_100A8 ((s32 (*)(s32, s32, s32, s32, f32, f32))func_8000F4A8_100A8)
extern u8 func_80013D54_14954[];
#define call_func_80013D54_14954 ((s32 (*)(s32))func_80013D54_14954)
extern u8 func_80034E8C_35A8C[];
#define call_func_80034E8C_35A8C ((void (*)(void *))func_80034E8C_35A8C)
extern u8 func_80222B58_5DE0E8[];
#define call_func_80222B58_5DE0E8 ((void * (*)(void *, void *, s32, f32, f32, f32, s32))func_80222B58_5DE0E8)
extern void *D_80201538_5BD508;
extern M2C_UNK func_080006E8_6F3758;
extern M2C_UNK func_08000A80_6F3AF0;

void func_080005F4_6F3664(void *arg0, void *arg1) {
    void *sp2C;
    s32 sp28;


    sp28 = M2C_FIELD(D_80201538_5BD508, s32 *, 0x2C) & 0x8FFFFFFE;
    sp2C = call_func_80222B58_5DE0E8(arg0, &func_08000A80_6F3AF0, 0xA, 0.0f, 45.0f, 30.0f, 0);
    if (sp2C != NULL) {
        M2C_FIELD(sp2C, s16 *, 0x28) = 0x29;

        M2C_FIELD(sp2C, s32 *, 0x2C) = call_func_80013D54_14954(0x29);
    }
    call_func_8000F4A8_100A8(0x22E, sp28, M2C_FIELD(arg1, s32 *, 8), M2C_FIELD(arg1, s32 *, 0xC), M2C_FIELD(arg1, f32 *, 0x10), 1000.0f);
    M2C_FIELD(arg0, s16 *, 0x8A) = 3;
    call_func_80034E8C_35A8C(&func_080006E8_6F3758);
}
