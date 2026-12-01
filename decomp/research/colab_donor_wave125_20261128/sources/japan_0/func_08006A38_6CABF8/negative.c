#include "m2c_types.h"
void func_8000F1E0_FDE0(s32, M2C_UNK *, M2C_UNK, s32);
void func_80034E8C_35A8C(M2C_UNK *);
extern M2C_UNK D_802119E0_5CD9B0;
extern M2C_UNK func_08006AA8_6CAC68;

void func_08006A38_6CABF8(void *arg0, M2C_UNK arg1) {
    if (M2C_FIELD(arg0, u16 *, 0x8A)--) {
        return;
    }
    M2C_FIELD(arg0, f32 *, 0x80) = 4.0f;
    ((void (*)(s32, M2C_UNK *, M2C_UNK, s32))func_8000F1E0_FDE0)(0x2BA, &D_802119E0_5CD9B0, arg1, 0x43C80000);
    ((void (*)(M2C_UNK *))func_80034E8C_35A8C)(&func_08006AA8_6CAC68);

    *(volatile int *)0x80000000 = 1;
}
