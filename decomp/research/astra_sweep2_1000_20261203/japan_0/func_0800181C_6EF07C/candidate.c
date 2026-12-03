#include "m2c_types.h"
extern u8 func_80034E8C_35A8C[];
#define call_func_80034E8C_35A8C ((M2C_UNK (*)(M2C_UNK *))func_80034E8C_35A8C)
extern u8 func_8021BB8C_5D711C[];
#define call_func_8021BB8C_5D711C ((M2C_UNK (*)(void *, s32))func_8021BB8C_5D711C)
extern f32 D_08005420_6F2C80;
extern M2C_UNK func_080018E4_6EF144;

void func_0800181C_6EF07C(void *arg0, void *arg1) {f32 scale;

    s32 temp_v0;

    M2C_FIELD(arg0, s32 *, 0x60) = 0x80000220;
    M2C_FIELD(arg0, s32 *, 0x64) = 0x4000;
    call_func_8021BB8C_5D711C(arg0, 0);
scale=D_08005420_6F2C80;
    M2C_FIELD(arg0, s8 *, 0x6C) = 0;
M2C_FIELD(arg1, f32 *, 0x1C)=M2C_FIELD(arg1, f32 *, 0x20)=M2C_FIELD(arg1, f32 *, 0x24)=scale;

    temp_v0 = M2C_FIELD(arg0, s32 *, 0xD0);
    M2C_FIELD(arg0, f32 *, 0xDC) = (f32) M2C_FIELD(arg1, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0xE0) = (f32) M2C_FIELD(arg1, f32 *, 0x10);
    switch (temp_v0) {                              /* irregular */
    case 0:
    case 2:
        M2C_FIELD(arg0, s16 *, 0xE4) = 0;
        break;
    case 1:
    case 3:
        M2C_FIELD(arg0, s16 *, 0xE4) = 0x200;
        break;
    }
    call_func_80034E8C_35A8C(&func_080018E4_6EF144);
}
