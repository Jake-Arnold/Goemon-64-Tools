#include "m2c_types.h"
void func_8002A43C_2B03C(void *,s32);                   /* extern */
extern s32 D_8016E740_16F340;
extern s32 D_8016E744_16F344;

s32 func_801D98A8_604328(void *arg0, s32 arg1, void *arg2, f32 arg3) {
    void *temp_v1;

    if (D_8016E740_16F340 == 0) {
        { *(volatile s32 *)0x80000000 = 1; } return 0;
    }
    if (D_8016E744_16F344 == 0) {
        return 0;
    }
    if (arg2 == NULL) {
        return 0;
    }
    if (arg1 == 0) {
        return 0;
    }
    if (arg0 == NULL) {
        return 0;
    }
    temp_v1 = M2C_FIELD(arg2, void **, 0x18);
    M2C_FIELD(arg0, f32 *, 0) = (f32) M2C_FIELD(temp_v1, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 4) = (f32) (M2C_FIELD(temp_v1, f32 *, 0xC) + arg3);
    M2C_FIELD(arg0, f32 *, 8) = (f32) M2C_FIELD(temp_v1, f32 *, 0x10);
    M2C_FIELD(arg0, f32 *, 0xC) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x10) = -1.0f;
    M2C_FIELD(arg0, f32 *, 0x14) = 0.0f;

    func_8002A43C_2B03C(arg0,arg1);
    if (M2C_FIELD(arg0, s16 *, 0x38) == 0x7FFF) {

        M2C_FIELD(temp_v1, f32 *, 0xC) += M2C_FIELD(arg0, f32 *, 0x1C);
        return 1;
    }
    return 0;
}
