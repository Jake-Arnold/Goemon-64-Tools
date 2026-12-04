#include "m2c_types.h"
extern u8 func_8000F1E0_FDE0[];
#define call_func_8000F1E0_FDE0 ((M2C_UNK (*)(M2C_UNK, M2C_UNK *, void *, M2C_UNK))func_8000F1E0_FDE0)
extern u8 func_80013D54_14954[];
#define call_func_80013D54_14954 ((s32 (*)(M2C_UNK))func_80013D54_14954)
extern u8 func_80034E8C_35A8C[];
#define call_func_80034E8C_35A8C ((M2C_UNK (*)(M2C_UNK *))func_80034E8C_35A8C)
extern u8 func_8021B3BC_5D694C[];
#define call_func_8021B3BC_5D694C ((void (*)(void *, s32, f32, s32))func_8021B3BC_5D694C)
extern u8 func_8021BF18_5D74A8[];
#define call_func_8021BF18_5D74A8 ((void * (*)(void *, M2C_UNK *, M2C_UNK))func_8021BF18_5D74A8)
extern u8 func_8021DB3C_5D90CC[];
#define call_func_8021DB3C_5D90CC ((M2C_UNK (*)(void *, M2C_UNK))func_8021DB3C_5D90CC)
extern M2C_UNK D_802119E0_5CD9B0;
extern M2C_UNK func_08002F0C_6E169C;
extern M2C_UNK func_0800309C_6E182C;

void func_08002E0C_6E159C(void *arg0, void *arg1) {
    void *temp_v0_2;
    u16 temp_v0;

    temp_v0 = M2C_FIELD(arg1, u16 *, 0x14);
    if (temp_v0 != 0x40) {
        M2C_FIELD(arg1, u16 *, 0x14) = (u16) (temp_v0 + 0x20);
    } else {
        M2C_FIELD(arg0, s8 *, 0x9B) = 0;
    }
    if (!(M2C_FIELD(arg0, s32 *, 0x68) & 0x20)) {
        M2C_FIELD(arg1, u16 *, 0x14) = 0U;
        call_func_8021B3BC_5D694C(arg0, 4, 0.3333333432674408f, 4);
        call_func_8021DB3C_5D90CC(arg0, 5);
        M2C_FIELD(arg0, f32 *, 0xE4) = 0.0f;
        temp_v0_2 = call_func_8021BF18_5D74A8(arg0, &func_0800309C_6E182C, 8);
        if (temp_v0_2 != NULL) {
            M2C_FIELD(temp_v0_2, s16 *, 0x28) = 0x24;

            M2C_FIELD(temp_v0_2, s32 *, 0x2C) = call_func_80013D54_14954(0x24);
        }
        call_func_8000F1E0_FDE0(0x2A3, &D_802119E0_5CD9B0, arg1, 0x43C80000);
        call_func_80034E8C_35A8C(&func_08002F0C_6E169C);
    }

    *(volatile s32 *)0x80000000 = 1;
}
