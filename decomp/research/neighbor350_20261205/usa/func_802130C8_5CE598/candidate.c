#include "m2c_types.h"
extern u8 func_80003E10_4A10[];
#define call_func_80003D40_4940 ((f32 (*)(s32, void *))func_80003E10_4A10)
extern u8 func_80003EA0_4AA0[];
#define call_func_80003DD0_49D0 ((f32 (*)(u16, void *))func_80003EA0_4AA0)
M2C_UNK func_8003521C_35E1C(M2C_UNK *);             /* extern */
M2C_UNK func_80216DF8_5D22C8(void *, u8);           /* extern */
extern u8 func_8021ADD0_5D62A0[];
#define call_func_8021FB40_5DB0D0 ((u16 (*)(f32, f32))func_8021ADD0_5D62A0)
extern void *D_801FC60C_5B851C;
extern M2C_UNK func_802131C0_5CE690;

void func_802130C8_5CE598(void *arg0, void *arg1) {
    u16 temp_v0;

    M2C_FIELD(arg0, s16 *, 0x8A) = 0x19;
    M2C_FIELD(arg0, s32 *, 0x60) = 0x02800720;
    M2C_FIELD(arg0, s8 *, 0x75) = 0x14;
    M2C_FIELD(arg0, s16 *, 0x96) = 0x1E1;
    M2C_FIELD(arg0, f32 *, 0x7C) = 3.0f;
    M2C_FIELD(arg0, f32 *, 0xD8) = 3.0f;
    temp_v0 = call_func_8021FB40_5DB0D0(M2C_FIELD(D_801FC60C_5B851C, f32 *, 8) - M2C_FIELD(arg1, f32 *, 8), M2C_FIELD(D_801FC60C_5B851C, f32 *, 0x10) - M2C_FIELD(arg1, f32 *, 0x10));
    M2C_FIELD(arg1, u16 *, 0x16) = temp_v0;
    M2C_FIELD(arg0, f32 *, 0x78) = (f32) (call_func_80003D40_4940(temp_v0 & 0xFFFF, arg1) * -1.0f);
    M2C_FIELD(arg0, f32 *, 0x80) = (f32) (call_func_80003DD0_49D0(M2C_FIELD(arg1, u16 *, 0x16), arg1) * -1.0f);
    func_80216DF8_5D22C8(arg0, M2C_FIELD(arg0, u8 *, 0x8E));
    M2C_FIELD(arg0, s32 *, 0x64) = (s32) (M2C_FIELD(arg0, s32 *, 0x64) | 2);
    func_8003521C_35E1C(&func_802131C0_5CE690);
}
