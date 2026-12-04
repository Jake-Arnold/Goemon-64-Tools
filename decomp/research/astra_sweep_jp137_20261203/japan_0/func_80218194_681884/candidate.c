#include "m2c_types.h"


s16 func_80003FD8_4BD8(f32, f32);
f32 func_8001B13C_1BD3C(void *);
extern u8 D_80233FA0_69D690[];
extern u8 D_80233FA4_69D694[];

void func_80218194_681884(void *arg0, void *arg1) {
    if (M2C_FIELD(arg0, u8 *, 0x5C) == 0) {
        M2C_FIELD(arg1, s16 *, 0x16) = func_80003FD8_4BD8(*(f32 *)D_80233FA0_69D690 - M2C_FIELD(arg1, f32 *, 8), *(f32 *)D_80233FA4_69D694 - M2C_FIELD(arg1, f32 *, 0x10));
    }
    M2C_FIELD(arg1, f32 *, 0x28) += 0.25;
    if ((func_8001B13C_1BD3C(arg1) - 1.0f) < M2C_FIELD(arg1, f32 *, 0x28)) {
        M2C_FIELD(arg1, f32 *, 0x28) = 0.0f;
    }
}
