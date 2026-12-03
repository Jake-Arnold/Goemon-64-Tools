#include "m2c_types.h"
extern u8 func_80034B44_35744[];
#define call_func_80034B44_35744 ((s32 (*)(void))func_80034B44_35744)
extern u8 func_80222C34_5DE1C4[];
#define call_func_80222C34_5DE1C4 ((s32 (*)(void *, s32, s32, s32, s32))func_80222C34_5DE1C4)

void func_080022D0_6EAA20(void *arg0, M2C_UNK arg1) {
    M2C_FIELD(arg0, u8 *, 0xEC) -= 10;
    M2C_FIELD(arg0, u8 *, 0xED) += 10;
    call_func_80222C34_5DE1C4(arg0, M2C_FIELD(arg0, u8 *, 0xEC), M2C_FIELD(arg0, u8 *, 0xED), M2C_FIELD(arg0, u8 *, 0xED), M2C_FIELD(arg0, u8 *, 0xED) + 70);
    if ((s32) M2C_FIELD(arg0, u8 *, 0xEC) < 0xA) {
        call_func_80034B44_35744();
    }
}
