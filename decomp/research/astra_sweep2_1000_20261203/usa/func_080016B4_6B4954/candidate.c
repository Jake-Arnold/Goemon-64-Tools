#include "m2c_types.h"
extern u8 func_80029E08_2AA08[];
#define call_func_80029E08_2AA08 ((s32 (*)(f32, f32, s32))func_80029E08_2AA08)
extern u8 func_80034ED4_35AD4[];
#define call_func_80034ED4_35AD4 ((M2C_UNK (*)())func_80034ED4_35AD4)
extern u8 func_802171A8_5D2678[];
#define call_func_802171A8_5D2678 ((s32 (*)(void *, M2C_UNK *, M2C_UNK))func_802171A8_5D2678)
extern u8 func_802192B4_5D4784[];
#define call_func_802192B4_5D4784 ((s32 (*)(M2C_UNK))func_802192B4_5D4784)
extern u8 func_80219E08_5D52D8[];
#define call_func_80219E08_5D52D8 ((M2C_UNK (*)(s32, f32))func_80219E08_5D52D8)
extern u8 func_80219E40_5D5310[];
#define call_func_80219E40_5D5310 ((void (*)(void *, s32))func_80219E40_5D5310)
extern u8 func_8021A26C_5D573C[];
#define call_func_8021A26C_5D573C ((M2C_UNK (*)(void *, u8, M2C_UNK, M2C_UNK, s32))func_8021A26C_5D573C)
extern f64 D_0800C358_6BF5F8;
extern M2C_UNK func_80212088_5CD558;

void func_080016B4_6B4954(void *arg0, void *arg1) {
    s32 temp_v0;

    M2C_FIELD(arg1, u16 *, 0x14) = (u16) ((M2C_FIELD(arg1, u16 *, 0x14) + M2C_FIELD(arg0, u16 *, 0xD4)) & 0x3FF);
    M2C_FIELD(arg1, u16 *, 0x16) = (u16) ((M2C_FIELD(arg1, u16 *, 0x16) + M2C_FIELD(arg0, u16 *, 0xD6)) & 0x3FF);
    M2C_FIELD(arg1, u16 *, 0x18) = (u16) ((M2C_FIELD(arg1, u16 *, 0x18) + M2C_FIELD(arg0, u16 *, 0xD8)) & 0x3FF);
    call_func_80219E40_5D5310(arg0, 0xBC449BA6);
    call_func_8021A26C_5D573C(arg0, M2C_FIELD(arg0, u8 *, 0xD0), 0x78, 0, 0);
    if (call_func_80029E08_2AA08(M2C_FIELD(arg1, f32 *, 8), M2C_FIELD(arg1, f32 *, 0xC), M2C_FIELD(arg1, s32 *, 0x10)) != 0) {
        temp_v0 = call_func_802171A8_5D2678(arg0, &func_80212088_5CD558, 8);
        if (temp_v0 != 0) {
            call_func_80219E08_5D52D8(temp_v0, (f32) (((f64) (f32) call_func_802192B4_5D4784(0xA) / 10.0) + D_0800C358_6BF5F8));
        }
        call_func_80034ED4_35AD4();
    }
}
