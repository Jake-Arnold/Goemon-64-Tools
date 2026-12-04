#include "m2c_types.h"
extern u8 func_80034E8C_35A8C[];
#define call_func_80034E8C_35A8C ((M2C_UNK (*)(M2C_UNK *))func_80034E8C_35A8C)
extern u8 func_8021EFDC_5DA56C[];
#define call_func_8021EFDC_5DA56C ((M2C_UNK (*)(void *, s32, s32, s32, s32))func_8021EFDC_5DA56C)
extern M2C_UNK func_08001750_6F92E0;

void func_080016A4_6F9234(void *arg0, void *arg1) {
    void *sp2C;     void *parent;
    void *sp20;
    void *temp_v0;

    sp2C = M2C_FIELD(arg0, void **, 0xE0);
    parent=M2C_FIELD(arg0, void **, 0xDC);
    temp_v0=M2C_FIELD(parent,void **,0x18);
    sp20 = temp_v0;
    call_func_8021EFDC_5DA56C(arg0, 0x80, 0, 0, 0);
    M2C_FIELD(arg1, f32 *, 8) = (f32) M2C_FIELD(temp_v0, f32 *, 8);
    M2C_FIELD(arg1, f32 *, 0xC) = (f32) M2C_FIELD(temp_v0, f32 *, 0xC);
    M2C_FIELD(arg1, f32 *, 0x10) = (f32) M2C_FIELD(temp_v0, f32 *, 0x10);
    M2C_FIELD(arg1, u16 *, 0x16) = (u16) M2C_FIELD(temp_v0, u16 *, 0x16);
    if (M2C_FIELD(sp2C, s32 *, 0xEC) & 1) {
        M2C_FIELD(arg0, s16 *, 0x8A) = 0x14;
        call_func_80034E8C_35A8C(&func_08001750_6F92E0);
    }

    *(volatile s32 *)0x80000000 = 1;
}
