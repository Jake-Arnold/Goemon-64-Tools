#include "m2c_types.h"
extern u8 func_80034E8C_35A8C[];
#define call_func_80034E8C_35A8C ((void (*)(void *))func_80034E8C_35A8C)
extern u8 func_8021B3BC_5D694C[];
#define call_func_8021B3BC_5D694C ((void (*)(void *, s32, f32, s32))func_8021B3BC_5D694C)
extern f32 D_08000F00_711C50;
extern M2C_UNK func_08000590_7112E0;
extern M2C_UNK func_08000A8C_7117DC;

void func_080004E8_711238(void *arg0, void *arg1) {
    f32 scale;
    M2C_FIELD(arg0, s32 *, 0x60) = (s32) (M2C_FIELD(arg0, s32 *, 0x60) | 0x01000000);
    call_func_8021B3BC_5D694C(arg0, 1, 1.0f, 0);
    scale = D_08000F00_711C50;
    M2C_FIELD(arg0, s8 *, 0x6C) = 1;
    M2C_FIELD(arg0, s32 *, 0x60) = (s32) (M2C_FIELD(arg0, s32 *, 0x60) & ~1);
    M2C_FIELD(arg1, f32 *, 0x1C) = scale;
    M2C_FIELD(arg1, f32 *, 0x20) = scale;
    M2C_FIELD(arg1, f32 *, 0x24) = scale;
    M2C_FIELD(arg0, u16 *, 0x8A) = (u16) M2C_FIELD(arg0, u16 *, 0xD2);
    M2C_FIELD(arg0, M2C_UNK **, 0xBC) = &func_08000590_7112E0;
    call_func_80034E8C_35A8C(&func_08000A8C_7117DC);
}
