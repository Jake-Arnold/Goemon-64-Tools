#include "m2c_types.h"
extern f32 func_8001B13C_1BD3C();
#define frame_length ((f32 (*)(void *))func_8001B13C_1BD3C)
M2C_UNK func_801E019C_59C16C(void *, s32);
M2C_UNK func_801ED5A4_5A9574(void *);               /* extern */

void func_801E3D34_59FD04(void *arg0, void *arg1) {
    M2C_FIELD(arg0, f32 *, 0xE4) = 0.0f;     M2C_FIELD(arg0, f32 *, 0xE8) = 1.0f;
    if ((frame_length(arg1) - 1.0f) <= M2C_FIELD(arg1, f32 *, 0x28)) {
        *M2C_FIELD(arg0, s16 **, 0x5C) = 0;
        func_801E019C_59C16C(arg0, 0);
    }
    func_801ED5A4_5A9574(arg0);

    *(volatile s32 *)0x80000000 = 1;
}
