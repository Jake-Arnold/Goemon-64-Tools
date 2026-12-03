#include "m2c_types.h"

M2C_UNK func_08000380_6B4280(void *);               /* extern */
M2C_UNK func_0800047C_6B437C(void *);               /* extern */
extern char func_80034E8C_35A8C;
extern char func_802206F8_5DBC88;
extern s32 D_801CD050_1CDC50;
extern s32 D_801CD05C_1CDC5C;
extern M2C_UNK func_080000EC_6B3FEC;
extern M2C_UNK func_08000180_6B4080;

void func_08000260_6B4160(void *arg0, M2C_UNK arg1) {
    if ((D_801CD050_1CDC50 == 1) && (D_801CD05C_1CDC5C == M2C_FIELD(arg0, u8 *, 0xDB))) {
        ((M2C_UNK (*)(M2C_UNK *))&func_80034E8C_35A8C)(&func_08000180_6B4080);
    }
    func_08000380_6B4280(arg0);
    func_0800047C_6B437C(arg0);
    if (((s32 (*)(void *, s32, s32, s32, f32))&func_802206F8_5DBC88)(arg0, M2C_FIELD(arg0, s32 *, 0xDC), M2C_FIELD(arg0, s32 *, 0xE0), M2C_FIELD(arg0, s32 *, 0xE4), 5.0f) == 0) {
        ((M2C_UNK (*)(M2C_UNK *))&func_80034E8C_35A8C)(&func_080000EC_6B3FEC);
    }
}
