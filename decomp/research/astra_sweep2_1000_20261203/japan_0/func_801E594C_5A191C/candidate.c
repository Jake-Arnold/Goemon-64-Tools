#include "m2c_types.h"
extern u8 func_8001B13C_1BD3C[];
#define call_func_8001B13C_1BD3C ((f32 (*)(void *))func_8001B13C_1BD3C)
M2C_UNK func_801E019C_59C16C(s32, M2C_UNK);         /* extern */
M2C_UNK func_801E2AD0_59EAA0(s32,s32);              /* extern */
M2C_UNK func_801EC06C_5A803C(s32);                  /* extern */
extern s32 D_802016D4_5BD6A4;

void func_801E594C_5A191C(s32 arg0, void *arg1) {
    D_802016D4_5BD6A4 = 0;
    func_801E2AD0_59EAA0(arg0,5);
    if ((call_func_8001B13C_1BD3C(arg1) - 1.0f) <= M2C_FIELD(arg1, f32 *, 0x28)) {
        func_801EC06C_5A803C(arg0);
        func_801E019C_59C16C(arg0, 0);
    }
}
