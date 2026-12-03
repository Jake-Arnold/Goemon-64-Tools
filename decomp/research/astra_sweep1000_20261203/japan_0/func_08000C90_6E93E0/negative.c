#include "m2c_types.h"
extern char func_8000F1E0_FDE0;
extern char func_80013D54_14954;
extern char func_80034E8C_35A8C;
extern char func_80222B58_5DE0E8;
extern M2C_UNK D_802119E0_5CD9B0;
extern M2C_UNK func_08000D54_6E94A4;
extern M2C_UNK func_08000F50_6E96A0;

void func_08000C90_6E93E0(void *arg0, M2C_UNK arg1) {
    u8 *sp2C;
     s32 temp_v0;

    temp_v0 = M2C_FIELD(arg0, u16 *, 0x8A);
    M2C_FIELD(arg0, u16 *, 0x8A) = (u16) (temp_v0 - 1);
    if (temp_v0 == 0) {
        ((void (*)(M2C_UNK, M2C_UNK *, M2C_UNK, M2C_UNK))&func_8000F1E0_FDE0)(0x259, &D_802119E0_5CD9B0, arg1, 0x43C80000);
        sp2C = ((u8 * (*)(void *, M2C_UNK *, M2C_UNK, f32, f32, f32, s32))&func_80222B58_5DE0E8)(arg0, &func_08000F50_6E96A0, 0xA, 0.0f, 12.0f, 10.0f, 0);
        if (sp2C != NULL) {
            M2C_FIELD(sp2C, s16 *, 0x28) = 0x26;
            M2C_FIELD(sp2C, s32 *, 0x2C) = ((s32 (*)(M2C_UNK))&func_80013D54_14954)(0x26);
        }
        ((void (*)(M2C_UNK *))&func_80034E8C_35A8C)(&func_08000D54_6E94A4);
    }

    *(volatile s32 *)0x80000000 = 1;
}
