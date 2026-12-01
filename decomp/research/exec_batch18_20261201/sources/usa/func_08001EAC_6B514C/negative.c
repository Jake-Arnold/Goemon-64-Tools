#include "m2c_types.h"

extern u8 func_8003521C_35E1C[];
extern u8 func_8021B988_5D6E58[];
extern f32 D_8015CDB8;
extern void *D_801FC60C_5B851C;
extern u8 func_08001F28_6B51C8[];

void func_08001EAC_6B514C(void *arg0, void *arg1) {
    M2C_FIELD(arg0, f32 *, 0x7C) = D_8015CDB8;
    if (((s32 (*)(void *, s32, s32, s32, f32))func_8021B988_5D6E58)(arg0, M2C_FIELD(D_801FC60C_5B851C, s32 *, 8), M2C_FIELD(D_801FC60C_5B851C, s32 *, 0xC), M2C_FIELD(D_801FC60C_5B851C, s32 *, 0x10), 3.0f) == 0) {
        M2C_FIELD(arg0, s16 *, 0x8A) = 0xA;
        ((void (*)(void *))func_8003521C_35E1C)(func_08001F28_6B51C8);
    }

    *(volatile int *)0x80000000 = 1;
}
