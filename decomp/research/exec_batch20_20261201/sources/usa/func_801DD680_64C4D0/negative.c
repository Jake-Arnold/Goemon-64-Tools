#include "m2c_types.h"

extern void func_800352EC_35EEC(void *);
extern void func_801E8378_6571C8(void *, s32, f32, f32, f32, f32, f32, f32, f32, f32, f32);
extern u8 D_801EE418_65D268[];
extern u8 func_080012E0_6B4580[];
extern u8 func_801DD714_64C564[];

void func_801DD680_64C4D0(void *arg0, void *arg1) {
    M2C_FIELD(arg1, void **, 0x2C) = (void *) ((u32) (func_080012E0_6B4580 + 0x80) + 0x40000000);
    M2C_FIELD(arg1, u8 **, 0x30) = D_801EE418_65D268;
    M2C_FIELD(arg1, s16 *, 0x14) = 0;
    M2C_FIELD(arg1, s16 *, 0x16) = 0x200;
    M2C_FIELD(arg1, s16 *, 0x18) = 0;
    func_801E8378_6571C8(arg0, 0x10, 300.0f, 60.0f, 25.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f);
    func_800352EC_35EEC(func_801DD714_64C564);

    *(volatile int *)0x80000000 = 1;
}
