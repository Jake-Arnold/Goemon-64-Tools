#include "m2c_types.h"


extern void func_80034F5C_35B5C(void *);
extern void func_801EDAA8_65BF98(void *, s32, f32, f32, f32, f32, f32, f32, f32, f32, f32);
extern u8 D_801F3B48_662038[];
extern u8 func_08001F7C_6B5E7C[];
extern u8 func_801DD7B0_64BCA0[];

void func_801DD700_64BBF0(u8 *arg0, u8 *arg1) {
    *(u32 *)(arg1 + 0x2C) = (u32)(func_08001F7C_6B5E7C + 0x48) + 0x40000000;
    *(void **)(arg1 + 0x30) = D_801F3B48_662038;
    *(s16 *)(arg1 + 0x14) = 0;
    *(s16 *)(arg1 + 0x16) = 0x200;
    *(s16 *)(arg1 + 0x18) = 0;
    *(s32 *)(arg0 + 0xA0) = -0xFA0;
    *(s32 *)(arg0 + 0xA4) = 0x190;
    *(s32 *)(arg0 + 0xA8) = 0;
    *(s32 *)(arg0 + 0xAC) = -0x190;
    func_801EDAA8_65BF98(arg0, 0x30, 35.0f, -35.0f, 0.0f, 0.0f, 10.0f, 0.0f, 0.0f, 0.0f, 0.0f);
    func_80034F5C_35B5C(func_801DD7B0_64BCA0);
}
