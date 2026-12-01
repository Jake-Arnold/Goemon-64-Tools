#include "m2c_types.h"
void func_80034E8C_35A8C(M2C_UNK *);
s32 func_802206F8_5DBC88(void *, f32, f32, f32, f32);
extern M2C_UNK func_08001048_6B4F48;

void func_0800185C_6B575C(void *arg0, M2C_UNK arg1) {
    if (((s32 (*)(void *, f32, f32, f32, f32))func_802206F8_5DBC88)(arg0, 0.0f, -100.0f, 45.0f, 1.0f) == 0) {
        ((void (*)(M2C_UNK *))func_80034E8C_35A8C)(&func_08001048_6B4F48);
    }

    *(volatile int *)0x80000000 = 1;
}
