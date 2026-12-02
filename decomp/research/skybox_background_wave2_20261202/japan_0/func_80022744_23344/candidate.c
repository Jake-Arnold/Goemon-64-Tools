/* Adapted from klorfmorf/mnsg@1501fc06273c4e576eb591ba3b35f63d1ad220f4 src/sys/gbg.c, original regional ABI. */
#include "common.h"
#include "gbg_prefix.h"
extern void func_80022B90_23790(SkyboxBg *);
extern void func_80022AC4_236C4(int, int, int, int, int, int, SkyboxBg *);
void func_80022744_23344(SkyboxBg *gbg)
{
    int x = gbg->x;
    int y = gbg->y;
    int u = gbg->u;
    int v = gbg->v;
    int rows = 2048 / (int)gbg->w;
    int row;
    int n;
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
    func_80022B90_23790(gbg);
    if (gbg->texture_height < (int)gbg->h + v) {
        for (row = v; row < gbg->texture_height; row += rows, y += rows) {
            if (gbg->texture_height < row + rows) {
                func_80022AC4_236C4(x, y, u, row, (int)gbg->w, rows - (row + rows - gbg->texture_height), gbg);
                v -= row + rows - gbg->texture_height;
                y -= row + rows - gbg->texture_height;
            } else {
                func_80022AC4_236C4(x, y, u, row, (int)gbg->w, rows, gbg);
            }
        }
        for (row = 0; row < (int)gbg->h + v - gbg->texture_height; row += rows, y += rows) {
            func_80022AC4_236C4(x, y, u, row, (int)gbg->w, rows, gbg);
        }
    } else {
        for (row = v; row < (int)gbg->h + v; row += rows, y += rows) {
            func_80022AC4_236C4(x, y, u, row, (int)gbg->w, rows, gbg);
        }
    }
}
