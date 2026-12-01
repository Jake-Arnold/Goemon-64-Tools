#include "m2c_types.h"

void func_800352EC_35EEC(void *);
void func_801E8378_6571C8(void *, s32, f32, f32, f32, f32, f32, f32, f32, f32, f32);
extern u8 D_801EE418_65D268[];
extern u8 func_08001568_6B0978[];
extern u8 func_801D9BE8_648A38[];

void func_801D9B70_6489C0(void *arg0, void *arg1) {
    M2C_FIELD(arg1, u32 *, 0x2C) = (u32)(func_08001568_6B0978 + 0x28) + 0x40000000;
    M2C_FIELD(arg1, void **, 0x30) = D_801EE418_65D268;
    func_801E8378_6571C8(arg0, 0x30, 30.0f, 55.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f);
    func_800352EC_35EEC(func_801D9BE8_648A38);

    *(volatile int *)0x80000000 = 1;
}
