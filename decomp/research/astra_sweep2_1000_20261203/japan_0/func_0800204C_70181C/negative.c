#include "m2c_types.h"
extern u8 func_8000F1E0_FDE0[];
#define call_func_8000F1E0_FDE0 ((M2C_UNK (*)(M2C_UNK, M2C_UNK *, void *, M2C_UNK))func_8000F1E0_FDE0)
extern u8 func_80034E8C_35A8C[];
#define call_func_80034E8C_35A8C ((M2C_UNK (*)(M2C_UNK *))func_80034E8C_35A8C)
extern M2C_UNK D_801624C8_1630C8;
extern void *D_80201514_5BD4E4;
extern void *D_8020151C_5BD4EC;
extern M2C_UNK D_802119E0_5CD9B0;
extern M2C_UNK func_08002180_701950;
extern M2C_UNK func_0800220C_7019DC;

void func_0800204C_70181C(void *arg0, void *arg1) {
    f32 temp_f0;
    void *temp_v0;

    temp_v0 = M2C_FIELD(arg0, void **, 0xE0);
    if (M2C_FIELD(&D_801624C8_1630C8, u8 *, 0x58) == 0) {

        if ((M2C_FIELD(temp_v0, f32 *, 0x14) == M2C_FIELD(arg1, f32 *, 0xC)) && (((f32) M2C_FIELD(temp_v0, s16 *, 0) < M2C_FIELD(D_8020151C_5BD4EC, f32 *, 0xC)) || ((s32)arg1 == M2C_FIELD(D_80201514_5BD4E4, s32 *, 0xA0)))) {
            call_func_8000F1E0_FDE0(0x154, &D_802119E0_5CD9B0, arg1, 0x43C80000);
            call_func_80034E8C_35A8C(&func_08002180_701950);
            return;
        }
        if ((M2C_FIELD(temp_v0, f32 *, 8) == M2C_FIELD(arg1, f32 *, 0xC)) && ((M2C_FIELD(D_8020151C_5BD4EC, f32 *, 0xC) < (f32) M2C_FIELD(temp_v0, s16 *, 0)) || ((s32)arg1 == M2C_FIELD(D_80201514_5BD4E4, s32 *, 0xA0)))) {
            call_func_8000F1E0_FDE0(0x154, &D_802119E0_5CD9B0, arg1, 0x43C80000);
            call_func_80034E8C_35A8C(&func_0800220C_7019DC);
        }
    }

    *(volatile s32 *)0x80000000 = 1;
}
