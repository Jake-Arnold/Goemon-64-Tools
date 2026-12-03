#include "m2c_types.h"
extern u8 func_80034E8C_35A8C[];
#define call_func_80034E8C_35A8C ((M2C_UNK (*)(M2C_UNK *))func_80034E8C_35A8C)
extern u8 func_80038808_39408[];
#define call_func_80038808_39408 ((void (*)(s32))func_80038808_39408)
extern M2C_UNK func_08000480_6FFC50;

void func_08000534_6FFD04(void *arg0, void *arg1) {
    s32 temp_t0;
    s32 temp_v0;

    temp_v0 = M2C_FIELD(arg0, u16 *, 0x8A);
    if (temp_v0 & 1) {
        M2C_FIELD(arg1, f32 *, 8) = (f32) (M2C_FIELD(arg1, f32 *, 8) + (f32) (1 - (temp_v0 & 2)));
    }
    if (--M2C_FIELD(arg0,u16*,0x8A)==0) {
        M2C_FIELD(arg0, s32 *, 0x60) = (s32) (M2C_FIELD(arg0, s32 *, 0x60) | 0x800000);
        M2C_FIELD(arg0, u16 *, 0x8A) = 0xC8U;
        call_func_80038808_39408(0x2AE);
        call_func_80034E8C_35A8C(&func_08000480_6FFC50);
    }

    *(volatile s32 *)0x80000000 = 1;
}
