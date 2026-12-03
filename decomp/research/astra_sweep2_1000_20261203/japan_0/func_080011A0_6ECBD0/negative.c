#include "m2c_types.h"
extern u8 func_8000F1E0_FDE0[];
#define call_func_8000F1E0_FDE0 ((M2C_UNK (*)(M2C_UNK, M2C_UNK *, s32, M2C_UNK))func_8000F1E0_FDE0)
extern u8 func_80013D54_14954[];
#define call_func_80013D54_14954 ((s32 (*)(M2C_UNK))func_80013D54_14954)
extern u8 func_80034E8C_35A8C[];
#define call_func_80034E8C_35A8C ((M2C_UNK (*)(M2C_UNK *))func_80034E8C_35A8C)
extern u8 func_8021E548_5D9AD8[];
#define call_func_8021E548_5D9AD8 ((s32 (*)(void *, s32))func_8021E548_5D9AD8)
extern u8 func_80222B58_5DE0E8[];
#define call_func_80222B58_5DE0E8 ((void * (*)(void *, M2C_UNK *, M2C_UNK, f32, f32, f32, s32))func_80222B58_5DE0E8)
extern M2C_UNK D_802119E0_5CD9B0;
extern M2C_UNK func_08001284_6ECCB4;
extern M2C_UNK func_080013C8_6ECDF8;

void func_080011A0_6ECBD0(void *arg0, s32 arg1) {
    void *sp34;
    s32 temp_v1;
    void *temp_v0;

    call_func_8021E548_5D9AD8(arg0, 0x10);
    temp_v1 = M2C_FIELD(arg0, u16 *, 0x8A);
    M2C_FIELD(arg0, u16 *, 0x8A) = (u16) (temp_v1 - 1);
    if (temp_v1 == 0) {
        temp_v0 = call_func_80222B58_5DE0E8(arg0, &func_080013C8_6ECDF8, 0xA, 0.0f, 5.0f, 5.0f, 0);
        sp34 = temp_v0;
        if (temp_v0 != NULL) {
            call_func_8000F1E0_FDE0(0x258, &D_802119E0_5CD9B0, arg1, 0x43C80000);
            M2C_FIELD(sp34, s16 *, 0x28) = 0x27;
            M2C_FIELD(sp34, s32 *, 0x2C) = call_func_80013D54_14954(0x27);
        }
        M2C_FIELD(arg0, u16 *, 0x8A) = 0x3CU;
        call_func_80034E8C_35A8C(&func_08001284_6ECCB4);
    }
}
