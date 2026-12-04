#include "m2c_types.h"
void *func_80035558_36158(void *, M2C_UNK *, M2C_UNK, M2C_UNK, f32, f32, f32, s32, s32, s32, f32, f32, f32, s32, s32); /* extern */
M2C_UNK func_801D88EC_60336C(void *, M2C_UNK *);    /* extern */
M2C_UNK func_801E7020_611AA0(void *);               /* extern */
extern M2C_UNK D_8020F948_63A3C8;
extern M2C_UNK D_80210550_63AFD0;
extern M2C_UNK func_801E8404_612E84;

void *func_801E7DE0_612860(void *parent, f32 arg1, u8 arg2, f32 arg3, f32 arg4, f32 arg5, f32 arg6, f32 arg7, f32 arg8) {
volatile unsigned int goemon_negative_control=1;


    void *temp_v0;

    temp_v0 = func_80035558_36158(parent, &func_801E8404_612E84, 0, 0, arg3, arg4, arg5, 0x8000, 0x8000, 0x8000, arg1, arg1, arg1, 0x4AC, 0);
    if (temp_v0 != NULL) {
        M2C_FIELD(temp_v0, f32 *, 0x70) = arg6;
        M2C_FIELD(temp_v0, f32 *, 0x74) = arg7;
        M2C_FIELD(temp_v0, f32 *, 0x78) = arg8;
        M2C_FIELD(temp_v0, s32 *, 0x90) = 0x20;
        M2C_FIELD(temp_v0, s32 *, 0x94) = 0x20;
        M2C_FIELD(temp_v0, s32 *, 0x98) = 0xC0;
        M2C_FIELD(temp_v0, s32 *, 0x9C) = 0;
        M2C_FIELD(temp_v0, s32 *, 0xA0) = 6;
        M2C_FIELD(temp_v0, s32 *, 0xA4) = (s32) arg2;
        M2C_FIELD(temp_v0, M2C_UNK **, 0xA8) = &D_80210550_63AFD0;

        func_801E7020_611AA0(temp_v0);
        func_801D88EC_60336C(temp_v0, &D_8020F948_63A3C8);
    }
    return temp_v0;
}
