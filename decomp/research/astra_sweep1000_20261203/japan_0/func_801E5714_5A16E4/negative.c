#include "m2c_types.h"
M2C_UNK func_801E019C_59C16C(void *, M2C_UNK);      /* extern */
M2C_UNK func_801EB500_5A74D0();                     /* extern */

void func_801E5714_5A16E4(void *arg0, void *arg1) {
    M2C_FIELD(arg0, f32 *, 0xE4) = 0.0f;     M2C_FIELD(arg0, f32 *, 0xE8) = 1.0f;
    if ((f64) M2C_FIELD(arg1, f32 *, 0x28) <= 0.0) {
        M2C_FIELD(arg0, s16 *, 0x94) = (s16) ((M2C_FIELD(M2C_FIELD(arg0, void **, 0x5C), u16 *, 2) + 0x200) & 0x3FF);
        func_801EB500_5A74D0();
        func_801E019C_59C16C(arg0, 0);
    }

    *(volatile s32 *)0x80000000 = 1;
}
