#include "m2c_types.h"
M2C_UNK func_801DACDC_596BEC(void *,s32);              /* extern */

void func_801E05D4_59C4E4(void *arg0, void *arg1) {
    M2C_FIELD(arg0, f32 *, 0xe8) = 0.0f;     M2C_FIELD(arg0, f32 *, 0xE8) = 1.0f;
    if ((f64) M2C_FIELD(arg1, f32 *, 0x28) <= 0.0) {
        func_801DACDC_596BEC(arg0,0x47);
    }
}
