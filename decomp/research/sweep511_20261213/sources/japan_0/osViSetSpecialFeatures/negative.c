#include <PR/os.h>
#include <PR/os_internal.h>

typedef struct {
    u16 dirty;
    u8 reserved[6];
    OSViMode *mode;
    u32 control;
} VideoState;
extern VideoState *__osViNext;

void osViSetSpecialFeatures(u32 options) {
    register u32 mask = __osDisableInt();
    if (options & 1) __osViNext->control |= 7;
    if (options & 2) __osViNext->control &= ~8;
    if (options & 4) __osViNext->control |= 4;
    if (options & 8) __osViNext->control &= ~4;
    if (options & 0x10) __osViNext->control |= 0x10;
    if (options & 0x20) __osViNext->control &= ~0x10;
    if (options & 0x40) {
        __osViNext->control |= 0x10000;
        __osViNext->control &= ~0x300;
    }
    if (options & 0x80) {
        __osViNext->control &= ~0x10000;
        __osViNext->control |= __osViNext->mode->comRegs.ctrl & 0x300;
    }
    __osViNext->dirty |= 8;
    __osRestoreInt(mask);
}
