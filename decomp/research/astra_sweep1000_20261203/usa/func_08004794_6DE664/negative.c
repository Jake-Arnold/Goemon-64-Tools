#include "m2c_types.h"
extern char func_800141C4_14DC4;
extern char func_8003521C_35E1C;
extern char func_8021664C_5D1B1C;
extern char func_8021DDE8_5D92B8;
extern M2C_UNK func_0800484C_6DE71C;
extern M2C_UNK func_08004B18_6DE9E8;

void func_08004794_6DE664(void *arg0, void *arg1) {

    void *temp_v0;

    if (M2C_FIELD(arg1, u8 *, 0x7C) & 2) {
        temp_v0 = ((void * (*)(void *, void *, s32, f32, f32, f32, s32)) &func_8021DDE8_5D92B8)(arg0, &func_08004B18_6DE9E8, 0xA, 0.0f, 12.0f, 10.0f, 0);
        if (temp_v0 != NULL) {
            M2C_FIELD(temp_v0, s16 *, 0x28) = 0x24;


            M2C_FIELD(temp_v0, s32 *, 0x2C) = ((s32 (*)(s32)) &func_800141C4_14DC4)(0x24);
        }
        ((M2C_UNK (*)(void *, M2C_UNK, M2C_UNK, M2C_UNK)) &func_8021664C_5D1B1C)(arg0, 2, 0x3E800000, 4);
        ((void (*)(void *)) &func_8003521C_35E1C)(&func_0800484C_6DE71C);
    }

    *(volatile s32 *)0x80000000 = 1;
}
