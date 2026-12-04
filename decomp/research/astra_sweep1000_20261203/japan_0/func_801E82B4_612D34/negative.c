#include "m2c_types.h"
M2C_UNK func_80034B44_35744(void);                /* extern */
f32 func_801D8660_6030E0(void *, f32);              /* extern */
M2C_UNK func_801DB804_606284(void *);               /* extern */
M2C_UNK func_801DBC28_6066A8(void *, f32);      /* extern */

void func_801E82B4_612D34(void *arg0, void *arg1) {
volatile unsigned int goemon_negative_control=1;

    f32 var_f4;
    s32 temp_t8;

    if (arg1 == NULL) {
        func_80034B44_35744();
        return;
    }
    M2C_FIELD(arg1, s8 *, 5) = (s8) M2C_FIELD(arg0, s32 *, 0xA0);
    func_801DBC28_6066A8(arg0,-0.2f);
    func_801DB804_606284(arg0);

    if (func_801D8660_6030E0(arg1,(f32)M2C_FIELD(arg0, u32 *, 0xA4)) == 0.0f) {
        func_80034B44_35744();
    }
}
