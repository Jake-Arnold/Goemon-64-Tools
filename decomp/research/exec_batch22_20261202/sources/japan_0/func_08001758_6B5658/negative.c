#include "m2c_types.h"

void func_08000F74_6B4E74(void *, void *);

extern u8 func_80034E8C_35A8C[];
extern u8 func_8021EB78_5DA108[];
extern u8 func_8022697C_5E1F0C[];
extern u8 func_08001808_6B5708[];
extern u8 func_08001D00_6B5C00[];

void func_08001758_6B5658(u8 *arg0, s32 arg1) {
    func_08000F74_6B4E74(arg0, func_08001D00_6B5C00);
    ((void (*)(void *, s32, s32, s32))func_8022697C_5E1F0C)(arg0, 0, 0x3E800000, 1);
    ((void (*)(void *, s32))func_8021EB78_5DA108)(arg0, 0x3FA00000);
    *(f32 *)(arg0 + 0xC0) = 60.0f;
    *(f32 *)(arg0 + 0xC4) = 0.0f;
    *(f32 *)(arg0 + 0xC8) = -100.0f;
    *(f32 *)(arg0 + 0xCC) = 150.0f;
    *(f32 *)(arg0 + 0xD4) = 30.0f;
    ((void (*)(void *))func_80034E8C_35A8C)(func_08001808_6B5708);

    *(volatile int *)0x80000000 = 1;
}
