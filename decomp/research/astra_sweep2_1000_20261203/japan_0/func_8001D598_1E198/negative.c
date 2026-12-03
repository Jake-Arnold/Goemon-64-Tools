#include "m2c_types.h"
extern f64 D_800812E8_81EE8;
extern s32 D_8016E1D8_16EDD8;

s32 func_8001D598_1E198(s32 arg0) {
    f32 temp_f0;
    s32 temp_f6;
    s32 temp_hi;

    D_8016E1D8_16EDD8 = (s32) ((D_8016E1D8_16EDD8 * 0x17) + 0x928) % 4535;
    temp_f0 = (f32) ((f64) D_8016E1D8_16EDD8 * D_800812E8_81EE8 * (f64) arg0);
    return (u16)(u32)temp_f0;
}
