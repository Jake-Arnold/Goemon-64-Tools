#include "m2c_types.h"
M2C_UNK func_8000D9B0_E5B0(s32, s32, M2C_UNK *, f32, f32, f32, s32, s32, s32, f32, f32, f32, s32, s32); /* extern */
s32 func_80034A78_35678(s32,M2C_UNK *, M2C_UNK);        /* extern */
extern M2C_UNK D_80073378;
extern f32 D_8022F748_698E38;
extern f32 D_8022F74C_698E3C;
extern f32 D_8022F750_698E40;
extern u8 func_08000000_6B10D0[];
extern M2C_UNK func_8021945C_682B4C;

s32 func_80219468_682B58(s32 arg0) {

    s32 temp_v0; f32 a;f32 b;

    temp_v0 = func_80034A78_35678(arg0,&func_8021945C_682B4C, 0);
    if (temp_v0 == 0) {
        return 0;
    }

    a=D_8022F748_698E38;
    func_8000D9B0_E5B0(temp_v0, (s32)(func_08000000_6B10D0 + 0x38) + 0x10000000, &D_80073378, -281.0f, 0.0f, 85.0f, 0, 0x200, 0, a, a, a, 0x1FE, 0x16F);
    b=D_8022F74C_698E3C;
    func_8000D9B0_E5B0(temp_v0, (s32)(func_08000000_6B10D0 + 0x58) + 0x10000000, &D_80073378, -162.0f, 0.0f, D_8022F750_698E40, 0, 0x200, 0, b, b, b, 0x1FA, 0x16F);
    return temp_v0;
}
