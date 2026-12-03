#include "m2c_types.h"
M2C_UNK func_8003521C_35E1C(M2C_UNK *);
f32 func_801D3018_5FE3F8(u8 *, f32);
s32 func_801D39A0_5FED80(void);
s32 func_801D3A18_5FEDF8(void);
void  func_801D5C30_601010(s32, f32, f32, s32, s32);
s32 func_801D5D98_601178(u8 *, s32, f32, f32);
void  func_801D655C_60193C(u8 *, f32, f32, f32, f32);
u8  func_801D66AC_601A8C(u8 *, f32, f32, f32, f32);
u8  func_801D67FC_601BDC(u8 *, f32, f32, f32, f32);
void func_801FFDFC_62B1DC(void);
void func_801FFE6C_62B24C(u8 *);
extern char func_801FBBBC_626F9C[];
extern char func_801FF9EC_62ADCC[];
void func_801FBD6C_62714C(u8 *, u8 *);
M2C_UNK func_801FBEE4_6272C4(u8 *);               /* extern */
extern u8 *D_8020EED0_63A2B0;
extern u8 *D_8020EF40_63A320;

void func_801FBD6C_62714C(u8 *arg0, u8 *arg1) {
    u8 *sp2C;

    sp2C = D_8020EED0_63A2B0 + 0x140;
    func_801FFDFC_62B1DC();
    func_801FFE6C_62B24C(arg0);
    M2C_FIELD(arg0, s32 *, 0xE0) = 0;
    M2C_FIELD(arg0, s32 *, 0xD8) = 0;
    M2C_FIELD(D_8020EF40_63A320, s8 *, 0x815) = 1;
    M2C_FIELD(D_8020EF40_63A320, s8 *, 0x817) = 0;
    if (func_801D39A0_5FED80() != 0) {
        func_8003521C_35E1C((s32 *) func_801FBBBC_626F9C);
        return;
    }
    if (func_801D3A18_5FEDF8() != 0) {
        M2C_FIELD(D_8020EED0_63A2B0, s8 *, 0x2C4) = 1;
        return;
    }
    if (M2C_FIELD(sp2C, u8 *, 0xE) == 2) {
        func_8003521C_35E1C((s32 *) func_801FF9EC_62ADCC);
        return;
    }
    func_801FBEE4_6272C4(arg0);
    func_801D3018_5FE3F8(arg1, 80.0f);
    func_801D655C_60193C(arg0, -401.0f, 400.0f, 0.1f, 4.0f);
    func_801D66AC_601A8C(arg0, -150.0f, 50.0f, 0.1f, 4.0f);
    func_801D67FC_601BDC(arg0, -700.0f, -200.0f, 0.1f, 3.0f);
    func_801D5C30_601010((s32) arg0, M2C_FIELD(arg0, f32 *, 0x70), M2C_FIELD(arg0, f32 *, 0x78), func_801D5D98_601178(arg0, 0x80, 4.0f, 3.0f) & 0xFFFF, 0U);
}
