#include "m2c_types.h"
M2C_UNK func_08002898_6D87E8(void *); /* extern */
extern u8 func_8003521C_35E1C[];
#define call_func_8003521C_35E1C ((M2C_UNK (*)(M2C_UNK *))func_8003521C_35E1C)
extern u8 func_8021664C_5D1B1C[];
#define call_func_8021664C_5D1B1C ((M2C_UNK (*)(void *,s32,f32,s32))func_8021664C_5D1B1C)
extern u8 func_8021B09C_5D656C[];
#define call_func_8021B09C_5D656C ((M2C_UNK (*)(void *, M2C_UNK, M2C_UNK))func_8021B09C_5D656C)
extern M2C_UNK func_08002E50_6D8DA0;

void func_08002DA0_6D8CF0(void *arg0, void *arg1) {
    u16 temp_v0;

    M2C_FIELD(arg0, s8 *, 0xDC) = 5;
    func_08002898_6D87E8(arg0);
    if (M2C_FIELD(arg0, u16 *, 0x8A)-- == 0) {
        M2C_FIELD(arg0, u16 *, 0x8A) = 0x40U;
        M2C_FIELD(arg0, s8 *, 0xDC) = 1;
        M2C_FIELD(arg0, s16 *, 0xDE) = 0;
        call_func_8021664C_5D1B1C(arg0, 0, 0.666666687f, 1);
        call_func_8003521C_35E1C(&func_08002E50_6D8DA0);
    }
    if (M2C_FIELD(arg0, u16 *, 0xD2) != 0) {
        call_func_8021B09C_5D656C(arg0, 0, 0);
    }

    *(volatile s32 *)0x80000000 = 1;
}
