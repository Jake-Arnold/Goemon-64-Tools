#include "m2c_types.h"
extern u8 func_80013D54_14954[];
#define call_func_80013D54_14954 ((s32 (*)(M2C_UNK))func_80013D54_14954)
extern u8 func_80023B54_24754[];
#define call_func_80023B54_24754 ((s32 (*)(M2C_UNK))func_80023B54_24754)
extern u8 func_80034E8C_35A8C[];
#define call_func_80034E8C_35A8C ((M2C_UNK (*)(M2C_UNK *))func_80034E8C_35A8C)
extern u8 func_8021BF18_5D74A8[];
#define call_func_8021BF18_5D74A8 ((void * (*)(void *, M2C_UNK *, M2C_UNK))func_8021BF18_5D74A8)
extern M2C_UNK func_08007584_6BF304;
extern M2C_UNK func_080077EC_6BF56C;
extern M2C_UNK func_0800794C_6BF6CC;

void func_080074B8_6BF238(void *arg0, M2C_UNK arg1) {
    void *temp_v0_2;
    s32 temp_v0;

    if (call_func_80023B54_24754(0xB) != 0) {
        call_func_80034E8C_35A8C(&func_0800794C_6BF6CC);
        return;
    }
    temp_v0 = M2C_FIELD(arg0, u16 *, 0x8A);
    M2C_FIELD(arg0, u16 *, 0x8A) = (u16) (temp_v0 - 1);
    if (temp_v0 == 0) {
        M2C_FIELD(arg0, u16 *, 0x8A) = 0xB4U;
        temp_v0_2 = call_func_8021BF18_5D74A8(arg0, &func_080077EC_6BF56C, 0);
        if (temp_v0_2 != NULL) {
            M2C_FIELD(temp_v0_2, s16 *, 0x28) = 0x1D;
            M2C_FIELD(temp_v0_2, s32 *, 0x2C) = call_func_80013D54_14954(0x1D);
            M2C_FIELD(temp_v0_2, void **, 0xD0) = arg0;
        }
        call_func_80034E8C_35A8C(&func_08007584_6BF304);
    }
}
