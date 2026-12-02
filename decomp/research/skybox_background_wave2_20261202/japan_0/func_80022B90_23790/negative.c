/* Adapted from klorfmorf/mnsg@1501fc06273c4e576eb591ba3b35f63d1ad220f4 src/sys/gbg.c, original regional ABI. */
#include "common.h"
#include "gbg_prefix.h"
extern Gfx *g_display_list_head_ptr;
extern Gfx D_80072BD0_737D0[];
void func_80022B90_23790(SkyboxBg *gbg)
{
    gSPDisplayList(g_display_list_head_ptr++, D_80072BD0_737D0);
    if (gbg->flags & 0x10) {
        gDPSetPrimColor(g_display_list_head_ptr++, 0, 0, 255, 255, 255, gbg->alpha);
        gDPSetRenderMode(g_display_list_head_ptr++, G_RM_XLU_SURF, G_RM_XLU_SURF2);
        if (gbg->flags & 0x20) {
            gDPSetCombineLERP(g_display_list_head_ptr++, 0, 0, 0, TEXEL0, TEXEL0, 0, PRIMITIVE, 0, 0, 0, 0, TEXEL0, TEXEL0, 0, PRIMITIVE, 0);
            gDPSetAlphaCompare(g_display_list_head_ptr++, G_AC_THRESHOLD);
            gDPSetBlendColor(g_display_list_head_ptr++, 0, 0, 0, 1);
        } else {
            gDPSetCombineLERP(g_display_list_head_ptr++, 0, 0, 0, TEXEL0, 0, 0, 0, PRIMITIVE, 0, 0, 0, TEXEL0, 0, 0, 0, PRIMITIVE);
        }
    } else if (gbg->flags & 0x20) {
        gDPSetRenderMode(g_display_list_head_ptr++, G_RM_TEX_EDGE, G_RM_TEX_EDGE2);
        gDPSetAlphaCompare(g_display_list_head_ptr++, G_AC_THRESHOLD);
        gDPSetBlendColor(g_display_list_head_ptr++, 0, 0, 0, 1);
    }
    gDPSetTextureFilter(g_display_list_head_ptr++, G_TF_BILERP);
    if (gbg->flags & 1) {
        if (gbg->flags & 8) {
            gDPLoadTLUT_pal256(g_display_list_head_ptr++, gbg->palette_data);
        } else {
            gDPLoadTLUT_pal16(g_display_list_head_ptr++, 0, gbg->palette_data);
        }
    } else {
        gDPSetTextureLUT(g_display_list_head_ptr++, G_TT_NONE);
    }
}
