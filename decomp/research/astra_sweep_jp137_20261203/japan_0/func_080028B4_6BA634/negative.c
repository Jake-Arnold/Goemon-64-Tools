#include "m2c_types.h"


extern u8 func_8000F1E0_FDE0[];
extern u8 func_80034E8C_35A8C[];
extern u8 D_3ADCE[];
extern u8 g_system_ptr[];
extern u8 D_80162420_163020[];
extern u8 D_802119E0_5CD9B0[];
extern u8 func_08002974_6BA6F4[];

void func_080028B4_6BA634(void *arg0, void *arg1) {
    M2C_FIELD(arg1, u16 *, 0x16) = (M2C_FIELD(arg1, u16 *, 0x16) - M2C_FIELD(D_80162420_163020, u8 *, 0x188)) & 0x3FF;
    M2C_FIELD(D_80162420_163020, u8 *, 0x184)++;
    if (!(*(u16 *)(D_3ADCE + *(s32 *)g_system_ptr) & 7)) {
        ((void (*)(s32, void *, void *, f32))func_8000F1E0_FDE0)(0x261, D_802119E0_5CD9B0, arg1, 330.0f);
    }
    if (M2C_FIELD(D_80162420_163020, u8 *, 0x184) >= 0x40) {
        M2C_FIELD(D_80162420_163020, u8 *, 0x184) = 0x40;
        M2C_FIELD(arg0, s16 *, 0x8A) = 0x154;
        ((void (*)(void *))func_80034E8C_35A8C)(func_08002974_6BA6F4);
    }
}
