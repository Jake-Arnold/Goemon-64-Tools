#include "m2c_types.h"
extern char func_80034E8C_35A8C;
#define CALL_func_80034E8C_35A8C ((M2C_UNK (*)(M2C_UNK *))&func_80034E8C_35A8C)
extern char func_8021B3BC_5D694C;
#define CALL_func_8021B3BC_5D694C ((M2C_UNK (*)(void *,s32,f32,s32))&func_8021B3BC_5D694C)
extern char func_8021E0A0_5D9630;
#define CALL_func_8021E0A0_5D9630 ((M2C_UNK (*)(void *, u8, u8, u8, s32, s32))&func_8021E0A0_5D9630)
extern M2C_UNK func_08003B48_6D7648;

void func_08003BFC_6D76FC(void *arg0, void *arg1) {
    M2C_FIELD(arg1, s16 *, 0x18) = (s16) ((s16) (M2C_FIELD(arg0, f32 *, 0x7C) * 64.0f) & 0x3FF);
    CALL_func_8021B3BC_5D694C(arg0,0,0.33333334f,1);
    CALL_func_8021E0A0_5D9630(arg0, M2C_FIELD(arg0, u8 *, 0xE8), M2C_FIELD(arg0, u8 *, 0xE9), M2C_FIELD(arg0, u8 *, 0xEA), M2C_FIELD(arg0, u8 *, 0xEB) * 4, (s32) M2C_FIELD(arg1, u16 *, 0x16));
    CALL_func_80034E8C_35A8C(&func_08003B48_6D7648);

    *(volatile s32 *)0x80000000 = 1;
}
