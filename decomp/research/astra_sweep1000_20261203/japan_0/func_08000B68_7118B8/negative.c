#include "m2c_types.h"
extern u8 func_80034E8C_35A8C[];
#define call_func_80034E8C_35A8C ((M2C_UNK (*)(M2C_UNK *))func_80034E8C_35A8C)
extern u8 func_8021BB68_5D70F8[];
#define call_func_8021BB68_5D70F8 ((M2C_UNK (*)(void *, s32))func_8021BB68_5D70F8)
extern u8 func_8021EB78_5DA108[];
#define call_func_8021EB78_5DA108 ((M2C_UNK (*)(void *, M2C_UNK))func_8021EB78_5DA108)
extern u8 func_8021EFDC_5DA56C[];
#define call_func_8021EFDC_5DA56C ((s32 (*)(void *, s32, s32, s32, s32))func_8021EFDC_5DA56C)
extern u8 func_8021F080_5DA610[];
#define call_func_8021F080_5DA610 ((M2C_UNK (*)(void *))func_8021F080_5DA610)
extern u8 func_80220194_5DB724[];
#define call_func_80220194_5DB724 ((M2C_UNK (*)(void *, u16, M2C_UNK))func_80220194_5DB724)
extern u8 func_8022982C_5E4DBC[];
#define call_func_8022982C_5E4DBC ((M2C_UNK (*)(void *, M2C_UNK, M2C_UNK, M2C_UNK))func_8022982C_5E4DBC)
extern f32 D_08000F10_711C60;
extern M2C_UNK func_08000C74_7119C4;

void func_08000B68_7118B8(void *arg0, void *arg1) {
    M2C_FIELD(arg1, s32 *, 0x30) = (s32) (call_func_8021EFDC_5DA56C(arg0, 0xB4, 0xFA, 0xFA, 0) | 0x20000000);
    M2C_FIELD(arg0, s16 *, 0x5E) = 1;
    M2C_FIELD(arg0, s32 *, 0x60) = 0x80022A;
    M2C_FIELD(arg0, u8 *, 0xD0) = 0xF6;
    M2C_FIELD(arg0, f32 *, 0x7C) = (f32) D_08000F10_711C60;
    M2C_FIELD(arg0, s8 *, 0x75) = 5;
    call_func_8021BB68_5D70F8(arg0, 5);
    call_func_8021F080_5DA610(arg0);
    call_func_8021EB78_5DA108(arg0, 0x3F666666);
    call_func_8022982C_5E4DBC(arg0, 1, 0x40000000, 1);
    call_func_80220194_5DB724(arg0, M2C_FIELD(arg0, u16 *, 0x88), 0x3ECCCCCD);
    call_func_80034E8C_35A8C(&func_08000C74_7119C4);

    *(volatile s32 *)0x80000000 = 1;
}
