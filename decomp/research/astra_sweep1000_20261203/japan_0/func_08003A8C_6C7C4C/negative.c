#include "m2c_types.h"
extern u8 func_80023D9C_2499C[];
#define call_func_80023D9C_2499C ((s32 (*)(u16))func_80023D9C_2499C)
extern u8 func_80034E8C_35A8C[];
#define call_func_80034E8C_35A8C ((M2C_UNK (*)(M2C_UNK *))func_80034E8C_35A8C)
extern u8 func_8021BB8C_5D711C[];
#define call_func_8021BB8C_5D711C ((void (*)(void *, s32))func_8021BB8C_5D711C)
extern M2C_UNK func_08003B48_6C7D08;
extern M2C_UNK func_080040B8_6C8278;

void func_08003A8C_6C7C4C(void *arg0, void *arg1) {
    M2C_FIELD(arg0, s16 *, 0x5E) = 0x1FB;
    M2C_FIELD(arg0, s32 *, 0x60) = 0x802006E1;
    M2C_FIELD(arg0, s32 *, 0x64) = (s32) (M2C_FIELD(arg0, s32 *, 0x64) | 0x4000);
    call_func_8021BB8C_5D711C(arg0, 5);
    M2C_FIELD(arg0, s8 *, 0x6C) = 5;
    M2C_FIELD(arg1, f32 *, 0x1C) = 1.0f;
    M2C_FIELD(arg1, f32 *, 0x20) = 1.0f;
    M2C_FIELD(arg1, f32 *, 0x24) = 1.0f;
    if (call_func_80023D9C_2499C(M2C_FIELD(arg0, u16 *, 0xD4)) != 0) {
        call_func_80034E8C_35A8C(&func_080040B8_6C8278);
        return;
    }
    call_func_80034E8C_35A8C(&func_08003B48_6C7D08);

    *(volatile s32 *)0x80000000 = 1;
}
