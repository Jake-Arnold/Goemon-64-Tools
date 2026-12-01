#include "m2c_types.h"

extern u8 func_802206F8_5DBC88[];
extern u8 func_80034E8C_35A8C[];
extern u8 func_08003148_702918[];
void func_080028B4_702084(void *);

void func_08003074_702844(void *arg0, void *arg1) {
    void *temp_v0;

    temp_v0 = M2C_FIELD(arg0, void **, 0x9C);
    if (temp_v0 != NULL) {
        M2C_FIELD(temp_v0, f32 *, 0xD0) = M2C_FIELD(arg1, f32 *, 8);
        M2C_FIELD(temp_v0, f32 *, 0xD4) = M2C_FIELD(arg1, f32 *, 0xC);
        M2C_FIELD(temp_v0, f32 *, 0xD8) = M2C_FIELD(arg1, f32 *, 0x10);
    }
    if (((s32 (*)(void *, f32, f32, f32, f32))func_802206F8_5DBC88)(
            arg0,
            (f32)M2C_FIELD(arg0, s16 *, 0xC8),
            (f32)M2C_FIELD(arg0, s16 *, 0xCA),
            (f32)M2C_FIELD(arg0, s16 *, 0xCC),
            (f32)((f32)M2C_FIELD(arg0, s16 *, 0xD6) / 20.0)) == 0) {
        ((void (*)(void *))func_80034E8C_35A8C)(func_08003148_702918);
    }
    M2C_FIELD(arg0, s16 *, 0xEC) = 0;
    func_080028B4_702084(arg0);

    *(volatile int *)0x80000000 = 1;
}
