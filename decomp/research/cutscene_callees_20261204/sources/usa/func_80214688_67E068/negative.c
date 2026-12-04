#include "m2c_types.h"
M2C_UNK func_8000DBF0_E7F0(s32, s32, M2C_UNK *, f32, f32, f32, s32, s32, s32, f32, f32, f32, s32, s32); /* extern */
s32 func_80034E08_35A08(s32,M2C_UNK *, M2C_UNK);        /* extern */
extern M2C_UNK D_8006D898;
extern f32 D_8022A968_694348;
extern f32 D_8022A96C_69434C;
extern f32 D_8022A970_694350;
extern u8 func_08000000_6AC550[];
extern M2C_UNK func_8021467C_67E05C;

s32 func_80214688_67E068(s32 arg0) {

    s32 temp_v0; f32 a;f32 b;

    temp_v0 = func_80034E08_35A08(arg0,&func_8021467C_67E05C, 0);
    if (temp_v0 == 0) {
        return 0;
    }

    a=D_8022A968_694348;
    func_8000DBF0_E7F0(temp_v0, (s32)(func_08000000_6AC550 + 0x38) + 0x10000000, &D_8006D898, -280.0f, 0.0f, 85.0f, 0, 0x200, 0, a, a, a, 0x1FF, 0x16F);
    b=D_8022A96C_69434C;
    func_8000DBF0_E7F0(temp_v0, (s32)(func_08000000_6AC550 + 0x58) + 0x10000000, &D_8006D898, -162.0f, 0.0f, D_8022A970_694350, 0, 0x200, 0, b, b, b, 0x1FA, 0x16F);
    return temp_v0;
}
