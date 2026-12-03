#include "m2c_types.h"
extern u8 func_80013D54_14954[];
#define call_func_80013D54_14954 ((s32 (*)(s32))func_80013D54_14954)
extern u8 func_80034B44_35744[];
#define call_func_80034B44_35744 ((s32 (*)(void))func_80034B44_35744)
extern u8 func_8021BF18_5D74A8[];
#define call_func_8021BF18_5D74A8 ((void * (*)(s32, s32, u8))func_8021BF18_5D74A8)
extern u8 func_8021E024_5D95B4[];
#define call_func_8021E024_5D95B4 ((s32 (*)(s32))func_8021E024_5D95B4)
extern u8 func_8021EB78_5DA108[];
#define call_func_8021EB78_5DA108 ((void (*)(s32, f32))func_8021EB78_5DA108)
extern u8 func_80222B58_5DE0E8[];
#define call_func_80222B58_5DE0E8 ((void * (*)(void *, void *, s32, f32, f32, f32, s32))func_80222B58_5DE0E8)
extern M2C_UNK func_08004940_6BC6C0;
extern M2C_UNK func_80216ED8_5D2468;

void func_08005AEC_6BD86C(void *arg0, M2C_UNK arg1) {
    void *temp_v0;
    s32 sp30;
    s32 temp_v0_2;

    sp30 = M2C_FIELD(arg0, s32 *, 0xD4);
    temp_v0 = call_func_80222B58_5DE0E8(arg0, &func_08004940_6BC6C0, 5, 0.0f, 0.0f, 0.0f, 0);
    if (temp_v0 != NULL) {
        M2C_FIELD(temp_v0, s16 *, 0x28) = 0x1D;
        M2C_FIELD(temp_v0, s32 *, 0x2C) = call_func_80013D54_14954(0x1D);
        M2C_FIELD(temp_v0, s32 *, 0xD4) = sp30;
        M2C_FIELD(temp_v0, s32 *, 0xE8) = 0x10;
    }
    temp_v0_2 = call_func_8021BF18_5D74A8(arg0, &func_80216ED8_5D2468, 8);
    if (temp_v0_2 != 0) {
        call_func_8021EB78_5DA108(temp_v0_2, (f32) (((f64) (f32) call_func_8021E024_5D95B4(0xA) / 5.0) + 2.0));
    }
    call_func_80034B44_35744();
}
