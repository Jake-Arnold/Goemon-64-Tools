#include "m2c_types.h"

extern void func_800352EC_35EEC(void *);
extern void func_801E8378_6571C8(void *, s32, f32, f32, f32, f32, f32, f32, f32, f32, f32);
extern u8 D_801EE418_65D268[];
extern u8 func_08000760_6ACCB0[];
extern u8 func_801DCFF4_64BE44[];

void func_801DCF60_64BDB0(void *arg0, void *arg1) {
    M2C_FIELD(arg1, void **, 0x2C) = (void *) ((u32) (func_08000760_6ACCB0 + 0x20) + 0x40000000);
    M2C_FIELD(arg1, u8 **, 0x30) = D_801EE418_65D268;
    M2C_FIELD(arg1, s16 *, 0x14) = 0;
    M2C_FIELD(arg1, s16 *, 0x16) = 0x200;
    M2C_FIELD(arg1, s16 *, 0x18) = 0;
    func_801E8378_6571C8(arg0, 0x39, 50.0f, 210.0f, 50.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f);
    func_800352EC_35EEC(func_801DCFF4_64BE44);

    *(volatile int *)0x80000000 = 1;
}
