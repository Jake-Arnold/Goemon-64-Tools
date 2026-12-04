#include "m2c_types.h"
extern u8 func_80024038_24C38[];
#define CALL_func_80024038_24C38 ((M2C_UNK (*)())func_80024038_24C38)
extern u8 func_800240DC_24CDC[];
#define CALL_func_800240DC_24CDC ((s32 (*)())func_800240DC_24CDC)
extern u8 func_8003521C_35E1C[];
#define CALL_func_8003521C_35E1C ((M2C_UNK (*)())func_8003521C_35E1C)
extern M2C_UNK func_08002380_6CA590;

void func_080022BC_6CA4CC(void *arg0, void *arg1) {
    f32 var_f0;

    if (CALL_func_800240DC_24CDC(0x16C) == 0) {

        if (10.0f == M2C_FIELD(arg1, f32 *, 0x28)) {
            CALL_func_80024038_24C38(0x167, arg1);

        }
        if (M2C_FIELD(arg1, f32 *, 0x28) >= 12.0f) {
            M2C_FIELD(arg0, f32 *, 0x80) = 0.0f;
            M2C_FIELD(arg0, f32 *, 0x7C) = 0.0f;
            M2C_FIELD(arg0, f32 *, 0x78) = 0.0f;
            M2C_FIELD(arg1, s16 *, 0x7E) = 0x20;
        }
        if (M2C_FIELD(arg1, u8 *, 0x7C) & 2) {
            CALL_func_8003521C_35E1C(&func_08002380_6CA590, arg1);
        }
    }

    *(volatile s32 *)0x80000000 = 1;
}
