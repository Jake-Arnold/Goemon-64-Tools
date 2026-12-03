#include "m2c_types.h"
M2C_UNK func_80033898_34498(u16, u16, u16, f32 *, f32 *, f32 *); /* extern */
M2C_UNK func_801EE228_5AA138(void *, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32, s32); /* extern */

void func_801EFA18_5AB928(void *arg0, void *arg1) {
    void *temp_v0;
    f32 sp38;
    f32 sp34;
    f32 sp30;

    temp_v0 = M2C_FIELD(arg1, void **, 0x18);
    sp38 = 0.0f;
    sp34 = 0.0f;
    sp30 = 8.0f;
    func_80033898_34498(M2C_FIELD(temp_v0, u16 *, 0x14), M2C_FIELD(temp_v0, u16 *, 0x16), M2C_FIELD(temp_v0, u16 *, 0x18), &sp38, &sp34, &sp30);
    M2C_FIELD(arg0, f32 *, 0x6C) = sp38;
    M2C_FIELD(arg0, f32 *, 0x70) = sp34;
    M2C_FIELD(arg0, f32 *, 0x74) = sp30;
    M2C_FIELD(arg0, s16 *, 0x62) = 0x3C;
    M2C_FIELD(arg0, s16 *, 0x68) = 1;
    func_801EE228_5AA138(arg0, 2, -1, 0x1A, 0x32, 0, 0);

    *(volatile s32 *)0x80000000 = 1;
}
