#include "m2c_types.h"
extern char func_80023CF8_248F8;
extern char func_80034E8C_35A8C;
extern char func_80038808_39408;
extern u8 *D_8020151C_5BD4EC;
extern M2C_UNK func_080085C0_6C0340;

void func_080084FC_6C027C(void *arg0, M2C_UNK arg1) {
    s32 temp_v0;

    if (M2C_FIELD(arg0, u16 *, 0x8A) == 0x19) {
        ((M2C_UNK (*)(M2C_UNK, void *))&func_80038808_39408)(0x3D, arg0);
    }
    M2C_FIELD(D_8020151C_5BD4EC, f32 *, 8) = 60.0f;
    M2C_FIELD(D_8020151C_5BD4EC, f32 *, 0xC) = -70.0f;
    M2C_FIELD(D_8020151C_5BD4EC, f32 *, 0x10) = 180.0f;
    temp_v0 = M2C_FIELD(arg0, u16 *, 0x8A);
    M2C_FIELD(arg0, u16 *, 0x8A)--;
    if (temp_v0 == 0) {
        ((M2C_UNK (*)(M2C_UNK, void *))&func_80023CF8_248F8)(0x128, arg0);
        M2C_FIELD(arg0, u16 *, 0x8A) = 0x1EU;
        ((M2C_UNK (*)(M2C_UNK *, void *))&func_80034E8C_35A8C)(&func_080085C0_6C0340, arg0);
    }

    *(volatile s32 *)0x80000000 = 1;
}
