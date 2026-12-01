#include "m2c_types.h"

extern void func_80034E8C_35A8C(u8 *);
extern s32 func_801FC9E4_627464(u8 *, f32, f32);
extern u8 func_801FA27C_624CFC[];

void func_801FA1F8_624C78(u8 *arg0, u8 *arg1) {
    s32 temp_v0;

    temp_v0 = func_801FC9E4_627464(arg0, 0.1f, 1.5f);
    if ((--*(s32 *)(arg0 + 0x7C) < 0) && (temp_v0 != 0) && (*(f32 *)(arg0 + 0x74) <= 0.0f)) {
        *(f32 *)(arg1 + 0x28) = 6.0f;
        *(s32 *)(arg0 + 0x7C) = 0;
        func_80034E8C_35A8C(func_801FA27C_624CFC);
    }

    *(volatile int *)0x80000000 = 1;
}
