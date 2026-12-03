#include "m2c_types.h"
extern u8 func_80003D40_4940[];
#define call_func_80003D40_4940 ((f32 (*)(s32, void *))func_80003D40_4940)
extern u8 func_80003DD0_49D0[];
#define call_func_80003DD0_49D0 ((f32 (*)(u16, void *))func_80003DD0_49D0)
M2C_UNK func_80034E8C_35A8C(M2C_UNK *);             /* extern */
M2C_UNK func_8021BB68_5D70F8(void *, u8);           /* extern */
extern u8 func_8021FB40_5DB0D0[];
#define call_func_8021FB40_5DB0D0 ((u16 (*)(f32, f32))func_8021FB40_5DB0D0)
extern void *D_8020151C_5BD4EC;
extern M2C_UNK func_80218274_5D3804;

void func_8021817C_5D370C(void *arg0, void *arg1) {
    u16 temp_v0;

    M2C_FIELD(arg0, s16 *, 0x8A) = 0x19;
    M2C_FIELD(arg0, s32 *, 0x60) = 0x02800720;
    M2C_FIELD(arg0, s16 *, 0x96) = 0x1E1;
    M2C_FIELD(arg0, s8 *, 0x75) = 0x14;
    M2C_FIELD(arg0, f32 *, 0x7C) = 1.0f;
    M2C_FIELD(arg0, f32 *, 0xD8) = 1.0f;
    temp_v0 = call_func_8021FB40_5DB0D0(M2C_FIELD(D_8020151C_5BD4EC, f32 *, 8) - M2C_FIELD(arg1, f32 *, 8), M2C_FIELD(D_8020151C_5BD4EC, f32 *, 0x10) - M2C_FIELD(arg1, f32 *, 0x10));
    M2C_FIELD(arg1, u16 *, 0x16) = temp_v0;
    M2C_FIELD(arg0, f32 *, 0x78) = (f32) (call_func_80003D40_4940(temp_v0 & 0xFFFF, arg1) * -1.0f);
    M2C_FIELD(arg0, f32 *, 0x80) = (f32) (call_func_80003DD0_49D0(M2C_FIELD(arg1, u16 *, 0x16), arg1) * -1.0f);
    func_8021BB68_5D70F8(arg0, M2C_FIELD(arg0, u8 *, 0x8F));
    M2C_FIELD(arg0, s32 *, 0x64) = (s32) (M2C_FIELD(arg0, s32 *, 0x64) | 2);
    func_80034E8C_35A8C(&func_80218274_5D3804);

    *(volatile s32 *)0x80000000 = 1;
}
