#include "m2c_types.h"
extern f32 func_8001B13C_1BD3C();
#define frame_length ((f32 (*)(void *))func_8001B13C_1BD3C)
M2C_UNK func_801E013C_59C10C(void *, M2C_UNK, f32, u8); /* extern */
M2C_UNK func_801E019C_59C16C(void *, s32);
M2C_UNK func_801E8538_5A4508();                     /* extern */
M2C_UNK func_801ED4F8_5A94C8(void *);               /* extern */

void func_801E3F50_59FF20(void *arg0, void *arg1) {
    if (M2C_FIELD(arg0, u16 *, 0x98) == 0) {
        func_801E8538_5A4508();
        func_801E013C_59C10C(arg0, 0x1A, 0.0f, M2C_FIELD(arg0, u8 *, 0xDB));
    } else if ((frame_length(arg1) - 1.0f) <= M2C_FIELD(arg1, f32 *, 0x28)) {
        func_801E019C_59C16C(arg0, 0x14);
    }
    func_801ED4F8_5A94C8(arg0);

    *(volatile s32 *)0x80000000 = 1;
}
