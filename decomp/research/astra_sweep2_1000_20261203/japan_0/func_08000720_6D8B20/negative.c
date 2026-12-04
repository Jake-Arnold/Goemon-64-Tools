#include "m2c_types.h"
extern u8 func_80034E8C_35A8C[];
#define call_func_80034E8C_35A8C ((M2C_UNK (*)(M2C_UNK *))func_80034E8C_35A8C)
extern u8 func_8021DFEC_5D957C[];
#define call_func_8021DFEC_5D957C ((M2C_UNK (*)(void *))func_8021DFEC_5D957C)
extern u8 func_8021F4D4_5DAA64[];
#define call_func_8021F4D4_5DAA64 ((s32 (*)(void *, void *, s32, s32))func_8021F4D4_5DAA64)
extern u8 func_8022026C_5DB7FC[];
#define call_func_8022026C_5DB7FC ((M2C_UNK (*)(void *))func_8022026C_5DB7FC)
extern M2C_UNK D_8004B10;
extern M2C_UNK func_080007E8_6D8BE8;

void func_08000720_6D8B20(void *arg0, M2C_UNK arg1) {
    s32 temp_v0;

    temp_v0 = M2C_FIELD(arg0, u16 *, 0x8A);
    M2C_FIELD(arg0, u16 *, 0x8A) = (u16) (temp_v0 - 1);
    if (temp_v0 == 0) {
        call_func_8021F4D4_5DAA64(arg0, &D_8004B10, 3, 2);
        call_func_8021DFEC_5D957C(arg0);
        call_func_8022026C_5DB7FC(arg0);
        M2C_FIELD(arg0, f32 *, 0x7C) = (f32) ((f64) ((s32) M2C_FIELD(arg0, u8 *, 0x98) / 10) + 1.5);
        M2C_FIELD(arg0, s8 *, 0x75) = 0x14;
        M2C_FIELD(arg0, s16 *, 0x96) = 0xE1;
        call_func_80034E8C_35A8C(&func_080007E8_6D8BE8);
    }

    *(volatile s32 *)0x80000000 = 1;
}
