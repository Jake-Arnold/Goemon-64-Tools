#include "m2c_types.h"
M2C_UNK func_8000E5C8_F1C8(u16, u16, u16, u8 *, u8 *, u8 *); /* extern */
M2C_UNK func_80034E8C_35A8C(M2C_UNK *);             /* extern */
M2C_UNK func_801DB86C_6062EC();                     /* extern */
M2C_UNK func_802097AC_63422C(u8 *);               /* extern */
extern M2C_UNK func_80206AA4_631524;
extern u8 *func_80214670_5CFC00;

void func_802069F8_631478(u8 *arg0, u8 *arg1) {
    s32 temp_t8;

    M2C_FIELD(func_80214670_5CFC00, s8 *, 7) = 0;
    func_801DB86C_6062EC();
    if (--M2C_FIELD(arg0, s32 *, 0x7C) == 0) {
        M2C_FIELD(arg0, s32 *, 0x7C) = 0x30;
        M2C_FIELD(arg0, f32 *, 0x70) = 0.0f;
        M2C_FIELD(arg0, f32 *, 0x74) = 0.0f;
        M2C_FIELD(arg0, f32 *, 0x78) = 1.0f;
        func_8000E5C8_F1C8(M2C_FIELD(arg1, u16 *, 0x14), M2C_FIELD(arg1, u16 *, 0x16), M2C_FIELD(arg1, u16 *, 0x18), arg0 + 0x70, arg0 + 0x74, arg0 + 0x78);
        func_80034E8C_35A8C(&func_80206AA4_631524);
        return;
    }
    func_802097AC_63422C(arg0);

    *(volatile s32 *)0x80000000 = 1;
}
