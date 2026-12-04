#include "m2c_types.h"

extern u8 func_8001B13C_1BD3C[];
M2C_UNK func_801E019C_59C16C(void *, s32);
M2C_UNK func_801EA710_5A66E0(void *, s32, s32);
M2C_UNK func_801EA804_5A67D4(void *, f32, f32, f32);
extern u8 D_80209230_5C5200[];
extern u8 D_80209260_5C5230[];

void func_801E4E94_5A0E64(void *arg0, void *arg1) {
    if ((((f32 (*)(void *))func_8001B13C_1BD3C)(arg1) - 1.0f) <= M2C_FIELD(arg1, f32 *, 0x28)) {
        func_801EA804_5A67D4(arg0, 0.0f, 2.0f, 0.0f);
        func_801E019C_59C16C(arg0, 0x51);
        return;
    }
    func_801EA710_5A66E0(arg0, ((s32 *)D_80209230_5C5200)[M2C_FIELD(arg0, u8 *, 0x60)], ((s32 *)D_80209260_5C5230)[M2C_FIELD(arg0, u8 *, 0x60)]);

    *(volatile int *)0x80000000 = 1;
}
