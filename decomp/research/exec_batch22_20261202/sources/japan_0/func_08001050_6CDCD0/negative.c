#include "m2c_types.h"

extern u8 func_80023CF8_248F8[];
extern u8 func_80023D9C_2499C[];
extern u8 func_80034E8C_35A8C[];
extern u8 func_080010F8_6CDD78[];

void func_08001050_6CDCD0(void *arg0, void *arg1) {
    if (((s32 (*)(s32))func_80023D9C_2499C)(0x16C) == 0) {
        if (M2C_FIELD(arg1, f32 *, 0x28) == 12.0f) {
            M2C_FIELD(arg0, f32 *, 0x80) = 0.0f;
            M2C_FIELD(arg0, f32 *, 0x7C) = 0.0f;
            M2C_FIELD(arg0, f32 *, 0x78) = 0.0f;
            ((void (*)(s32))func_80023CF8_248F8)(0x167);
            M2C_FIELD(arg1, s16 *, 0x7E) = 0x20;
        }
        if (M2C_FIELD(arg1, u8 *, 0x7C) & 2) {
            ((void (*)(void *))func_80034E8C_35A8C)(func_080010F8_6CDD78);
        }
    }

    *(volatile int *)0x80000000 = 1;
}
