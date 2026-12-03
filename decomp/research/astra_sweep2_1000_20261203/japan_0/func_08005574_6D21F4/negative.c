#include "m2c_types.h"
extern u8 func_80012030_12C30[];
#define call_func_80012030_12C30 ((M2C_UNK (*)(s32, M2C_UNK))func_80012030_12C30)
extern u8 func_800120A8_12CA8[];
#define call_func_800120A8_12CA8 ((M2C_UNK (*)(s32, M2C_UNK, M2C_UNK, M2C_UNK))func_800120A8_12CA8)
extern u8 func_800121B8_12DB8[];
#define call_func_800121B8_12DB8 ((M2C_UNK (*)(s32, M2C_UNK, M2C_UNK, M2C_UNK))func_800121B8_12DB8)
extern u8 func_80012490_13090[];
#define call_func_80012490_13090 ((M2C_UNK (*)(s32, s32))func_80012490_13090)
extern u8 func_80034E8C_35A8C[];
#define call_func_80034E8C_35A8C ((M2C_UNK (*)(M2C_UNK *))func_80034E8C_35A8C)
extern u8 func_80038838_39438[];
#define call_func_80038838_39438 ((M2C_UNK (*)(M2C_UNK))func_80038838_39438)
extern void *D_80201538_5BD508;
extern M2C_UNK func_08005654_6D22D4;

void func_08005574_6D21F4(void *arg0, M2C_UNK arg1) {
    s32 temp_v0;

    call_func_80012030_12C30(M2C_FIELD(arg0, s32 *, 0xE4), 0x41F00000);
    call_func_800120A8_12CA8(M2C_FIELD(arg0, s32 *, 0xE4), 0xC3150000, 0x43A28000, 0xC1500000);
    call_func_800121B8_12DB8(M2C_FIELD(arg0, s32 *, 0xE4), 0xC3AC0000, 0x43A50000, 0x43130000);
    call_func_80012490_13090(M2C_FIELD(arg0, s32 *, 0xE4), M2C_FIELD(D_80201538_5BD508, s32 *, 0x2C) & 0x8FFFFFFE);
    if (M2C_FIELD(arg0, u16 *, 0x8A)++ >= 0x77) {
        M2C_FIELD(arg0, u16 *, 0x8A) = 0U;
        call_func_80038838_39438(0x15);
        call_func_80034E8C_35A8C(&func_08005654_6D22D4);
    }
}
