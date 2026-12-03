#include "m2c_types.h"
extern u8 func_80003E10_4A10[];
#define call_func_80003E10_4A10 ((f32 (*)(u16))func_80003E10_4A10)
extern u8 func_80003EA0_4AA0[];
#define call_func_80003EA0_4AA0 ((f32 (*)(u16))func_80003EA0_4AA0)
extern u8 func_8003521C_35E1C[];
#define call_func_8003521C_35E1C ((M2C_UNK (*)(M2C_UNK *))func_8003521C_35E1C)
extern u8 func_80216E1C_5D22EC[];
#define call_func_80216E1C_5D22EC ((M2C_UNK (*)(void *, M2C_UNK))func_80216E1C_5D22EC)
extern u8 func_80218DA8_5D4278[];
#define call_func_80218DA8_5D4278 ((M2C_UNK (*)(void *, M2C_UNK, M2C_UNK, M2C_UNK))func_80218DA8_5D4278)
extern u8 func_8021927C_5D474C[];
#define call_func_8021927C_5D474C ((M2C_UNK (*)())func_8021927C_5D474C)
extern u8 func_80219E70_5D5340[];
#define call_func_80219E70_5D5340 ((M2C_UNK (*)(void *, M2C_UNK, M2C_UNK))func_80219E70_5D5340)
extern u8 func_8021A310_5D57E0[];
#define call_func_8021A310_5D57E0 ((M2C_UNK (*)(void *))func_8021A310_5D57E0)
extern u8 func_8021B988_5D6E58[];
#define call_func_8021B988_5D6E58 ((M2C_UNK (*)(void *, s32, s32, s32, f32))func_8021B988_5D6E58)
extern f32 D_08004D84_6E3F24;
extern M2C_UNK func_08000E34_6DFFD4;

void func_08000CD4_6DFE74(void *arg0, void *arg1) {
    void *temp_v0;

    call_func_8021927C_5D474C();
    M2C_FIELD(arg0, s16 *, 0x5E) = 0x7E;
    M2C_FIELD(arg0, s32 *, 0x60) = 0x4006E0;
    call_func_80216E1C_5D22EC(arg0, 7);
    {float f=D_08004D84_6E3F24;
M2C_FIELD(arg1,f32*,0x24)=f;
M2C_FIELD(arg1,f32*,0x20)=f;
M2C_FIELD(arg1,f32*,0x1C)=f;}
    temp_v0 = M2C_FIELD(arg0, void **, 0x84);
    call_func_8021B988_5D6E58(arg0, M2C_FIELD(temp_v0, s32 *, 8), M2C_FIELD(temp_v0, s32 *, 0xC), M2C_FIELD(temp_v0, s32 *, 0x10), 0.5f);
    M2C_FIELD(arg0, f32 *, 0x78) = (f32) ((f64) call_func_80003E10_4A10(M2C_FIELD(arg1, u16 *, 0x16)) * 0.5);
    M2C_FIELD(arg0, f32 *, 0x80) = (f32) ((f64) call_func_80003EA0_4AA0(M2C_FIELD(arg1, u16 *, 0x16)) * 0.5);
    call_func_8021A310_5D57E0(arg0);
    M2C_FIELD(arg0, s16 *, 0x8A) = 0x78;
    call_func_80218DA8_5D4278(arg0, 0x14, 0, 0);
    M2C_FIELD(arg0, s8 *, 0x4C) = 6;
    call_func_80219E70_5D5340(arg0, 3, 0);
    call_func_8003521C_35E1C(&func_08000E34_6DFFD4);

    *(volatile s32 *)0x80000000 = 1;
}
