#include "m2c_types.h"
extern u8 func_80034E8C_35A8C[];
#define call_func_80034E8C_35A8C ((M2C_UNK (*)(M2C_UNK *))func_80034E8C_35A8C)
extern u8 func_8021BB8C_5D711C[];
#define call_func_8021BB8C_5D711C ((void (*)(void*,int))func_8021BB8C_5D711C)
extern u8 func_8021DB18_5D90A8[];
#define call_func_8021DB18_5D90A8 ((void (*)(void *, M2C_UNK, M2C_UNK, M2C_UNK))func_8021DB18_5D90A8)
extern u8 func_8021EBE0_5DA170[];
#define call_func_8021EBE0_5DA170 ((void (*)(void *, M2C_UNK, M2C_UNK))func_8021EBE0_5DA170)
extern u8 func_8021F080_5DA610[];
#define call_func_8021F080_5DA610 ((void (*)(void *))func_8021F080_5DA610)
extern u8 func_8022982C_5E4DBC[];
#define call_func_8022982C_5E4DBC ((void (*)(void*,s32,f32,s32))func_8022982C_5E4DBC)
extern f32 D_8023EC88_5FA218;
extern f32 D_8023EC8C_5FA21C;
extern M2C_UNK func_80219500_5D4A90;

void func_802193EC_5D497C(void *arg0, void *arg1) {
    M2C_FIELD(arg0, s16 *, 0x5E) = 1;
    M2C_FIELD(arg0, s32 *, 0x60) = 0x4004EA;
    M2C_FIELD(arg0, s32 *, 0x64) = (s32) (M2C_FIELD(arg0, s32 *, 0x64) | 2);
    M2C_FIELD(arg0, s8 *, 0x4C) = 7;
    call_func_8021BB8C_5D711C(arg0,4);
    call_func_8022982C_5E4DBC(arg0, 0, 1.0f, 1);
    call_func_8021EBE0_5DA170(arg0, 5, 0);
    call_func_8021DB18_5D90A8(arg0, 0x3E8, 0x64, 0);
    call_func_8021F080_5DA610(arg0);
    if (M2C_FIELD(arg0, u8 *, 0xD0) == 0) {
        {float scale=D_8023EC88_5FA218;M2C_FIELD(arg1,f32*,0x24)=scale;M2C_FIELD(arg1,f32*,0x20)=scale;M2C_FIELD(arg1,f32*,0x1C)=scale;}
    }
    if (M2C_FIELD(arg0, u8 *, 0xD0) == 1) {
        {float scale=D_8023EC8C_5FA21C;M2C_FIELD(arg1,f32*,0x24)=scale;M2C_FIELD(arg1,f32*,0x20)=scale;M2C_FIELD(arg1,f32*,0x1C)=scale;}
    }
    call_func_80034E8C_35A8C(&func_80219500_5D4A90);

    *(volatile s32 *)0x80000000 = 1;
}
