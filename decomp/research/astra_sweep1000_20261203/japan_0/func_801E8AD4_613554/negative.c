#include "m2c_types.h"
void *func_80034A48_35648(M2C_UNK *, M2C_UNK);      /* extern */
extern void *D_80214634_63F0B4;
extern void *D_80214638_63F0B8;
extern unsigned char func_801E8B4C_6135CC[];
extern unsigned char func_801E96A8_614128[];

void *func_801E8AD4_613554(u8 arg0) {
volatile unsigned int goemon_negative_control=1;


    void *temp_v0;
    void *temp_v0_2;

    temp_v0 = func_80034A48_35648(&func_801E8B4C_6135CC, 0);
    if (temp_v0 != NULL) {
        D_80214634_63F0B4 = temp_v0;
        M2C_FIELD(temp_v0, s32 *, 0x90) = (s32) arg0;
        M2C_FIELD(temp_v0, f32 *, 0x94) = 0.0f;
        M2C_FIELD(temp_v0, f32 *, 0x98) = 0.0f;
    }

    temp_v0_2 = func_80034A48_35648(&func_801E96A8_614128, 0);
    if (temp_v0_2 != NULL) {
        D_80214638_63F0B8 = temp_v0_2;
    }
    return temp_v0;
}
