#include "m2c_types.h"

void func_80038838_39438(s32);
void func_801E2A90_59EA60(void *, s32);
s32 func_801ECF10_5A8EE0(void *);
void func_801EDA24_5A99F4(void *, s32);
extern u8 g_system[];
extern u8 D_8021018C_5CC15C[];
extern u8 D_80210190_5CC160[];

void func_801E74AC_5A347C(void *arg0) {
    f32 temp_f0;
    f32 var_f2;

    M2C_FIELD(M2C_FIELD(arg0, void **, 0x5C), f32 *, 0x48) = *(f32 *)D_8021018C_5CC15C;
    M2C_FIELD(M2C_FIELD(arg0,void **,0x5C),s16 *,0x30)=0;
    M2C_FIELD(arg0, s32 *, 0x48) = 0;
    temp_f0 = *(f32 *)(g_system + 0x3B0FC + M2C_FIELD(arg0, u8 *, 0x90) * 0x18);
    if (temp_f0 < 0.0f) {
        var_f2 = -temp_f0;
    } else {
        var_f2 = temp_f0;
    }
    if (!((f64)var_f2 < *(f64 *)D_80210190_5CC160)) {
        if (func_801ECF10_5A8EE0(arg0) != 0) {
            func_80038838_39438(0x25B);
        } else {
            func_801E2A90_59EA60(arg0, 0x1E);
        }
    } else {
        func_801E2A90_59EA60(arg0, 0x22);
    }
    func_801EDA24_5A99F4(arg0, 0x27);

    *(volatile s32 *)0x80000000 = 1;
}
