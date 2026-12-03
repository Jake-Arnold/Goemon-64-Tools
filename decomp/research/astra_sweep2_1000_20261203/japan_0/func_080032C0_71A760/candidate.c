#include "m2c_types.h"
M2C_UNK func_08003530_71A9D0(void *, void *, s32);  /* extern */
M2C_UNK func_08003634_71AAD4(void *, void *);       /* extern */
extern u8 func_80034E8C_35A8C[];
#define call_func_80034E8C_35A8C ((M2C_UNK (*)(M2C_UNK *))func_80034E8C_35A8C)
extern M2C_UNK func_08003384_71A824;

void func_080032C0_71A760(void *arg0, void *arg1) {
    s32 var_s1;
    u16 temp_v0;
    void *var_s0;

    var_s1 = 0;
    var_s0 = M2C_FIELD(arg1, void **, 0);
    do {
        func_08003634_71AAD4(arg0, var_s0);
        if (M2C_FIELD(var_s0, f32 *, 0xC) < (M2C_FIELD(arg1, f32 *, 0xC) - 84.0f)) {
            func_08003530_71A9D0(arg0, var_s0, var_s1);
        }
        var_s0 = M2C_FIELD(var_s0, void **, 0);
        var_s1 += 1;
    } while (var_s0 != NULL);
    if (M2C_FIELD(arg0,u16*,0x8A)-- > 0) {
        return;
    } else {
        call_func_80034E8C_35A8C(&func_08003384_71A824);
    }
}
