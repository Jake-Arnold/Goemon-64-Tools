#include "m2c_types.h"
M2C_UNK func_801E019C_59C16C(void *,s32);              /* extern */

void func_801E5818_5A17E8(void *arg0, void *arg1) {
    M2C_FIELD(arg0, f32 *, 0xE4) = 0.0f;     M2C_FIELD(arg0, f32 *, 0xE8) = 1.0f;
    if ((f64) M2C_FIELD(arg1, f32 *, 0x28) <= 0.0) {
        func_801E019C_59C16C(arg0,0x47);
    }

    *(volatile s32 *)0x80000000 = 1;
}
