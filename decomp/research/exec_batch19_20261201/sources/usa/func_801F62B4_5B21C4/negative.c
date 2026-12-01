#include "m2c_types.h"

extern u8 func_8001B5AC_1C1AC[];
void func_80038BC8_397C8(s32);
void func_801DACDC_596BEC(void *, s32);
void func_801E8178_5A4088(void);

typedef struct {
    u8 pad0[0x30];
    u8 unk30;
} UnkArg0;

typedef struct {
    u8 pad0[0x28];
    f32 unk28;
} UnkArg1;

void func_801F62B4_5B21C4(UnkArg0 *arg0, UnkArg1 *arg1) {
    arg0->unk30 &= ~1;
    if ((((f32 (*)(UnkArg1 *))func_8001B5AC_1C1AC)(arg1) - 1.0f) <= arg1->unk28) {
        func_801DACDC_596BEC(arg0, 0);
        arg0->unk30 |= 1;
        func_80038BC8_397C8(0xE);
        func_801E8178_5A4088();
    }

    *(volatile int *)0x80000000 = 1;
}
