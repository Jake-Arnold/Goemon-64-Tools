#include "m2c_types.h"


f32 func_801D318C_64167C(void);
void func_801EDAA8_65BF98(void *, s32, f32, f32, f32, f32, f32, f32, f32, f32, f32);
extern f32 D_801F47E0_662CD0;
extern u8 func_0800074C_6B181C[];

void func_801D96C4_647BB4(void *arg0, void *arg1) {
    if (D_801F47E0_662CD0 < func_801D318C_64167C()) {
        M2C_FIELD(arg0, s8 *, 0xa0) = 1;
        M2C_FIELD(arg1, u32 *, 0x2C) = (u32)(func_0800074C_6B181C + 8) + 0x10000000;
        M2C_FIELD(arg0, s32 *, 0xA0) = 0xD160;
        func_801EDAA8_65BF98(arg0, 0x30, 40.0f, -50.0f, 0.0f, 0.0f, 0.0f, -10.0f, 0.0f, 0.0f, 0.0f);
    }
}
