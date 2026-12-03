#include "m2c_types.h"
M2C_UNK func_08002854_6D87A4(void *); /* extern */
extern u8 func_8003521C_35E1C[];
#define call_func_8003521C_35E1C ((M2C_UNK (*)(M2C_UNK *))func_8003521C_35E1C)
extern u8 func_8021664C_5D1B1C[];
#define call_func_8021664C_5D1B1C ((M2C_UNK (*)(void *,s32,f32,s32))func_8021664C_5D1B1C)
extern u8 func_8021B09C_5D656C[];
#define call_func_8021B09C_5D656C ((M2C_UNK (*)(void *, M2C_UNK, M2C_UNK))func_8021B09C_5D656C)
extern u8 func_8021B424_5D68F4[];
#define call_func_8021B424_5D68F4 ((M2C_UNK (*)(void *, u16, f32))func_8021B424_5D68F4)
extern M2C_UNK func_08002F5C_6D8EAC;

void func_08002E50_6D8DA0(void *arg0, void *arg1) {
    u16 temp_t7;
    u16 temp_v0;

    M2C_FIELD(arg0, s8 *, 0xDC) = 5;
    M2C_FIELD(arg0, f32 *, 0x78) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x80) = 0.0f;
    func_08002854_6D87A4(arg0);
    if (M2C_FIELD(arg0, u16 *, 0xD4) != 0) {
        M2C_FIELD(arg1, u16 *, 0x16) = (u16) (M2C_FIELD(arg1, u16 *, 0x16) + 8);
    } else {
        M2C_FIELD(arg1, u16 *, 0x16) = (u16) (M2C_FIELD(arg1, u16 *, 0x16) - 8);
    }
    if (M2C_FIELD(arg0, u16 *, 0x8A)-- == 0) {
        call_func_8021664C_5D1B1C(arg0, 1, 0.333333343f, 1);
        M2C_FIELD(arg0, s8 *, 0xDC) = 2;
        M2C_FIELD(arg0, s16 *, 0xDE) = 0;
        M2C_FIELD(arg0, u16 *, 0x8A) = 0x1EU;
        M2C_FIELD(arg1, u16 *, 0x16) = (M2C_FIELD(arg0, u16 *, 0xD0) + 0x200) & 0x3FF;
        call_func_8021B424_5D68F4(arg0,M2C_FIELD(arg1, u16 *, 0x16),1.0f);
        call_func_8003521C_35E1C(&func_08002F5C_6D8EAC);
    }
    if (M2C_FIELD(arg0, u16 *, 0xD2) != 0) {
        call_func_8021B09C_5D656C(arg0, 0, 0);
    }

    *(volatile s32 *)0x80000000 = 1;
}
