#include "m2c_types.h"
extern u8 func_08001454_6F44C4[];
#define call_func_08001454_6F44C4 ((M2C_UNK (*)(void *, M2C_UNK))func_08001454_6F44C4)
extern u8 func_0800153C_6F45AC[];
#define call_func_0800153C_6F45AC ((M2C_UNK (*)(void *))func_0800153C_6F45AC)
extern u8 func_80034B44_35744[];
#define call_func_80034B44_35744 ((M2C_UNK (*)())func_80034B44_35744)
extern u8 func_80225C00_5E1190[];
#define call_func_80225C00_5E1190 ((M2C_UNK (*)(void *,s32))func_80225C00_5E1190)

void func_0800121C_6F428C(void *arg0, M2C_UNK arg1) {
    s32 temp_v0;
    void *owner;

    if (M2C_FIELD(arg0, u16 *, 0xD4) & 0x10) {
        call_func_80225C00_5E1190(arg0, M2C_FIELD(arg0, s32 *, 0xD8));
        call_func_80034B44_35744();
        return;
    }
    owner = M2C_FIELD(arg0,void**,0xD0);
    temp_v0 = M2C_FIELD(owner, u16 *, 0xD4);
    if ((temp_v0 & 1) || (temp_v0 & 8)) {
        call_func_08001454_6F44C4(arg0, -6);
    } else if ((temp_v0 & 2) || (temp_v0 & 4)) {
        call_func_08001454_6F44C4(arg0, 6);
    } else {
        call_func_08001454_6F44C4(arg0, 0);
    }
    call_func_0800153C_6F45AC(arg0);
}
