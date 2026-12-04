#include "m2c_types.h"
extern char func_80034E8C_35A8C;
extern f64 D_08003278_6EB9C8;
extern M2C_UNK func_08001E80_6EA5D0;

void func_08001E04_6EA554(void *arg0, M2C_UNK arg1) {
    const f64 k=D_08003278_6EB9C8;
    int temp_v0;

    M2C_FIELD(arg0, f32 *, 0x78) = (f32) ((f64) M2C_FIELD(arg0, f32 *, 0x78) * k);
    M2C_FIELD(arg0, f32 *, 0x80) = (f32) ((f64) M2C_FIELD(arg0, f32 *, 0x80) * k);
    temp_v0 = M2C_FIELD(arg0, u16 *, 0x8A);
    M2C_FIELD(arg0, u16 *, 0x8A) = (u16) (temp_v0 - 1);
    if (temp_v0 == 0) {
        M2C_FIELD(arg0, u16 *, 0x8A) = 0x1EU;
        ((M2C_UNK (*)(M2C_UNK *))&func_80034E8C_35A8C)(&func_08001E80_6EA5D0);
    }

    *(volatile s32 *)0x80000000 = 1;
}
