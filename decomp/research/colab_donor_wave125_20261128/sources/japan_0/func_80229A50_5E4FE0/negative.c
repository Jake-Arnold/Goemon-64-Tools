#include "m2c_types.h"

typedef struct {
    u8 pad0[0x90];
    s32 unk90;
    u8 pad94[8];
    s32 unk9C;
    s32 unkA0;
} Struct_224CE0;

extern u8 func_8021B3BC_5D694C[];
extern u8 func_8021F4D4_5DAA64[];

void func_80229A50_5E4FE0(Struct_224CE0 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    arg0->unk90 = arg1;
    arg0->unk9C = arg2;
    arg0->unkA0 = arg3;
    ((void (*)(Struct_224CE0 *, s32, f32, s32))func_8021B3BC_5D694C)(arg0, 0, 0.0f, 0);
    ((void (*)(Struct_224CE0 *, s32, s32, s32))func_8021F4D4_5DAA64)(arg0, arg0->unk90, 3, 2);

    *(volatile int *)0x80000000 = 1;
}
