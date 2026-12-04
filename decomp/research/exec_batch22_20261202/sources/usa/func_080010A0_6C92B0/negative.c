#include "m2c_types.h"

extern u8 func_80024038_24C38[];
extern u8 func_800240DC_24CDC[];
extern u8 func_8003521C_35E1C[];
extern u8 func_08001148_6C9358[];

void func_080010A0_6C92B0(void *arg0, void *arg1) {
    if (((s32 (*)(s32))func_800240DC_24CDC)(0x16C) == 0) {
        if (M2C_FIELD(arg1, f32 *, 0x28) == 12.0f) {
            M2C_FIELD(arg0, f32 *, 0x80) = 0.0f;
            M2C_FIELD(arg0, f32 *, 0x7C) = 0.0f;
            M2C_FIELD(arg0, f32 *, 0x78) = 0.0f;
            ((void (*)(s32))func_80024038_24C38)(0x167);
            M2C_FIELD(arg1, s16 *, 0x7E) = 0x20;
        }
        if (M2C_FIELD(arg1, u8 *, 0x7C) & 2) {
            ((void (*)(void *))func_8003521C_35E1C)(func_08001148_6C9358);
        }
    }

    *(volatile int *)0x80000000 = 1;
}
