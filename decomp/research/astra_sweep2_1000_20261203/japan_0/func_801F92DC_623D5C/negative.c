#include "m2c_types.h"
M2C_UNK func_80034E8C_35A8C(M2C_UNK *);
M2C_UNK func_801D8604_603084(s32, M2C_UNK *);
f32 func_801D8738_6031B8(void *, f32);
M2C_UNK func_801DB350_605DD0(void *, s32, s32, s32, s32);
s32 func_801DB4B8_605F38(void *, s32, f32, f32);
void func_801DBC7C_6066FC(void *, f32, f32, f32, f32);
void func_801DBF1C_60699C(u8 *, f32, f32, f32, f32);
u8 func_801DC150_606BD0(void *, f32, f32, f32);
void func_801FCE00_627880(void *);
extern s32 D_802109C8_63B448;
extern s32 func_801F93CC_623E4C;

void func_801F92DC_623D5C(u8 *arg0, void *arg1) {
    s32 temp_t7;

    func_801DBC7C_6066FC(arg0, -301.0f, 300.0f, 0.2f, 6.0f);
    func_801DBF1C_60699C(arg0, -600.0f, -400.0f, 0.2f, 3.0f);
    func_801DC150_606BD0(arg0, -100.0f, 0.2f, 1.0f);
    func_801DB350_605DD0(arg0, M2C_FIELD(arg0, s32 *, 0x70), M2C_FIELD(arg0, s32 *, 0x78), func_801DB4B8_605F38(arg0, 0x30, 4.0f, 3.0f) & 0xFFFF, 0);
    func_801FCE00_627880(arg0);
    func_801D8738_6031B8(arg1, 20.0f);
    M2C_FIELD(arg0, s32 *, 0x7C) = M2C_FIELD(arg0, s32 *, 0x7C) - 1;
    if (M2C_FIELD(arg0, s32 *, 0x7C) == 0) {
        func_801D8604_603084((s32) arg1, &D_802109C8_63B448);
        func_80034E8C_35A8C(&func_801F93CC_623E4C);
    }
}
