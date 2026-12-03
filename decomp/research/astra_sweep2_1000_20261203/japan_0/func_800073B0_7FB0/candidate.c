#include "m2c_types.h"
extern s32 osViGetNextFramebuffer(void);
extern s32 osViGetCurrentFramebuffer(void);

s32 func_800073B0_7FB0(s32 arg0) {
    u32 pad[3];
    s32 sp18;

    if (arg0) {
        sp18 = osViGetCurrentFramebuffer();
        if (osViGetNextFramebuffer()!=sp18) {
            return 0;
        } else {
            return arg0;
        }
    }
    return 0;
}
