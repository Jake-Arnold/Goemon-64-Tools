#include "m2c_types.h"
extern u8 func_8003521C_35E1C[];
#define call_func_8003521C_35E1C ((M2C_UNK (*)(M2C_UNK *))func_8003521C_35E1C)
extern u8 func_8021C2A4_5D7774[];
#define call_func_8021C2A4_5D7774 ((void (*)(void *, f32))func_8021C2A4_5D7774)
extern M2C_UNK func_08003794_6D2874;

void func_08003810_6D28F0(void *arg0, void *arg1) {
    s32 temp_v0;

    M2C_FIELD(arg1, s16 *, 0x18) = (s16) ((s16)(s16)(M2C_FIELD(arg0, f32 *, 0x7C) * 64.0f) & 0x3FF);
    call_func_8021C2A4_5D7774(arg0, 0.5f);
    temp_v0 = M2C_FIELD(arg0, u16 *, 0x8A);
    M2C_FIELD(arg0, u16 *, 0x8A) = (u16) (temp_v0 - 1);
    if (temp_v0 == 0) {
        M2C_FIELD(arg0, u16 *, 0x8A) = 0xFU;
        call_func_8003521C_35E1C(&func_08003794_6D2874);
    }

    *(volatile s32 *)0x80000000 = 1;
}
