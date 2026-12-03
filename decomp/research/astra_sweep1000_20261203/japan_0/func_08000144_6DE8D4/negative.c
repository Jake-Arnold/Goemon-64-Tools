#include "m2c_types.h"
extern u8 func_800324D0_330D0[];
#define call_func_800324D0_330D0 ((M2C_UNK (*)(M2C_UNK *, s32, f32, s32))func_800324D0_330D0)
extern u8 func_80034E8C_35A8C[];
#define call_func_80034E8C_35A8C ((M2C_UNK (*)(M2C_UNK *))func_80034E8C_35A8C)
extern u8 func_802204AC_5DBA3C[];
#define call_func_802204AC_5DBA3C ((s32 (*)(void *, f32))func_802204AC_5DBA3C)
extern M2C_UNK func_080001F0_6DE980;

void func_08000144_6DE8D4(void *arg0, void *arg1) {
    union { u8 raw[0x48]; f32 align; } sp20;

    call_func_800324D0_330D0(&sp20, M2C_FIELD(arg1, s32 *, 8), M2C_FIELD(arg1, f32 *, 0xC) - 5.0f, M2C_FIELD(arg1, s32 *, 0x10));
    if (M2C_FIELD(&sp20, s16 *, 0x38) != 0) {
        M2C_FIELD(arg1, f32 *, 0xC) = (f32) (M2C_FIELD(&sp20, f32 *, 0x1C) + M2C_FIELD(arg1, f32 *, 0xC));
    }
    if (call_func_802204AC_5DBA3C(arg0, 200.f) != 0) {
        M2C_FIELD(arg0, f32 *, 0xE8) = 1.0f;
        call_func_80034E8C_35A8C(&func_080001F0_6DE980);
    }

    *(volatile s32 *)0x80000000 = 1;
}
