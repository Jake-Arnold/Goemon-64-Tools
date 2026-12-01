#include "m2c_types.h"

extern u8 func_8001B13C_1BD3C[];
void func_80038838_39438(s32);
void func_801E019C_59C16C(void *, s32);
void func_801ED278_5A9248(void);

typedef struct {
    u8 pad0[0x30];
    u8 unk30;
} UnkArg0;

typedef struct {
    u8 pad0[0x28];
    f32 unk28;
} UnkArg1;

void func_801FB2A4_5B7274(UnkArg0 *arg0, UnkArg1 *arg1) {
    arg0->unk30 &= ~1;
    if ((((f32 (*)(UnkArg1 *))func_8001B13C_1BD3C)(arg1) - 1.0f) <= arg1->unk28) {
        func_801E019C_59C16C(arg0, 0);
        arg0->unk30 |= 1;
        func_80038838_39438(0xE);
        func_801ED278_5A9248();
    }

    *(volatile int *)0x80000000 = 1;
}
