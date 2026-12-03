/* Adapted from klorfmorf/mnsg@1501fc06273c4e576eb591ba3b35f63d1ad220f4 src/sys/gbg.c, original regional ABI. */
#include "common.h"
#include "gbg_prefix.h"
extern Gfx *D_8015C5CC_15D1CC;
extern Gfx D_8006D0F0_6DCF0[];
void func_80022EC0_23AC0(SkyboxBg *gbg)
{
    gSPDisplayList(D_8015C5CC_15D1CC++, D_8006D0F0_6DCF0);
    if (gbg->flags & 0x10) {
        gDPSetPrimColor(D_8015C5CC_15D1CC++, 0, 0, 255, 255, 255, gbg->alpha);
        gDPSetRenderMode(D_8015C5CC_15D1CC++, G_RM_XLU_SURF, G_RM_XLU_SURF2);
        if (gbg->flags & 0x20) {
            gDPSetCombineLERP(D_8015C5CC_15D1CC++, 0, 0, 0, TEXEL0, TEXEL0, 0, PRIMITIVE, 0, 0, 0, 0, TEXEL0, TEXEL0, 0, PRIMITIVE, 0);
            gDPSetAlphaCompare(D_8015C5CC_15D1CC++, G_AC_THRESHOLD);
            gDPSetBlendColor(D_8015C5CC_15D1CC++, 0, 0, 0, 1);
        } else {
            gDPSetCombineLERP(D_8015C5CC_15D1CC++, 0, 0, 0, TEXEL0, 0, 0, 0, PRIMITIVE, 0, 0, 0, TEXEL0, 0, 0, 0, PRIMITIVE);
        }
    } else if (gbg->flags & 0x20) {
        gDPSetRenderMode(D_8015C5CC_15D1CC++, G_RM_TEX_EDGE, G_RM_TEX_EDGE2);
        gDPSetAlphaCompare(D_8015C5CC_15D1CC++, G_AC_THRESHOLD);
        gDPSetBlendColor(D_8015C5CC_15D1CC++, 0, 0, 0, 1);
    }
    gDPSetTextureFilter(D_8015C5CC_15D1CC++, G_TF_BILERP);
    if (gbg->flags & 1) {
        if (gbg->flags & 8) {
            gDPLoadTLUT_pal256(D_8015C5CC_15D1CC++, gbg->palette_data);
        } else {
            gDPLoadTLUT_pal16(D_8015C5CC_15D1CC++, 0, gbg->palette_data);
        }
    } else {
        gDPSetTextureLUT(D_8015C5CC_15D1CC++, G_TT_NONE);
    }
}
