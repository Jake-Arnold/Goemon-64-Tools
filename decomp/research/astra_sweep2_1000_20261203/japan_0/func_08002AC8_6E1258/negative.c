#include "m2c_types.h"
extern u8 func_80034E8C_35A8C[];
#define call_func_80034E8C_35A8C ((M2C_UNK (*)(M2C_UNK *))func_80034E8C_35A8C)
extern u8 func_8021B3BC_5D694C[];
#define call_func_8021B3BC_5D694C ((M2C_UNK (*)(void *, M2C_UNK, M2C_UNK, M2C_UNK))func_8021B3BC_5D694C)
extern u8 func_8021DB3C_5D90CC[];
#define call_func_8021DB3C_5D90CC ((M2C_UNK (*)(void *, M2C_UNK))func_8021DB3C_5D90CC)
extern u8 func_8021E46C_5D99FC[];
#define call_func_8021E46C_5D99FC ((s32 (*)(void *, s32, f32, s32, s32))func_8021E46C_5D99FC)
extern M2C_UNK func_08002B74_6E1304;

void func_08002AC8_6E1258(void *arg0, M2C_UNK arg1) {
    s32 temp_v0;

    if (call_func_8021E46C_5D99FC(arg0,M2C_FIELD(arg0, s32 *, 0xD4), 0, M2C_FIELD(arg0, s32 *, 0xD8), 8) == 0) {
        temp_v0 = M2C_FIELD(arg0, u16 *, 0x8A);
        M2C_FIELD(arg0, u16 *, 0x8A) = (u16) (temp_v0 - 1);
        if (temp_v0 == 0) {
            M2C_FIELD(arg0, s32 *, 0x60) = (s32) (M2C_FIELD(arg0, s32 *, 0x60) | 0x01000000);
            call_func_8021B3BC_5D694C(arg0, 0, 0x40000000, 1);
            call_func_8021DB3C_5D90CC(arg0, 1);
            call_func_80034E8C_35A8C(&func_08002B74_6E1304);
        }
    }

    *(volatile s32 *)0x80000000 = 1;
}
