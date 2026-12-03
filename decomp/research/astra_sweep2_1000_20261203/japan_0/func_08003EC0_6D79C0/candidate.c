#include "m2c_types.h"
extern u8 func_80034E8C_35A8C[];
#define call_func_80034E8C_35A8C ((M2C_UNK (*)(M2C_UNK *))func_80034E8C_35A8C)
extern u8 func_8021B3BC_5D694C[];
#define call_func_8021B3BC_5D694C ((M2C_UNK (*)(void *, M2C_UNK, M2C_UNK, M2C_UNK))func_8021B3BC_5D694C)
extern u8 func_8021E548_5D9AD8[];
#define call_func_8021E548_5D9AD8 ((s32 (*)(void *, s32))func_8021E548_5D9AD8)
extern u8 func_8021E720_5D9CB0[];
#define call_func_8021E720_5D9CB0 ((M2C_UNK (*)(void *, M2C_UNK, M2C_UNK, M2C_UNK, s32, M2C_UNK *, f32))func_8021E720_5D9CB0)
extern u8 func_80223AEC_5DF07C[];
#define call_func_80223AEC_5DF07C ((s32 (*)(void *))func_80223AEC_5DF07C)
extern u8 func_8022982C_5E4DBC[];
#define call_func_8022982C_5E4DBC ((M2C_UNK (*)(void *, M2C_UNK, M2C_UNK, M2C_UNK))func_8022982C_5E4DBC)
extern M2C_UNK func_08003FAC_6D7AAC;
extern M2C_UNK func_802189F4_5D3F84;

void func_08003EC0_6D79C0(void *arg0, M2C_UNK arg1) {
    s32 temp_v0;

    if ((call_func_8021E548_5D9AD8(arg0, 8) == 0) && (call_func_80223AEC_5DF07C(arg0) == 0)) {
        temp_v0 = M2C_FIELD(arg0, u16 *, 0x8A);
        M2C_FIELD(arg0, u16 *, 0x8A) = (u16) (temp_v0 - 1);
        if (temp_v0 == 0) {
            call_func_8021B3BC_5D694C(arg0, 1, 0x3F800000, 0);
            call_func_8022982C_5E4DBC(arg0, 0, 0x3F800000, 0);
            call_func_8021E720_5D9CB0(arg0, 0xC, 4, 0, 0x1E, &func_802189F4_5D3F84, 1.0f);
            call_func_80034E8C_35A8C(&func_08003FAC_6D7AAC);
        }
    }
}
