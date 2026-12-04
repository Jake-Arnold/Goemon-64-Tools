#include "m2c_types.h"

s16 func_800040A8_4CA8(f32, f32);
f32 func_8001B5AC_1C1AC(void *);
extern u8 D_8022F1C0_698BA0[];
extern u8 D_8022F1C4_698BA4[];

void func_802133B4_67CD94(void *arg0, void *arg1) {
    if (M2C_FIELD(arg0, u8 *, 0x5C) == 0) {
        M2C_FIELD(arg1, s16 *, 0x16) = func_800040A8_4CA8(*(f32 *)D_8022F1C0_698BA0 - M2C_FIELD(arg1, f32 *, 8), *(f32 *)D_8022F1C4_698BA4 - M2C_FIELD(arg1, f32 *, 0x10));
    }
    M2C_FIELD(arg1, f32 *, 0x28) += 0.25;
    if ((func_8001B5AC_1C1AC(arg1) - 1.0f) < M2C_FIELD(arg1, f32 *, 0x28)) {
        M2C_FIELD(arg1, f32 *, 0x28) = 0.0f;
    }

    *(volatile int *)0x80000000 = 1;
}
