/* Unverified Japan-0 candidate, adapted from klorfmorf/mnsg gbg.c at
 * 1501fc06273c4e576eb591ba3b35f63d1ad220f4. */
#include "common.h"
extern Gfx *g_display_list_head_ptr;
extern s32 D_80072C38_73838, D_80072C3C_7383C;
extern s32 D_80072C40_73840, D_80072C44_73844;
extern void func_80021868_22468(u8 *, f32, f32, int, int, int, int);

void func_80021564_22164(u8 *texture, u8 *palette, f32 u, f32 v)
{
    f32 frac = u - (int)u;
    f32 tex_u, tex_v;
    int x, y, width, height;

    if (u < 0.0f) {
        u += (-(int)u / 1280 + 1) * 640.0f * 2;
        u = u + frac;
    }
    if (1280.0f <= u) {
        u = (int)u % 1280;
        u = u + frac;
    }
    if (240.0f < v) {
        v = 240.0f;
    } else if (v < 0.0f) {
        v = 0.0f;
    }
    gDPLoadTLUT_pal256(g_display_list_head_ptr++, palette);
    tex_v = v / 2;
    for (y = D_80072C3C_7383C; y < D_80072C44_73844; y += 20, tex_v += 10.0f) {
        if (D_80072C44_73844 - 24 < y) {
            height = (D_80072C44_73844 - y + 1) / 2;
        } else {
            height = 12;
        }
        for (x = D_80072C38_73838, tex_u = u / 2; x < D_80072C40_73840; x += 326) {
            if (D_80072C40_73840 - 328 < x) {
                width = (D_80072C40_73840 - x + 1) / 2;
            } else {
                width = 164;
            }
            func_80021868_22468(texture, tex_u, tex_v, width, height, x, y);
            tex_u += width - 1;
        }
    }
}
