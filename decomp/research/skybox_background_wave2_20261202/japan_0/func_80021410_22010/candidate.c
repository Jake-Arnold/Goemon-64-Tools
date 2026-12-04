/* Adapted from klorfmorf/mnsg@1501fc06273c4e576eb591ba3b35f63d1ad220f4 src/sys/gbg.c, original regional ABI. */
#include "common.h"
#include "gbg_prefix.h"
extern Gfx *g_display_list_head_ptr;
extern void *func_80013D54_14954(u16);
extern void func_80021564_22164(u8 *, u8 *, f32, f32);
extern void func_80021EE4_22AE4(SkyboxBg *);
extern void func_80022744_23344(SkyboxBg *);
void func_80021410_22010(SkyboxBg *gbg)
{
    if (!(gbg->flags & 0x2000)) {
        gSPSegment(g_display_list_head_ptr++, 8, func_80013D54_14954(gbg->wave_no));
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
        func_80021564_22164(gbg->texture_data, gbg->palette_data, gbg->u, gbg->v);
    } else if (gbg->flags & 0x4000) {
        func_80021EE4_22AE4(gbg);
    } else {
        func_80022744_23344(gbg);
    }
}
