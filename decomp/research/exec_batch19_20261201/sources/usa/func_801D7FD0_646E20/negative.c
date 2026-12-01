#include "m2c_types.h"

extern void func_800352EC_35EEC(void *);
extern void func_801E8378_6571C8(void *, s32, f32, f32, f32, f32, f32, f32, f32, f32, f32);
extern u8 D_801EE418_65D268[];
extern u8 func_08001F90_6B13A0[];
extern u8 func_801D8080_646ED0[];

void func_801D7FD0_646E20(u8 *arg0, u8 *arg1) {
    *(u32 *)(arg1 + 0x2C) = (u32)(func_08001F90_6B13A0 + 0x30) + 0x40000000;
    *(void **)(arg1 + 0x30) = D_801EE418_65D268;
    *(s16 *)(arg1 + 0x14) = 0;
    *(s16 *)(arg1 + 0x16) = 0x200;
    *(s16 *)(arg1 + 0x18) = 0;
    *(s32 *)(arg0 + 0xA0) = -0xFA0;
    *(s32 *)(arg0 + 0xA4) = 0x190;
    *(s32 *)(arg0 + 0xA8) = 0;
    *(s32 *)(arg0 + 0xAC) = -0x190;
    func_801E8378_6571C8(arg0, 0x30, 35.0f, -35.0f, 0.0f, 0.0f, 10.0f, 0.0f, 0.0f, 0.0f, 0.0f);
    func_800352EC_35EEC(func_801D8080_646ED0);

    *(volatile int *)0x80000000 = 1;
}
