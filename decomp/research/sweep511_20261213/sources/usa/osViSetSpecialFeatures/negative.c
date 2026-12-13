#include <PR/os.h>
#include <PR/os_internal.h>

typedef struct {
    u16 dirty;
    u8 reserved[6];
    OSViMode *mode;
    u32 control;
} VideoState;
extern VideoState *D_8007A304_7AF04;

void osViSetSpecialFeatures(u32 options) {
    register u32 mask = __osDisableInt();
    if (options & 1) D_8007A304_7AF04->control |= 7;
    if (options & 2) D_8007A304_7AF04->control &= ~8;
    if (options & 4) D_8007A304_7AF04->control |= 4;
    if (options & 8) D_8007A304_7AF04->control &= ~4;
    if (options & 0x10) D_8007A304_7AF04->control |= 0x10;
    if (options & 0x20) D_8007A304_7AF04->control &= ~0x10;
    if (options & 0x40) {
        D_8007A304_7AF04->control |= 0x10000;
        D_8007A304_7AF04->control &= ~0x300;
    }
    if (options & 0x80) {
        D_8007A304_7AF04->control &= ~0x10000;
        D_8007A304_7AF04->control |= D_8007A304_7AF04->mode->comRegs.ctrl & 0x300;
    }
    D_8007A304_7AF04->dirty |= 8;
    __osRestoreInt(mask);
}
