#include "m2c_types.h"
void func_80034E8C_35A8C(u8 *);
void func_801D8604_603084(u8 *,u8 *);
f32 func_801D8660_6030E0(u8 *,f32);
void  func_801DB350_605DD0(s32, f32, f32, u16, u16);
s32 func_801DB4B8_605F38(u8 *, s32, f32, f32);
void func_801DBC7C_6066FC(u8 *,f32,f32,f32,f32);
void func_801DBF1C_60699C(u8 *,f32,f32,f32,f32);
void func_801DC150_606BD0(u8 *,f32,f32,f32);
void func_801FCE00_627880(u8 *);

extern u8 func_801F92DC_623D5C[];
extern u8 func_801F94FC_623F7C[];
M2C_UNK func_801FD820_6282A0(u8 *, u8);           /* extern */
extern M2C_UNK D_80210990_63B410;

void func_801F93CC_623E4C(u8 *arg0, u8 *arg1) {


    func_801DBC7C_6066FC(arg0, -300.0f, 300.0f, 0.2f, 6.0f);
    func_801DBF1C_60699C(arg0, -600.0f, -400.0f, 0.2f, 3.0f);
    func_801DC150_606BD0(arg0, -100.0f, 0.2f, 1.0f);
    func_801DB350_605DD0((s32) arg0, M2C_FIELD(arg0, f32 *, 0x70), M2C_FIELD(arg0, f32 *, 0x78), func_801DB4B8_605F38(arg0, 0x30, 4.0f, 3.0f), 0U);
    func_801FCE00_627880(arg0);
    if (func_801D8660_6030E0(arg1, 51.0f) == 0.0f) {
        func_801FD820_6282A0(arg0, M2C_FIELD(arg0, u8 *, 0x87));
        M2C_FIELD(arg0, s32 *, 0x84) += 1;
        if (M2C_FIELD(arg0, s32 *, 0x84) == 8) {
            func_80034E8C_35A8C(func_801F94FC_623F7C);
            return;
        }
        M2C_FIELD(arg0, s32 *, 0x7C) = 0x14;
        func_801D8604_603084(arg1, &D_80210990_63B410);
        func_80034E8C_35A8C(func_801F92DC_623D5C);
    }
}
