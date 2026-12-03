#include "m2c_types.h"
extern u8 func_8003521C_35E1C[];
#define call_func_8003521C_35E1C ((M2C_UNK (*)(M2C_UNK *))func_8003521C_35E1C)
extern u8 func_8021664C_5D1B1C[];
#define call_func_8021664C_5D1B1C ((M2C_UNK (*)(void *, M2C_UNK, M2C_UNK, M2C_UNK))func_8021664C_5D1B1C)
extern u8 func_80218D7C_5D424C[];
#define call_func_80218D7C_5D424C ((M2C_UNK (*)(void *, M2C_UNK, M2C_UNK, M2C_UNK))func_80218D7C_5D424C)
extern u8 func_8021927C_5D474C[];
#define call_func_8021927C_5D474C ((M2C_UNK (*)())func_8021927C_5D474C)
extern u8 func_80219E70_5D5340[];
#define call_func_80219E70_5D5340 ((M2C_UNK (*)(void *, M2C_UNK, M2C_UNK))func_80219E70_5D5340)
extern u8 func_8021C654_5D7B24[];
#define call_func_8021C654_5D7B24 ((M2C_UNK (*)(void *))func_8021C654_5D7B24)
extern M2C_UNK func_080030EC_6E228C;

void func_08003014_6E21B4(void *arg0, M2C_UNK arg1) {
    M2C_FIELD(arg0, s32 *, 0x60) = 0x02AE0FE1;
    M2C_FIELD(arg0, s8 *, 0x8E) = 2;
    M2C_FIELD(arg0, s8 *, 0x8F) = 3;
    M2C_FIELD(arg0, s32 *, 0xE8) = (s32) M2C_FIELD(arg0, s32 *, 0xD0);
    call_func_8021927C_5D474C();
    call_func_8021664C_5D1B1C(arg0, 0, 0x3EAAAAAB, 1);
    M2C_FIELD(arg0, s16 *, 0x96) = 0x21;
    call_func_8021C654_5D7B24(arg0);
    call_func_80218D7C_5D424C(arg0, 0x3C, 0xB4, 0);
    call_func_80219E70_5D5340(arg0, 0xA, 0);
    call_func_8003521C_35E1C(&func_080030EC_6E228C);

    *(volatile s32 *)0x80000000 = 1;
}
