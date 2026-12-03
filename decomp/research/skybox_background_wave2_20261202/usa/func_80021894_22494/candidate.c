/* Unverified USA candidate, adapted from klorfmorf/mnsg gbg.c at
 * 1501fc06273c4e576eb591ba3b35f63d1ad220f4. */
#include "common.h"
extern Gfx *D_8015C5CC_15D1CC;
extern s32 D_8006D158_6DD58, D_8006D15C_6DD5C;
extern s32 D_8006D160_6DD60, D_8006D164_6DD64;
extern void func_80021B98_22798(u8 *, f32, f32, int, int, int, int);

void func_80021894_22494(u8 *texture, u8 *palette, f32 u, f32 v)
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
    gDPLoadTLUT_pal256(D_8015C5CC_15D1CC++, palette);
    tex_v = v / 2;
    for (y = D_8006D15C_6DD5C; y < D_8006D164_6DD64; y += 20, tex_v += 10.0f) {
        if (D_8006D164_6DD64 - 24 < y) {
            height = (D_8006D164_6DD64 - y + 1) / 2;
        } else {
            height = 12;
        }
        for (x = D_8006D158_6DD58, tex_u = u / 2; x < D_8006D160_6DD60; x += 326) {
            if (D_8006D160_6DD60 - 328 < x) {
                width = (D_8006D160_6DD60 - x + 1) / 2;
            } else {
                width = 164;
            }
            func_80021B98_22798(texture, tex_u, tex_v, width, height, x, y);
            tex_u += width - 1;
        }
    }
}
