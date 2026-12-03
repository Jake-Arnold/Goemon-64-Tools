#include "m2c_types.h"
extern u8 func_8000F1E0_FDE0[];
#define call_func_8000F1E0_FDE0 ((void (*)(s32, s32 *, s32, s32))func_8000F1E0_FDE0)
extern u8 func_80013D54_14954[];
#define call_func_80013D54_14954 ((s32 (*)(s32))func_80013D54_14954)
extern u8 func_80034E8C_35A8C[];
#define call_func_80034E8C_35A8C ((void (*)(void *))func_80034E8C_35A8C)
extern u8 func_8021B3BC_5D694C[];
#define call_func_8021B3BC_5D694C ((void (*)(void *, s32, f32, s32))func_8021B3BC_5D694C)
extern u8 func_80222B58_5DE0E8[];
#define call_func_80222B58_5DE0E8 ((void * (*)(void *, void *, s32, f32, f32, f32, s32))func_80222B58_5DE0E8)
extern M2C_UNK D_802119E0_5CD9B0;
extern M2C_UNK func_08004110_6E28A0;
extern M2C_UNK func_08004A44_6E31D4;

void func_08004024_6E27B4(void *arg0, void *arg1) {

    void *temp_v0;

    if (M2C_FIELD(arg1, u8 *, 0x7C) & 2) {
        temp_v0 = call_func_80222B58_5DE0E8(arg0, &func_08004A44_6E31D4, 0xA, 0.0f, 12.0f, 10.0f, 0);
        if (temp_v0 != NULL) {
            M2C_FIELD(temp_v0, s16 *, 0x28) = 0x24;

            M2C_FIELD(temp_v0, s32 *, 0x2C) = call_func_80013D54_14954(0x24);
            M2C_FIELD(arg0, u16 *, 0xDE) = (u16) (M2C_FIELD(arg0, u16 *, 0xDE) + 1);
        }
        call_func_8021B3BC_5D694C(arg0, 2, 0.25f, 4);
        call_func_8000F1E0_FDE0(0x20B, &D_802119E0_5CD9B0, arg1, 0x43C80000);
        call_func_80034E8C_35A8C(&func_08004110_6E28A0);
    }

    *(volatile s32 *)0x80000000 = 1;
}
