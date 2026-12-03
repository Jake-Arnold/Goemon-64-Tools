#include "m2c_types.h"
extern char func_8000F1E0_FDE0[];
#define CALL_func_8000F1E0_FDE0 ((M2C_UNK (*)(M2C_UNK, M2C_UNK *, void *, M2C_UNK))func_8000F1E0_FDE0)
extern char func_80034F5C_35B5C[];
#define CALL_func_80034F5C_35B5C ((M2C_UNK (*)(M2C_UNK *))func_80034F5C_35B5C)
extern f64 D_08006D50_6D39D0;
extern M2C_UNK D_802119E0_5CD9B0;
extern M2C_UNK func_080006E0_6CD360;

void func_080005EC_6CD26C(void *arg0, void *arg1) {
    f32 temp_f0;
    f32 temp_f0_2;

    if ((7.0f <= M2C_FIELD(arg1, f32 *, 0x28)) && (M2C_FIELD(arg1, f32 *, 0x28) < 8.0f)) {
        M2C_FIELD(arg1, u8 *, 0x7C) = 2U;
    }
    temp_f0_2 = (f32) ((f64) M2C_FIELD(arg0, f32 *, 0xD8) - D_08006D50_6D39D0);
    M2C_FIELD(arg0, f32 *, 0xD8) = temp_f0_2;
    M2C_FIELD(arg1, f32 *, 0xC) = (f32) (M2C_FIELD(arg1, f32 *, 0xC) + temp_f0_2);
    if (M2C_FIELD(arg1, f32 *, 0xC) < 310.0f) {
        M2C_FIELD(arg1, f32 *, 0xC) = 310.0f;
        M2C_FIELD(arg1, u8 *, 0x7C) = (u8) (M2C_FIELD(arg1, u8 *, 0x7C) & 0xFFFD);
        M2C_FIELD(arg1, f32 *, 0x28) = 8.0f;
        M2C_FIELD(arg0, s16 *, 0x8A) = 0;
        CALL_func_8000F1E0_FDE0(0x2A2, &D_802119E0_5CD9B0, arg1, 0x44960000);
        CALL_func_80034F5C_35B5C(&func_080006E0_6CD360);
    }

    *(volatile s32 *)0x80000000 = 1;
}
