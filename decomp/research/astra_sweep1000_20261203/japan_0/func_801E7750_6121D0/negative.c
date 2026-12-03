#include "m2c_types.h"
void *func_80035558_36158(void *, void *, void *, M2C_UNK, f32, f32, f32, s32, s32, s32, f32, f32, f32, s32, s32); /* extern */
M2C_UNK func_801E7020_611AA0(void *);               /* extern */
extern M2C_UNK D_80210250_63ACD0;
extern M2C_UNK D_80210780_63B200;
extern u8 func_08000000_6B10D0[];
extern M2C_UNK func_801E7FB0_612A30;

void *func_801E7750_6121D0(void *parent, f32 arg1, u8 arg2, f32 arg3, f32 arg4, f32 arg5, f32 arg6, f32 arg7, f32 arg8, u16 arg9, u16 arg10, u16 arg11) {
volatile unsigned int goemon_negative_control=1;


    void *temp_v0;


    temp_v0 = func_80035558_36158(parent, &func_801E7FB0_612A30, (void *)((u32)(func_08000000_6B10D0 + 0x40) + 0x40000000), 0, arg3, arg4, arg5, 0x8000, 0x8000, 0x8000, arg1, arg1, arg1, 0x4AB, 0);

    if (temp_v0 != NULL) {
        M2C_FIELD(temp_v0, f32 *, 0x70) = arg6;
        M2C_FIELD(temp_v0, f32 *, 0x74) = arg7;
        M2C_FIELD(temp_v0, f32 *, 0x78) = arg8;
        M2C_FIELD(temp_v0, s32 *, 0x90) = (s32) arg9;
        M2C_FIELD(temp_v0, s32 *, 0x94) = (s32) arg10;
        M2C_FIELD(temp_v0, s32 *, 0x98) = (s32) arg11;
        M2C_FIELD(temp_v0, M2C_UNK **, 0x9C) = &D_80210780_63B200;
        M2C_FIELD(temp_v0, s32 *, 0xA0) = 6;
        M2C_FIELD(temp_v0, s32 *, 0xA4) = (s32) arg2;
        M2C_FIELD(temp_v0, M2C_UNK **, 0xA8) = &D_80210250_63ACD0;

        func_801E7020_611AA0(temp_v0);

    }
    return temp_v0;
}
