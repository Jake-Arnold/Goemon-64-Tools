#include "m2c_types.h"
M2C_UNK func_80013DA8_149A8(void *);                /* extern */
void *func_80035B5C_3675C(void *, M2C_UNK, M2C_UNK);        /* extern */
extern M2C_UNK D_801F3B48_662038;
extern f32 D_801F44E4_6629D4;

void func_801D1314_63F804(void *arg0, s32 arg1, f32 arg2, u16 arg3) {
    void *temp_v0; f32 scale;

    temp_v0 = func_80035B5C_3675C(arg0, 2, 1);
    if (temp_v0 != NULL) {
    scale=D_801F44E4_6629D4;
        M2C_FIELD(temp_v0, s8 *, 5) = 7;
        M2C_FIELD(temp_v0, s32 *, 0x2C) = (s32) (arg1 + 0x40000000);
        M2C_FIELD(temp_v0, M2C_UNK **, 0x30) = &D_801F3B48_662038;
        M2C_FIELD(temp_v0, s8 *, 0x65) = 0;
        M2C_FIELD(temp_v0, f32 *, 8) = 0.0f;
        M2C_FIELD(temp_v0, f32 *, 0xC) = 0.0f;
        M2C_FIELD(temp_v0, f32 *, 0x10) = arg2;
        M2C_FIELD(temp_v0, s16 *, 0x14) = 0;
        M2C_FIELD(temp_v0, s16 *, 0x16) = 0;
        M2C_FIELD(temp_v0, s16 *, 0x18) = 0;
        M2C_FIELD(temp_v0, f32 *, 0x1C) = scale;
        M2C_FIELD(temp_v0, f32 *, 0x20) = scale;
        M2C_FIELD(temp_v0, f32 *, 0x24) = scale;
        M2C_FIELD(temp_v0, u16 *, 0x34) = arg3;
        M2C_FIELD(temp_v0, s16 *, 0x3C) = 0;
        M2C_FIELD(temp_v0, s16 *, 0x4C) = 0;
        M2C_FIELD(temp_v0, s16 *, 0x54) = 0;
        M2C_FIELD(temp_v0, s16 *, 0x5C) = 0;
        func_80013DA8_149A8(temp_v0);
    }
}
