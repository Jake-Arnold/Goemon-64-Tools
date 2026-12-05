#include "m2c_types.h"
extern f32 func_8001B5AC_1C1AC();
#define frame_length ((f32 (*)(void *))func_8001B5AC_1C1AC)
M2C_UNK func_801DACDC_596BEC(void *, s32);
M2C_UNK func_801E54E0_5A13F0(void *, s32, s32); /* extern */
extern s32 D_80204340_5C0250[];
extern s32 D_80204350_5C0260[];
extern s32 D_80204360_5C0270[];

void func_801DF950_59B860(void *arg0, void *arg1) {
    u8 temp_t7;
    u8 temp_t8;

    if ((frame_length(arg1) - 1.0f) <= M2C_FIELD(arg1, f32 *, 0x2c)) {
        func_801DACDC_596BEC(arg0, 0x4F);

        func_801E54E0_5A13F0(arg0, D_80204340_5C0250[M2C_FIELD(arg0,u8 *,0x60)], D_80204360_5C0270[M2C_FIELD(arg0,u8 *,0x60)]);
        return;
    }

    func_801E54E0_5A13F0(arg0, D_80204340_5C0250[M2C_FIELD(arg0,u8 *,0x60)], D_80204350_5C0260[M2C_FIELD(arg0,u8 *,0x60)]);
}
