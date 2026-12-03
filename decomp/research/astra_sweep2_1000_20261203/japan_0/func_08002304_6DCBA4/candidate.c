#include "m2c_types.h"
extern u8 func_800324D0_330D0[];
#define call_func_800324D0_330D0 ((M2C_UNK (*)(M2C_UNK *, s32, f32, s32))func_800324D0_330D0)
extern u8 func_80034E8C_35A8C[];
#define call_func_80034E8C_35A8C ((M2C_UNK (*)(M2C_UNK *))func_80034E8C_35A8C)
extern u8 func_8021FE0C_5DB39C[];
#define call_func_8021FE0C_5DB39C ((M2C_UNK (*)(void *, M2C_UNK, M2C_UNK))func_8021FE0C_5DB39C)
extern u8 func_80223F98_5DF528[];
#define call_func_80223F98_5DF528 ((M2C_UNK (*)(void *,f32,s32))func_80223F98_5DF528)
extern f32 D_08003E98_6DE738;
extern M2C_UNK func_080023DC_6DCC7C;

void func_08002304_6DCBA4(void *arg0, void *arg1) {
    u8 storage[80];

    M2C_FIELD(arg0, f32 *, 0x7C) = (f32) D_08003E98_6DE738;
    call_func_80223F98_5DF528(arg0,1.0f, 0xF);
    call_func_800324D0_330D0((storage+8), M2C_FIELD(arg1, s32 *, 8), M2C_FIELD(arg1, f32 *, 0xC) + 6.0f, M2C_FIELD(arg1, s32 *, 0x10));
    if (!(M2C_FIELD(arg0, s32 *, 0x68) & 0x20) || (M2C_FIELD((storage+8),s16*,0x38) != 0)) {
        M2C_FIELD(arg0, s16 *, 0x8A) = 0xF;
        M2C_FIELD(arg0, f32 *, 0x80) = 0.0f;
        M2C_FIELD(arg0, f32 *, 0x7C) = 0.0f;
        M2C_FIELD(arg0, f32 *, 0x78) = 0.0f;
        call_func_80034E8C_35A8C(&func_080023DC_6DCC7C);
    }
    call_func_8021FE0C_5DB39C(arg0, 0, 0);
}
