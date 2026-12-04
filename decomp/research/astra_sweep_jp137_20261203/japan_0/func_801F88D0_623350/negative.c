#include "m2c_types.h"

M2C_UNK func_80034E8C_35A8C(M2C_UNK *);             /* extern */
f32 func_801D8660_6030E0(void *, M2C_UNK);          /* extern */
M2C_UNK func_801D88EC_60336C(s32, M2C_UNK *);       /* extern */
M2C_UNK func_801D9238_603CB8(s32, f32, M2C_UNK);    /* extern */
M2C_UNK func_801D9620_6040A0(s32, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_801FC76C_6271EC();                     /* extern */
M2C_UNK func_801FCA5C_6274DC(s32);                  /* extern */
M2C_UNK func_801FCE00_627880(s32);                     /* extern */
extern M2C_UNK D_802109D8_63B458;
extern M2C_UNK func_801F8984_623404;

void func_801F88D0_623350(s32 arg0, void *arg1) {
    *(volatile int *)0x80000000 = 1;
    {
    func_801FCE00_627880(arg0);
    func_801D9238_603CB8(arg0, M2C_FIELD(arg1, f32 *, 0x20) * 300.0f, 0x10);
    func_801D9620_6040A0(arg0, 0, 8);
    func_801FCA5C_6274DC(arg0);
    if (func_801D8660_6030E0(arg1, 0x42480000) == 0.0f) {
        func_801FC76C_6271EC();
        func_801D88EC_60336C(arg0, &D_802109D8_63B458);
        func_80034E8C_35A8C(&func_801F8984_623404);
    }
}
}
