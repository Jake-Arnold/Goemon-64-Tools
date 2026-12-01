#include "m2c_types.h"

extern u8 func_800141C4_14DC4[];
extern u8 func_8003521C_35E1C[];
extern u8 func_80220410_5DB8E0[];
extern u8 func_08000138_7348C8[];
extern u8 func_08002BBC_73734C[];

void func_080000A8_734838(void *arg0, void *arg1) {
    void *sp24;

    sp24 = M2C_FIELD(arg0, void **, 0xD0);
    M2C_FIELD(sp24, void **, 0x48) = ((void *(*)(void *, void *, f32, f32, f32, s32))func_80220410_5DB8E0)(
        arg0, func_08002BBC_73734C, 440.0f, -20.0f, 0.0f, 0);
    if (M2C_FIELD(sp24, void **, 0x48) != NULL) {
        M2C_FIELD(M2C_FIELD(sp24, void **, 0x48), s16 *, 0x28) = 0x4A;
        M2C_FIELD(M2C_FIELD(sp24, void **, 0x48), s32 *, 0x2C) = ((s32 (*)(s32))func_800141C4_14DC4)(0x4A);
    }
    ((void (*)(void *))func_8003521C_35E1C)(func_08000138_7348C8);

    *(volatile int *)0x80000000 = 1;
}
