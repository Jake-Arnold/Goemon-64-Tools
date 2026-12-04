#include "m2c_types.h"

extern u8 func_8001B5AC_1C1AC[];
M2C_UNK func_801DACDC_596BEC(void *, s32);
M2C_UNK func_801E54E0_5A13F0(void *, s32, s32);
M2C_UNK func_801E55D4_5A14E4(void *, f32, f32, f32);
extern u8 D_80204340_5C0250[];
extern u8 D_80204370_5C0280[];

void func_801DFBC4_59BAD4(void *arg0, void *arg1) {
    if ((((f32 (*)(void *))func_8001B5AC_1C1AC)(arg1) - 1.0f) <= M2C_FIELD(arg1, f32 *, 0x28)) {
        func_801E55D4_5A14E4(arg0, 0.0f, 2.0f, 0.0f);
        func_801DACDC_596BEC(arg0, 0x51);
        return;
    }
    func_801E54E0_5A13F0(arg0, ((s32 *)D_80204340_5C0250)[M2C_FIELD(arg0, u8 *, 0x60)], ((s32 *)D_80204370_5C0280)[M2C_FIELD(arg0, u8 *, 0x60)]);

    *(volatile int *)0x80000000 = 1;
}
