#include "m2c_types.h"
extern u8 func_08003000_6EB750[];
#define call_func_08003000_6EB750 ((void (*)(void *, s32))func_08003000_6EB750)
extern u8 func_80034E8C_35A8C[];
#define call_func_80034E8C_35A8C ((void (*)(void *))func_80034E8C_35A8C)
extern u8 func_8021E46C_5D99FC[];
#define call_func_8021E46C_5D99FC ((s32 (*)(void *, f32, f32, f32, s32))func_8021E46C_5D99FC)
extern M2C_UNK func_08000974_6E90C4;

void func_08000898_6E8FE8(void *arg0, void *arg1) {
    u16 temp_v0;
    u8 temp_t5;

    if (call_func_8021E46C_5D99FC(arg0, (f32) M2C_FIELD(arg0, s16 *, 0xA0), 0.0f, (f32) M2C_FIELD(arg0, s16 *, 0xA2), 8) == 0) {
        call_func_08003000_6EB750(arg0, 0);
        M2C_FIELD(arg1, f32 *, 0xC) = (f32) (M2C_FIELD(arg1, f32 *, 0xC) + 1.0f);
        if ((u16) M2C_FIELD(arg1, u16 *, 0x14) < 0x121) {
            M2C_FIELD(arg1, u16 *, 0x14) = ((u16)(M2C_FIELD(arg1, u16 *, 0x14) + 6)) & 0x3FF;
            return;
        }
        M2C_FIELD(arg1, u16 *, 0x14) = 0x120U;
        temp_t5 = M2C_FIELD(arg0, u8 *, 0x98);
        M2C_FIELD(arg0, s8 *, 0x9B) = (s8) -(s8) temp_t5;
        M2C_FIELD(arg0, u8 *, 0x9A) = temp_t5;
        call_func_80034E8C_35A8C(&func_08000974_6E90C4);
    }
}
