#include "m2c_types.h"


extern u8 func_8000F1E0_FDE0[];
extern u8 func_8021F254_5DA7E4[];
extern u8 func_80225CE0_5E1270[];
extern u8 func_80229AC0_5E5050[];
extern u8 func_8022B618_5E6BA8[];
extern u8 D_802119E0_5CD9B0[];

void func_08001564_7214B4(void *arg0, s32 arg1) {
    *(volatile int *)0x80000000 = 1;
    {
    if (M2C_FIELD(arg0, s32 *, 0xD8) != 0) {
        M2C_FIELD(arg0, s32 *, 0xD8) += 1;
        if (M2C_FIELD(arg0, s32 *, 0xD8) == 3) {
            ((void (*)(void *, s32))func_8021F254_5DA7E4)(arg0, 0x40000000);
            ((void (*)(s32, void *, s32, s32))func_8000F1E0_FDE0)(0x105, D_802119E0_5CD9B0, arg1, 0x43C80000);
            M2C_FIELD(arg0, s32 *, 0xD8) = 0;
        }
    }
    if (((s32 (*)(void *))func_80225CE0_5E1270)(arg0) == 0) {
        ((void (*)(void *))func_8022B618_5E6BA8)(arg0);
        ((void (*)(void *, s32))func_80229AC0_5E5050)(arg0, 2);
    }
}
}
