#include "m2c_types.h"
extern char func_8000F1E0_FDE0;
extern char func_80013D54_14954;
extern char func_80023CF8_248F8;
extern char func_80034E8C_35A8C;
extern char func_8021BF18_5D74A8;
extern char func_08000210_6EDA70[];
extern char func_0800021C_6EDA7C[];
extern M2C_UNK D_802119E0_5CD9B0;

void func_08000124_6ED984(void *arg0, void *arg1) {
    s32 temp_v1;
    void *temp_v0;
    void *temp_v0_2;

    temp_v0 = M2C_FIELD(arg0, void **, 0x38);
    if ((temp_v0 != NULL) && (temp_v1 = M2C_FIELD(arg0, s32 *, 0x68), ((temp_v1 & 1) != 0))) {
        if (M2C_FIELD(temp_v0, u8 *, 0x4C) == 0x1B) {
            ((void (*)(s32))&func_80023CF8_248F8)((s32) M2C_FIELD(arg0, u16 *, 0xD0));
            ((void (*)(u16, void *, void *, f32))&func_8000F1E0_FDE0)(0x204U, &D_802119E0_5CD9B0, arg1, 400.0f);
            M2C_FIELD(arg0, void **, 0xD0) = ((void * (*)(void *, void *, s32))&func_8021BF18_5D74A8)(arg0, func_0800021C_6EDA7C, 8);

            if (M2C_FIELD(arg0, void **, 0xD0) != NULL) {
                M2C_FIELD(M2C_FIELD(arg0, void **, 0xD0), s16 *, 0x28) = 0x28;
                M2C_FIELD(M2C_FIELD(arg0, void **, 0xD0), s32 *, 0x2C) = ((s32 (*)(u16))&func_80013D54_14954)(0x28U);
                ((void (*)(void *))&func_80034E8C_35A8C)(func_08000210_6EDA70);
            }
        } else {
            M2C_FIELD(arg0, s32 *, 0x68) = (s32) (temp_v1 & ~1);
        }
    }

    *(volatile s32 *)0x80000000 = 1;
}
