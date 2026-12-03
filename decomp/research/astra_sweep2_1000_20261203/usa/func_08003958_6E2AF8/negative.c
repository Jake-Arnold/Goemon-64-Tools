#include "m2c_types.h"
extern u8 func_8003521C_35E1C[];
#define call_func_8003521C_35E1C ((M2C_UNK (*)(M2C_UNK *))func_8003521C_35E1C)
extern u8 func_802197D8_5D4CA8[];
#define call_func_802197D8_5D4CA8 ((M2C_UNK (*)(void *, M2C_UNK))func_802197D8_5D4CA8)
extern u8 func_8021ADD0_5D62A0[];
#define call_func_8021ADD0_5D62A0 ((s16 (*)(f32, f32))func_8021ADD0_5D62A0)
extern u8 func_8021C194_5D7664[];
#define call_func_8021C194_5D7664 ((M2C_UNK (*)(void *, f32))func_8021C194_5D7664)
extern M2C_UNK func_080039EC_6E2B8C;

void func_08003958_6E2AF8(void *arg0, void *arg1) {
    u32 temp_v1;

    call_func_8021C194_5D7664(arg0, 0.5f);
    M2C_FIELD(arg1, s16 *, 0x16) = call_func_8021ADD0_5D62A0(M2C_FIELD(arg0, f32 *, 0x78), M2C_FIELD(arg0, f32 *, 0x80));
    temp_v1 = M2C_FIELD(arg0, u16 *, 0x8A);
    M2C_FIELD(arg0, u16 *, 0x8A) = (u16) (temp_v1 - 1);
    if (temp_v1 == 0) {
        call_func_802197D8_5D4CA8(arg0, 2);
        M2C_FIELD(arg0, u16 *, 0x8A) = 0xAU;
        call_func_8003521C_35E1C(&func_080039EC_6E2B8C);
    }

    *(volatile s32 *)0x80000000 = 1;
}
