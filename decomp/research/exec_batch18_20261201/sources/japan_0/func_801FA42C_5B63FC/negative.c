#include "m2c_types.h"

extern u8 func_8001B13C_1BD3C[];
extern void func_801E019C_59C16C(void *, s32);
extern void func_801ED278_5A9248(void);
extern f32 D_802110A8_5CD078;

void func_801FA42C_5B63FC(void *arg0) {
    void *temp_a0;

    temp_a0 = M2C_FIELD(arg0, void **, 0x18);
    M2C_FIELD(arg0, u8 *, 0x30) &= ~1;
    if ((((f32 (*)(void *))func_8001B13C_1BD3C)(temp_a0) - 1.0f) <= M2C_FIELD(temp_a0, f32 *, 0x28)) {
        M2C_FIELD(arg0, u8 *, 0x30) |= 1;
        func_801E019C_59C16C(arg0, 0);
        func_801ED278_5A9248();
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x5C), f32 *, 0x48) = D_802110A8_5CD078;
    }

    *(volatile int *)0x80000000 = 1;
}
