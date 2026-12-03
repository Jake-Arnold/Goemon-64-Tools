#include "m2c_types.h"
extern u8 func_802197D8_5D4CA8[];
#define call_func_802197D8_5D4CA8 ((void (*)(void *,s32))func_802197D8_5D4CA8)
extern u8 func_8021B09C_5D656C[];
#define call_func_8021B09C_5D656C ((void (*)(void *, s32, s32))func_8021B09C_5D656C)

void func_08000A34_6CFB14(void *arg0, M2C_UNK arg1) {
    u16 temp_v0;

    call_func_802197D8_5D4CA8(arg0,8);
    temp_v0 = M2C_FIELD(arg0, u16 *, 0x8A);
    M2C_FIELD(arg0, u16 *, 0x8A) = (u16) (temp_v0 - 2);
    if (!temp_v0) {
        call_func_8021B09C_5D656C(arg0, 0, 1);
    }
}
