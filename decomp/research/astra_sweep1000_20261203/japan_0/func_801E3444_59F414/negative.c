#include "m2c_types.h"
extern f32 func_8001B13C_1BD3C();
#define frame_length ((f32 (*)(void *))func_8001B13C_1BD3C)
M2C_UNK func_801E019C_59C16C(void *, s32);
M2C_UNK func_801E72E8_5A32B8(void *);               /* extern */
M2C_UNK func_801E8E18_5A4DE8(void *, M2C_UNK);      /* extern */
s32 func_801EA55C_5A652C();                         /* extern */

void func_801E3444_59F414(void *arg0, void *arg1) {
    if (func_801EA55C_5A652C() != 0) {
        *M2C_FIELD(arg0, s16 **, 0x5C) = 0;
        func_801E72E8_5A32B8(arg0);
        func_801E019C_59C16C(arg0, 0x17);
    } else if ((frame_length(arg1) - 1.0f) <= M2C_FIELD(arg1, f32 *, 0x28)) {
        *M2C_FIELD(arg0, s16 **, 0x5C) = 0;
        M2C_FIELD(arg0, u16 *, 0x94) = (u16) ((M2C_FIELD(arg0, u16 *, 0x94) + 0x200) & 0x3FF);
        func_801E019C_59C16C(arg0, 0);
    }
    func_801E8E18_5A4DE8(arg0, 0xBF19999A);

    *(volatile s32 *)0x80000000 = 1;
}
