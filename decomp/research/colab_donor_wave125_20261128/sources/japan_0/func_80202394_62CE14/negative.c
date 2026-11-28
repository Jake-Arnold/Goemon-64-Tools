#include "m2c_types.h"

s16 func_8000E7B4_F3B4(f32, f32, void *);
void func_80034E8C_35A8C(void *);
f32 func_801D8660_6030E0(void *, f32);
void func_801D88EC_60336C(void *, void *);
void func_80201B2C_62C5AC(void *);
void func_8020576C_6301EC(void *, s32);
extern u8 D_80210B50_63B5D0[];
extern void func_8020244C_62CECC(void);

void func_80202394_62CE14(void *arg0, void *arg1) {
    M2C_FIELD(arg1, s16 *, 0x16) = func_8000E7B4_F3B4(0.0f, 0.0f, arg1);
    if (func_801D8660_6030E0(arg1, 20.0f) == 0.0f) {
        func_8020576C_6301EC(arg0, 0x1A);
        if (--M2C_FIELD(arg0, s32 *, 0x84) != 0) {
            M2C_FIELD(arg0, s32 *, 0x7C) = 0x40;
            M2C_FIELD(arg0, f32 *, 0x74) = -M2C_FIELD(arg0, f32 *, 0x74);
            func_801D88EC_60336C(arg0, D_80210B50_63B5D0);
            func_80034E8C_35A8C(func_8020244C_62CECC);
            return;
        }
        func_80201B2C_62C5AC(arg0);
    }

    *(volatile int *)0x80000000 = 1;
}
