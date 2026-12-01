#include "m2c_types.h"

void func_800352EC_35EEC(void *);
void func_801E8378_6571C8(void *, s32, f32, f32, f32, f32, f32, f32, f32, f32, f32);
extern u8 D_801EE418_65D268[];
extern u8 func_0800083C_6AF01C[];
extern u8 func_801DB230_64A080[];

void func_801DB180_649FD0(void *arg0, void *arg1) {
    M2C_FIELD(arg1, u32 *, 0x2C) = (u32)(func_0800083C_6AF01C + 0x14) + 0x40000000;
    M2C_FIELD(arg1, void **, 0x30) = D_801EE418_65D268;
    M2C_FIELD(arg1, s16 *, 0x14) = 0;
    M2C_FIELD(arg1, s16 *, 0x16) = (0x200 - ((s32)(M2C_FIELD(arg0, u8 *, 0x9E) << 10) / 4)) & 0x3FF;
    M2C_FIELD(arg1, s16 *, 0x18) = 0;
    func_801E8378_6571C8(arg0, 0x30, 30.0f, 55.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f);
    func_800352EC_35EEC(func_801DB230_64A080);

    *(volatile int *)0x80000000 = 1;
}
