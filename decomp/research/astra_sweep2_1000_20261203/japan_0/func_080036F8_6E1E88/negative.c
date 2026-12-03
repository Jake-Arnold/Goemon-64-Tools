#include "m2c_types.h"
extern u8 func_08003B6C_6E22FC[];
#define call_func_08003B6C_6E22FC ((M2C_UNK (*)())func_08003B6C_6E22FC)
extern u8 func_8000F1E0_FDE0[];
#define call_func_8000F1E0_FDE0 ((M2C_UNK (*)(M2C_UNK, M2C_UNK *, void *, M2C_UNK))func_8000F1E0_FDE0)
extern u8 func_80034E8C_35A8C[];
#define call_func_80034E8C_35A8C ((M2C_UNK (*)(M2C_UNK *))func_80034E8C_35A8C)
extern u8 func_8021BF18_5D74A8[];
#define call_func_8021BF18_5D74A8 ((M2C_UNK (*)(void *, M2C_UNK *, M2C_UNK))func_8021BF18_5D74A8)
extern u8 func_8021C434_5D79C4[];
#define call_func_8021C434_5D79C4 ((M2C_UNK (*)(void *, M2C_UNK, void *))func_8021C434_5D79C4)
extern M2C_UNK D_802119E0_5CD9B0;
extern M2C_UNK func_080037D8_6E1F68;
extern M2C_UNK func_80218F44_5D44D4;

void func_080036F8_6E1E88(void *arg0, void *arg1) {
    call_func_08003B6C_6E22FC();
    if (M2C_FIELD(arg1, f32 *, 0x28) == 8.0f) {
        call_func_8000F1E0_FDE0(0x23A, &D_802119E0_5CD9B0, arg1, 0x43C80000);
    }
    if (M2C_FIELD(arg1, u8 *, 0x7C) & 2) {
        if (M2C_FIELD(arg0, u8 *, 0x8D) == 0) {
            call_func_8021C434_5D79C4(arg0, 4, arg1);
            call_func_8021BF18_5D74A8(arg0, &func_80218F44_5D44D4, 9);
            M2C_FIELD(arg0, s32 *, 0x68) = (s32) (M2C_FIELD(arg0, s32 *, 0x68) | 2);
        }
        M2C_FIELD(arg0, s16 *, 0x8A) = 0x1E;
        call_func_80034E8C_35A8C(&func_080037D8_6E1F68);
    }

    *(volatile s32 *)0x80000000 = 1;
}
