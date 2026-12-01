#include "m2c_types.h"

void func_8003521C_35E1C(void *);
void func_80037C20_38820(s32, s32, u32);
void func_80037C9C_3889C(s32, s32);
void func_80038BC8_397C8(s32);
void func_801D31CC_5FE5AC(void *, void *);
void func_801E0950_60BD30(s32, s32, f32, s32);
void func_801E1084_60C464(void *, s32, f32, s32);
extern u8 D_8020B400_6367E0[];
extern u8 func_801FB814_626BF4[];

void func_801FB73C_626B1C(void *arg0, void *arg1) {
    if (--M2C_FIELD(arg0, s32 *, 0x7C) == 0) {
        func_801D31CC_5FE5AC(arg0, D_8020B400_6367E0);
        func_80038BC8_397C8(0x4A);
        func_801E1084_60C464(arg0, M2C_FIELD(arg1, s32 *, 8), M2C_FIELD(arg1, f32 *, 0xC) + 50.0f, M2C_FIELD(arg1, s32 *, 0x10));
        func_801E0950_60BD30(1, M2C_FIELD(arg1, s32 *, 8), M2C_FIELD(arg1, f32 *, 0xC), M2C_FIELD(arg1, s32 *, 0x10));
        func_80037C9C_3889C(0, 0x78);
        func_80037C20_38820(0, 1, 0xAAAAAAAA);
        M2C_FIELD(arg0, s32 *, 0x7C) = 0x78;
        M2C_FIELD(arg0, s32 *, 0x80) = 0;
        func_8003521C_35E1C(func_801FB814_626BF4);
    }
    M2C_FIELD(arg1, f32 *, 0xC) += 1.0f;

    *(volatile int *)0x80000000 = 1;
}
