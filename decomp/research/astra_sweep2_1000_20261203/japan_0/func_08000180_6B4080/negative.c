#include "m2c_types.h"
M2C_UNK func_08000380_6B4280(u8 *);               /* extern */
M2C_UNK func_0800047C_6B437C(u8 *);               /* extern */
extern u8 func_80034E8C_35A8C[];
#define call_func_80034E8C_35A8C ((M2C_UNK (*)(M2C_UNK *))func_80034E8C_35A8C)
extern u8 func_802206F8_5DBC88[];
#define call_func_802206F8_5DBC88 ((s32 (*)(u8 *, s32, s32, s32, f32))func_802206F8_5DBC88)
extern u8 func_802272CC_5E285C[];
#define call_func_802272CC_5E285C ((M2C_UNK (*)(s32, M2C_UNK, M2C_UNK, M2C_UNK, u8 *, u8 *, u8 *))func_802272CC_5E285C)
extern s32 D_801CD050_1CDC50;
extern s32 D_801CD05C_1CDC5C;
extern s32 D_80201538_5BD508;
extern M2C_UNK func_08000260_6B4160;
extern M2C_UNK func_0800030C_6B420C;

void func_08000180_6B4080(u8 *arg0, M2C_UNK arg1) {
    if ((D_801CD050_1CDC50 == 0) || (D_801CD05C_1CDC5C != M2C_FIELD(arg0, u8 *, 0xDB))) {
        call_func_80034E8C_35A8C(&func_08000260_6B4160);
    }
    call_func_802272CC_5E285C(D_80201538_5BD508, 0xC1200000, 0xC0A00000, 0xC1F00000, arg0 + 0xC0, arg0 + 0xC4, arg0 + 0xC8);
    func_08000380_6B4280(arg0);
    func_0800047C_6B437C(arg0);
    if (call_func_802206F8_5DBC88(arg0, M2C_FIELD(arg0, s32 *, 0xC0), M2C_FIELD(arg0, s32 *, 0xC4), M2C_FIELD(arg0, s32 *, 0xC8), 4.0f) == 0) {
        call_func_80034E8C_35A8C(&func_0800030C_6B420C);
    }

    *(volatile s32 *)0x80000000 = 1;
}
