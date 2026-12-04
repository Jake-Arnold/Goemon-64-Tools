#include "m2c_types.h"
M2C_UNK func_8000E910_F510(f32, f32, f32, void *); /* extern */

void *func_801E16D4_60C154(void *arg0, void *arg1, s32 arg2, f32 arg3) {
    void *temp_v1;
    f32 temp_f0;

    temp_v1 = M2C_FIELD(arg0, void **, 0x18);
    temp_f0 = (f32) ((f64) arg3 / 10.0);
    if (arg1 == NULL) {
        return NULL;
    }
    func_8000E910_F510(M2C_FIELD(temp_v1, f32 *, 8), M2C_FIELD(temp_v1, f32 *, 0xC), M2C_FIELD(temp_v1, f32 *, 0x10), arg1);
    M2C_FIELD(arg1, f32 *, 0x80) = (f32) M2C_FIELD(temp_v1, f32 *, 8);
    M2C_FIELD(arg1, f32 *, 0x84) = (f32) M2C_FIELD(temp_v1, f32 *, 0xC);
    M2C_FIELD(arg1, f32 *, 0x88) = (f32) M2C_FIELD(temp_v1, f32 *, 0x10);
    M2C_FIELD(arg1, s32 *, 0x8C) = arg2;
    M2C_FIELD(arg1, f32 *, 0x1C) = 4.0f;
    M2C_FIELD(arg1, f32 *, 0x20) = 3.0f;
    M2C_FIELD(arg1, f32 *, 0x24) = (f32) ((f32) arg2 * temp_f0);
    return arg1;
}
