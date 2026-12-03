#include "m2c_types.h"
extern s8 D_3ADB2[];
extern s32 D_80054B5C_5575C;
extern s32 g_system_ptr;

s32 func_801DA314_604D94(f32 *arg0, f32 arg1) {
    if (D_80054B5C_5575C == 1) {
        if (*(s16*)(D_3ADB2+g_system_ptr) != 0) {
            *arg0 += arg1;
        } else {*arg0 -= arg1;}
        return 0;
    }
    return 1;
}
