#include "m2c_types.h"
extern u8 func_8000F1E0_FDE0[];
#define call_func_8000F1E0_FDE0 ((M2C_UNK (*)(M2C_UNK, M2C_UNK *, void *, M2C_UNK))func_8000F1E0_FDE0)
extern u8 func_80034E8C_35A8C[];
#define call_func_80034E8C_35A8C ((M2C_UNK (*)(M2C_UNK *))func_80034E8C_35A8C)
extern u8 func_8021E644_5D9BD4[];
#define call_func_8021E644_5D9BD4 ((M2C_UNK (*)(void *, M2C_UNK))func_8021E644_5D9BD4)
extern M2C_UNK D_802119E0_5CD9B0;
extern M2C_UNK func_08002518_6E5E88;

void func_08002444_6E5DB4(void *arg0, void *arg1) {
    s16 temp_t0;
    s32 temp_v0;

    M2C_FIELD(arg1, u16 *, 0x16) = (u16) (M2C_FIELD(arg1, u16 *, 0x16) + 0x30);
    M2C_FIELD(arg1, u16 *, 0x14) = (M2C_FIELD(arg1, u16 *, 0x14) - 8) & 0x3FF;

    M2C_FIELD(arg1, u16 *, 0x18) = (u16) (M2C_FIELD(arg1, u16 *, 0x18) + 1);
    if (M2C_FIELD(arg1, u16 *, 0x14) < 0x300) {
        M2C_FIELD(arg1, u16 *, 0x14) = 0x300U;
    }
    if ((s32) M2C_FIELD(arg1, u16 *, 0x18) >= 0x41) {
        M2C_FIELD(arg1, u16 *, 0x18) = 0x40U;
    }
    if ((temp_v0 = M2C_FIELD(arg0, u16 *, 0x8A)--) == 0) {
        call_func_8000F1E0_FDE0(0x247, &D_802119E0_5CD9B0, arg1, 0x447A0000);
        call_func_8021E644_5D9BD4(arg0, 0x40400000);
        M2C_FIELD(arg0, u16 *, 0x8A) = 0x77U;
        call_func_80034E8C_35A8C(&func_08002518_6E5E88);
    }
}
