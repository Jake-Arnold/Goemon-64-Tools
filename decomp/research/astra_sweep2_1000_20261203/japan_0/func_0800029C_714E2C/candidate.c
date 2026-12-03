#include "m2c_types.h"
extern u8 func_80034E8C_35A8C[];
#define call_func_80034E8C_35A8C ((M2C_UNK (*)(M2C_UNK *))func_80034E8C_35A8C)
extern u8 func_80038838_39438[];
#define call_func_80038838_39438 ((M2C_UNK (*)(M2C_UNK))func_80038838_39438)
extern u8 func_80226CE0_5E2270[];
#define call_func_80226CE0_5E2270 ((M2C_UNK (*)())func_80226CE0_5E2270)
extern u8 func_80228C0C_5E419C[];
#define call_func_80228C0C_5E419C ((s32 (*)(s32, M2C_UNK, u8 *))func_80228C0C_5E419C)
extern char D_3AE23[];
extern s32 D_80201514_5BD4E4;
extern M2C_UNK func_08000360_714EF0;
extern u8 * g_system_ptr;

void func_0800029C_714E2C(u8 *arg0, M2C_UNK arg1) {
    u8 *temp_s0;

    temp_s0 = M2C_FIELD(arg0, u8 **, 0xD0);
    call_func_80226CE0_5E2270();
    if (M2C_FIELD(arg0, u16 *, 0x8A) == 0) {
        call_func_80038838_39438(0x5C);
        M2C_FIELD(temp_s0, u8 *, 0x20) = 0U;
        M2C_FIELD(temp_s0, s32 *, 0x1C) = call_func_80228C0C_5E419C(D_80201514_5BD4E4, 3, temp_s0 + 0x20);
    }
    if (M2C_FIELD(temp_s0, u8 *, 0x20) != 0) {
        M2C_FIELD(temp_s0, u8 *, 0x20) = 0U;
        *(s8 *)(D_3AE23 + (u32)g_system_ptr) = 1;
        M2C_FIELD(arg0, u16 *, 0x8A) = 0U;
        call_func_80034E8C_35A8C(&func_08000360_714EF0);
    }
    M2C_FIELD(arg0, u16 *, 0x8A) = (u16) (M2C_FIELD(arg0, u16 *, 0x8A) + 1);
}
