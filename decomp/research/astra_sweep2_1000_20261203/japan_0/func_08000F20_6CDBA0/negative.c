#include "m2c_types.h"
extern u8 func_8000F1E0_FDE0[];
#define call_func_8000F1E0_FDE0 ((void (*)(s32, s32 *, s32, s32))func_8000F1E0_FDE0)
extern u8 func_80023D9C_2499C[];
#define call_func_80023D9C_2499C ((s32 (*)(M2C_UNK))func_80023D9C_2499C)
extern u8 func_80034F5C_35B5C[];
#define call_func_80034F5C_35B5C ((M2C_UNK (*)(M2C_UNK *))func_80034F5C_35B5C)
extern f64 D_08006D78_6D39F8;
extern M2C_UNK D_80162420_163020;
extern M2C_UNK D_802119E0_5CD9B0;
extern M2C_UNK func_08001050_6CDCD0;

void func_08000F20_6CDBA0(void *arg0, void *arg1) {
    f32 temp_f0_2;

    if (call_func_80023D9C_2499C(0x16C) == 0) {
            if ((6.0f <= M2C_FIELD(arg1, f32 *, 0x28)) && (M2C_FIELD(arg1, f32 *, 0x28) < 7.0f)) {
            M2C_FIELD(arg1, u8 *, 0x7C) = 2U;
        }
        temp_f0_2 = (f32) ((f64) M2C_FIELD(arg0, f32 *, 0xD8) - D_08006D78_6D39F8);
        M2C_FIELD(arg0, f32 *, 0xD8) = temp_f0_2;
        M2C_FIELD(arg1, f32 *, 0xC) = (f32) (M2C_FIELD(arg1, f32 *, 0xC) + temp_f0_2);
        if (M2C_FIELD(arg1, f32 *, 0xC) < 310.0f) {
            M2C_FIELD(arg1, f32 *, 0xC) = 310.0f;
            M2C_FIELD(arg1, u8 *, 0x7C) = (u8) (M2C_FIELD(arg1, u8 *, 0x7C) & 0xFFFD);
            M2C_FIELD(arg1, f32 *, 0x28) = 7.0f;
            M2C_FIELD(arg0, f32 *, 0x78) = 0.0f;
            M2C_FIELD(arg0, f32 *, 0x7C) = 0.0f;
            M2C_FIELD(arg0, f32 *, 0x80) = 0.0f;
            call_func_8000F1E0_FDE0(0x2A3, &D_802119E0_5CD9B0, arg1, 0x44960000);
            if (M2C_FIELD(&D_80162420_163020, s32 *, 0x184) & 8) {
                M2C_FIELD(&D_80162420_163020, s32 *, 0x184) = (s32) (M2C_FIELD(&D_80162420_163020, s32 *, 0x184) | 0x80);
            }
            call_func_80034F5C_35B5C(&func_08001050_6CDCD0);
        }
    }
}
