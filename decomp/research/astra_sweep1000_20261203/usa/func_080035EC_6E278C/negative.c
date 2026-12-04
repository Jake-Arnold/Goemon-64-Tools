#include "m2c_types.h"
extern u8 func_8021664C_5D1B1C[];
#define call_func_8021664C_5D1B1C ((M2C_UNK (*)(void *, M2C_UNK, M2C_UNK, M2C_UNK))func_8021664C_5D1B1C)
extern u8 func_80218D7C_5D424C[];
#define call_func_80218D7C_5D424C ((M2C_UNK (*)(void *, M2C_UNK, M2C_UNK, M2C_UNK))func_80218D7C_5D424C)
extern u8 func_80218DA8_5D4278[];
#define call_func_80218DA8_5D4278 ((M2C_UNK (*)(void *, M2C_UNK, M2C_UNK, M2C_UNK))func_80218DA8_5D4278)
extern u8 func_8021927C_5D474C[];
#define call_func_8021927C_5D474C ((M2C_UNK (*)(void *))func_8021927C_5D474C)
extern u8 func_80219E70_5D5340[];
#define call_func_80219E70_5D5340 ((M2C_UNK (*)(void *, M2C_UNK, M2C_UNK))func_80219E70_5D5340)
extern u8 func_8021A644_5D5B14[];
#define call_func_8021A644_5D5B14 ((M2C_UNK (*)())func_8021A644_5D5B14)
extern u8 func_8021B064_5D6534[];
#define call_func_8021B064_5D6534 ((M2C_UNK (*)(void *, M2C_UNK *, M2C_UNK))func_8021B064_5D6534)
extern u8 func_8021B09C_5D656C[];
#define call_func_8021B09C_5D656C ((M2C_UNK (*)(void *, M2C_UNK, M2C_UNK))func_8021B09C_5D656C)
extern u8 func_8021C654_5D7B24[];
#define call_func_8021C654_5D7B24 ((M2C_UNK (*)(void *))func_8021C654_5D7B24)
extern M2C_UNK D_08004C10_6E3DB0;

void func_080035EC_6E278C(void *arg0, M2C_UNK arg1) {
    M2C_FIELD(arg0, s32 *, 0x60) = 0x02AE0FE1;
    M2C_FIELD(arg0, s8 *, 0x8E) = 1;
    M2C_FIELD(arg0, s8 *, 0x8F) = 2;
    M2C_FIELD(arg0, s32 *, 0xE8) = (s32) M2C_FIELD(arg0, s32 *, 0xD0);
    call_func_8021A644_5D5B14();
    call_func_8021927C_5D474C(arg0);
    call_func_8021664C_5D1B1C(arg0, 0, 0x3DCCCCCD, 1);
    M2C_FIELD(arg0, s16 *, 0x96) = 0x21;
    M2C_FIELD(arg0, s8 *, 0x8E) = 1;
    M2C_FIELD(arg0, s8 *, 0x8F) = 2;
    M2C_FIELD(arg0, f32 *, 0xE0) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0xDC) = 0.0f;
    call_func_80218D7C_5D424C(arg0, 0x78, 0xB4, 0);
    call_func_80218DA8_5D4278(arg0, 0x64, 0x64, 0);
    call_func_8021C654_5D7B24(arg0);
    call_func_80219E70_5D5340(arg0, 0xF, 0);
    call_func_8021B064_5D6534(arg0, &D_08004C10_6E3DB0, 0);
    call_func_8021B09C_5D656C(arg0, 0, 1);

    *(volatile s32 *)0x80000000 = 1;
}
