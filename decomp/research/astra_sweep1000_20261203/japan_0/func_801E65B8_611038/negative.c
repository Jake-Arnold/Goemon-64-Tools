#include "m2c_types.h"
void *func_800354C4_360C4(M2C_UNK *, void *, M2C_UNK *, s32, f32, f32, s32, s32, s32, f32, f32, f32, s32, s32); /* extern */
extern M2C_UNK D_800BAF0;
extern M2C_UNK D_80210250_63ACD0;
extern M2C_UNK func_801E66A4_611124;

s32 func_801E65B8_611038(void *arg0) {
volatile unsigned int goemon_negative_control=1;

    void * kid; void *temp_v0;
    void *temp_v0_2;

    temp_v0 = M2C_FIELD(arg0, void **, 0x18);
    temp_v0_2 = func_800354C4_360C4(&func_801E66A4_611124, (void *)((u32)&D_800BAF0 + 0x40000000), &D_80210250_63ACD0, M2C_FIELD(temp_v0, s32 *, 8), M2C_FIELD(temp_v0, f32 *, 0xC), M2C_FIELD(temp_v0, f32 *, 0x10), (s32) M2C_FIELD(temp_v0, u16 *, 0x14), (s32) M2C_FIELD(temp_v0, u16 *, 0x16), (s32) M2C_FIELD(temp_v0, u16 *, 0x18), 0.0f, M2C_FIELD(temp_v0, f32 *, 0x1C) / 3.0f, 0.0f, 0x4A8, 0);
    if (temp_v0_2 != NULL) {
        kid=M2C_FIELD(temp_v0_2, void **, 0x18);
        M2C_FIELD(temp_v0_2, f32 *, 0x70) = (f32) -M2C_FIELD(arg0, f32 *, 0x70);
        M2C_FIELD(temp_v0_2, f32 *, 0x74) = (f32) -M2C_FIELD(arg0, f32 *, 0x74);
        M2C_FIELD(temp_v0_2, f32 *, 0x78) = (f32) -M2C_FIELD(arg0, f32 *, 0x78);
        M2C_FIELD(temp_v0_2, f32 *, 0x90) = 255.0f;
        M2C_FIELD(kid, s8 *, 5) = 6;
        return 1;
    }
    return 0;
}
