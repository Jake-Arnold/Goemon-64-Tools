#include "m2c_types.h"
extern char func_80033898_34498;
extern char func_8021A26C_5D573C;
extern u16 D_8015CC30_15D830;

void func_08001224_6DB0F4(void *arg0, void *arg1) {

void *temp_v0; f32 vec[3];

    vec[0] = 0.0f;
    vec[1] = -15.0f;
    vec[2] = -4.0f;
    temp_v0 = M2C_FIELD(M2C_FIELD(arg0, void **, 0xD8), void **, 0x18);


    ((M2C_UNK (*)(u16, u16, u16, f32 *, f32 *, f32 *)) &func_80033898_34498)(M2C_FIELD(temp_v0, u16 *, 0x14), M2C_FIELD(temp_v0, u16 *, 0x16), M2C_FIELD(temp_v0, u16 *, 0x18), &vec[0], &vec[1], &vec[2]);
    M2C_FIELD(arg1, f32 *, 8) = (f32) (M2C_FIELD(temp_v0, f32 *, 8) + vec[0]);
    M2C_FIELD(arg1, f32 *, 0xC) = (f32) (M2C_FIELD(temp_v0, f32 *, 0xC) + vec[1]);
    M2C_FIELD(arg1, f32 *, 0x10) = (f32) (M2C_FIELD(temp_v0, f32 *, 0x10) + vec[2]);
    if (D_8015CC30_15D830 & 1) {
        ((M2C_UNK (*)(void *, M2C_UNK, M2C_UNK, M2C_UNK, s32)) &func_8021A26C_5D573C)(arg0, 0xFF, 0, 0, 0);
        return;
    }
    ((M2C_UNK (*)(void *, M2C_UNK, M2C_UNK, M2C_UNK, s32)) &func_8021A26C_5D573C)(arg0, 0x40, 0, 0, 0);

    *(volatile s32 *)0x80000000 = 1;
}
