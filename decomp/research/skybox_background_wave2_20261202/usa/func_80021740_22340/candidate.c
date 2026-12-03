/* Adapted from klorfmorf/mnsg@1501fc06273c4e576eb591ba3b35f63d1ad220f4 src/sys/gbg.c, original regional ABI. */
#include "common.h"
#include "gbg_prefix.h"
extern Gfx *D_8015C5CC_15D1CC;
extern void *func_800141C4_14DC4(u16);
extern void func_80021894_22494(u8 *, u8 *, f32, f32);
extern void func_80022214_22E14(SkyboxBg *);
extern void func_80022A74_23674(SkyboxBg *);
void func_80021740_22340(SkyboxBg *gbg)
{
    if (!(gbg->flags & 0x2000)) {
        gSPSegment(D_8015C5CC_15D1CC++, 8, func_800141C4_14DC4(gbg->wave_no));
        gbg->texture_data = (u8 *)0x08000000;
    }
    if (gbg->texture_data == (u8 *)-1) {
        *(volatile int *)-1 = 0;
    }
    gbg->bits_per_pixel = 8;
    if (gbg->flags & 4) {
        gbg->bits_per_pixel = 4;
    } else if (!(gbg->flags & 8)) {
        gbg->bits_per_pixel = 16;
    }
    if (!(gbg->flags & 0x2000)) {
        gbg->palette_data = gbg->texture_data + gbg->texture_width * gbg->texture_height * gbg->bits_per_pixel / 8;
    }
    if (gbg->flags & 0x8000) {
        func_80021894_22494(gbg->texture_data, gbg->palette_data, gbg->u, gbg->v);
    } else if (gbg->flags & 0x4000) {
        func_80022214_22E14(gbg);
    } else {
        func_80022A74_23674(gbg);
    }
}
