#include "m2c_types.h"
extern s8 D_3ADB2[];
extern s32 D_800548DC_554DC;
extern s32 D_8015C5C8_15D1C8;

s32 func_801D4BF4_5FFFD4(f32 *arg0, f32 arg1) {
    if (D_800548DC_554DC == 2) {
        if (*(s16*)(D_3ADB2+D_8015C5C8_15D1C8) != 0) {
            *arg0 += arg1;
        } else {*arg0 -= arg1;}
        return 0;
    }
    return 1;
}
