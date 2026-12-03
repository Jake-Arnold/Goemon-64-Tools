#include "m2c_types.h"
extern u8 func_80023D9C_2499C[];
#define call_func_80023D9C_2499C ((s32 (*)(M2C_UNK))func_80023D9C_2499C)
extern u8 func_80034E8C_35A8C[];
#define call_func_80034E8C_35A8C ((M2C_UNK (*)(M2C_UNK *))func_80034E8C_35A8C)
extern u8 func_80226CE0_5E2270[];
#define call_func_80226CE0_5E2270 ((void (*)(void))func_80226CE0_5E2270)
extern u8 func_80228C0C_5E419C[];
#define call_func_80228C0C_5E419C ((s32 (*)(s32, M2C_UNK, u8 *))func_80228C0C_5E419C)
extern M2C_UNK D_801624C8_1630C8;
extern s32 D_80201514_5BD4E4;
extern M2C_UNK func_080000B4_6CCD34;

void func_08000000_6CCC80(u8 *arg0, M2C_UNK arg1) {
    if (call_func_80023D9C_2499C(0x16B) != 0) {
        M2C_FIELD(&D_801624C8_1630C8, s8 *, 0x58) = 1;
    }
    if (M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x84), f32 *, 0xC) > 50.0f) {
        call_func_80226CE0_5E2270();
        M2C_FIELD(arg0, s8 *, 0x94) = 0;
        M2C_FIELD(arg0, s32 *, 0x98) = call_func_80228C0C_5E419C(D_80201514_5BD4E4, 4, arg0 + 0x94);
        call_func_80034E8C_35A8C(&func_080000B4_6CCD34);
    }
}
