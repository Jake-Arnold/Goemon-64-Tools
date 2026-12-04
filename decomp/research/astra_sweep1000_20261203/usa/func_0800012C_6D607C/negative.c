#include "m2c_types.h"
M2C_UNK func_08000000_6D5F50(void *); /* extern */
extern u8 func_8003521C_35E1C[];
#define call_func_8003521C_35E1C ((M2C_UNK (*)(M2C_UNK *))func_8003521C_35E1C)
extern void *D_801FC60C_5B851C;
extern M2C_UNK func_080001E8_6D6138;

void func_0800012C_6D607C(void *arg0, void *arg1) {
    f32 temp_f0;
    f32 temp_f2;
    f32 var_f12;

    func_08000000_6D5F50(arg0);
    temp_f0 = M2C_FIELD(D_801FC60C_5B851C, f32 *, 0xC);
    temp_f2 = M2C_FIELD(arg1, f32 *, 0xC);
    if (temp_f0 < temp_f2) {
        var_f12 = -(temp_f0 - temp_f2);
    } else {
        var_f12 = temp_f0 - temp_f2;
    }
    if (!((f64) var_f12 > 100.0)) {
        M2C_FIELD(arg0, s32 *, 0x60) = (s32) (M2C_FIELD(arg0, s32 *, 0x60) | 0x200000);
        M2C_FIELD(arg1, s16 *, 0x14) = 0x300;
        M2C_FIELD(arg0, s16 *, 0x8A) = 8;
        M2C_FIELD(arg0, s32 *, 0x60) = (s32) (M2C_FIELD(arg0, s32 *, 0x60) & 0xFD7FFEFF);
        call_func_8003521C_35E1C(&func_080001E8_6D6138);
    }

    *(volatile s32 *)0x80000000 = 1;
}
