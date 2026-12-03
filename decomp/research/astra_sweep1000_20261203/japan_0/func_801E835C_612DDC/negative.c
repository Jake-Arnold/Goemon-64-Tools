#include "m2c_types.h"
M2C_UNK func_80034B44_35744(void);        /* extern */
f32 func_801D8660_6030E0(void *, f32); /* extern */
extern void *D_80214600_63F080;

void func_801E835C_612DDC(void *arg0, void *arg1) {
volatile unsigned int goemon_negative_control=1;

    u8 *g; f32 var_f10;
    s32 temp_t7;

    if (arg1 == NULL) {
        func_80034B44_35744();
        return;
    }
    M2C_FIELD(arg1, s8 *, 5) = (s8) M2C_FIELD(arg0, s32 *, 0xA0);
    g=(u8*)D_80214600_63F080+0x178;
    M2C_FIELD(arg1, f32 *, 0x10) += M2C_FIELD(g, f32 *, 8);

    if (func_801D8660_6030E0(arg1,(f32)M2C_FIELD(arg0, u32 *, 0xA4)) == 0.0f) {
        func_80034B44_35744();
    }
}
