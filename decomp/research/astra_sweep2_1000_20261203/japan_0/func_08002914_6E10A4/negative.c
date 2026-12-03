#include "m2c_types.h"
extern u8 func_8000F1E0_FDE0[];
#define call_func_8000F1E0_FDE0 ((M2C_UNK (*)(M2C_UNK, M2C_UNK *, void *, M2C_UNK))func_8000F1E0_FDE0)
extern u8 func_80034E8C_35A8C[];
#define call_func_80034E8C_35A8C ((M2C_UNK (*)(M2C_UNK *))func_80034E8C_35A8C)
extern u8 func_8021B3BC_5D694C[];
#define call_func_8021B3BC_5D694C ((M2C_UNK (*)(void *, M2C_UNK, M2C_UNK, M2C_UNK))func_8021B3BC_5D694C)
extern u8 func_8021DB3C_5D90CC[];
#define call_func_8021DB3C_5D90CC ((M2C_UNK (*)(void *, M2C_UNK))func_8021DB3C_5D90CC)
extern u8 func_80220194_5DB724[];
#define call_func_80220194_5DB724 ((M2C_UNK (*)(void *,u16,f32))func_80220194_5DB724)
extern M2C_UNK D_802119E0_5CD9B0;
extern M2C_UNK func_080029D8_6E1168;

void func_08002914_6E10A4(void *arg0, void *arg1) {
    s32 temp_v0; u32 flag;

    call_func_80220194_5DB724(arg0,M2C_FIELD(arg1, u16 *, 0x16), 0.45f);
    flag = M2C_FIELD(arg0,u16 *,0x8A)-- == 0;
    if(flag) {
        M2C_FIELD(arg0, f32 *, 0x80) = 0.0f;
        M2C_FIELD(arg0, f32 *, 0x7C) = 0.0f;
        M2C_FIELD(arg0, f32 *, 0x78) = 0.0f;
        call_func_8021B3BC_5D694C(arg0, 2, 0x3E800000, 4);
        call_func_8021DB3C_5D90CC(arg0, 3);
        call_func_8000F1E0_FDE0(0x214, &D_802119E0_5CD9B0, arg1, 0x43C80000);
        call_func_80034E8C_35A8C(&func_080029D8_6E1168);
    }

    *(volatile s32 *)0x80000000 = 1;
}
