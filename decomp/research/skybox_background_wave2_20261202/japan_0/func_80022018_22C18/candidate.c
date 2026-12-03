/* Unverified Japan-0 candidate, adapted from klorfmorf/mnsg gbg.c at
 * 1501fc06273c4e576eb591ba3b35f63d1ad220f4. */
#include "common.h"
#include "gbg_prefix.h"
extern void func_800221D0_22DD0(int, int, int, int, int, int, SkyboxBg *);
void func_80022018_22C18(int x, int y, int u, int v, int width, int height, SkyboxBg *gbg)
{
    int diff, n;
    if (u < 0) {
        n = -u / gbg->texture_width + 1;
        u += n * gbg->texture_width;
    }
    u %= gbg->texture_width;
    if (v < 0) {
        n = -v / gbg->texture_height + 1;
        v += n * gbg->texture_height;
    }
    v %= gbg->texture_height;
    if (x < gbg->min_x) {
        diff = gbg->min_x - x;
        x = gbg->min_x;
        u += diff;
        width -= diff;
    }
    if (x < gbg->max_x) {
        if (!(x + width < gbg->max_x)) {
            width = gbg->max_x - x;
        }
        if (y < gbg->min_y) {
            diff = gbg->min_y - y;
            y = gbg->min_y;
            v += diff;
            height -= diff;
        }
        if (y < gbg->max_y) {
            if (!(y + height < gbg->max_y)) {
                height = gbg->max_y - y;
            }
            func_800221D0_22DD0(x, y, u, v, width, height, gbg);
        }
    }
}
