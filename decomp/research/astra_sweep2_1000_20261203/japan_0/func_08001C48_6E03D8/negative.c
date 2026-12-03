#include "m2c_types.h"
extern u8 func_8000F1E0_FDE0[];
#define call_func_8000F1E0_FDE0 ((void (*)(s32, s32 *, s32, s32))func_8000F1E0_FDE0)
extern u8 func_80034E8C_35A8C[];
#define call_func_80034E8C_35A8C ((void (*)(void *))func_80034E8C_35A8C)
extern u8 func_8021B3BC_5D694C[];
#define call_func_8021B3BC_5D694C ((void (*)(void *, s32, f32, s32))func_8021B3BC_5D694C)
extern u8 func_8021F888_5DAE18[];
#define call_func_8021F888_5DAE18 ((void (*)(void *))func_8021F888_5DAE18)
extern M2C_UNK D_802119E0_5CD9B0;
extern M2C_UNK func_08001CE4_6E0474;

void func_08001C48_6E03D8(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x60) = (s32) (M2C_FIELD(arg0, s32 *, 0x60) | 0x01000000);
    M2C_FIELD(arg0, s16 *, 0x8A) = 0x1E;
    call_func_8021B3BC_5D694C(arg0, 4, 1.0f, 4);
    call_func_8000F1E0_FDE0(0x25C, &D_802119E0_5CD9B0, arg1, 0x43C80000);
    call_func_8021F888_5DAE18(arg0);
    call_func_80034E8C_35A8C(&func_08001CE4_6E0474);

    *(volatile s32 *)0x80000000 = 1;
}
