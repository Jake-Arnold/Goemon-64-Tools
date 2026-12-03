#include "m2c_types.h"
extern u8 func_80034ED4_35AD4[];
#define call_func_80034ED4_35AD4 ((M2C_UNK (*)())func_80034ED4_35AD4)
extern u8 func_802171A8_5D2678[];
#define call_func_802171A8_5D2678 ((s32 (*)(void *, M2C_UNK *, s32))func_802171A8_5D2678)
extern u8 func_802192B4_5D4784[];
#define call_func_802192B4_5D4784 ((s32 (*)(M2C_UNK))func_802192B4_5D4784)
extern u8 func_80219E08_5D52D8[];
#define call_func_80219E08_5D52D8 ((M2C_UNK (*)(s32, f32))func_80219E08_5D52D8)
extern M2C_UNK func_80212088_5CD558;

void func_080043C4_6E3564(void *arg0,M2C_UNK arg1) {
    s32 temp_v0;

    temp_v0 = call_func_802171A8_5D2678(arg0, &func_80212088_5CD558, 8);
    if (temp_v0 != 0) {
        call_func_80219E08_5D52D8(temp_v0, (f32) (((f64) (f32) call_func_802192B4_5D4784(0xA) / 10.0) + 0.5));
        call_func_80034ED4_35AD4();
    }

    *(volatile s32 *)0x80000000 = 1;
}
