/* Unverified Japan-0 candidate, adapted from klorfmorf/mnsg gbg.c at
 * 1501fc06273c4e576eb591ba3b35f63d1ad220f4. */
#include "common.h"
#include "gbg_prefix.h"
extern void func_80022B90_23790(SkyboxBg *);
extern void func_80022018_22C18(int, int, int, int, int, int, SkyboxBg *);
void func_80021EE4_22AE4(SkyboxBg *gbg)
{
    int x = gbg->x;
    int top = gbg->y;
    int u = gbg->u;
    int v = gbg->v;
    int next;
    int rows = 2048.0f / gbg->w;
    int y;
    func_80022B90_23790(gbg);
    for (y = top; y < (int)gbg->h + top; y += rows) {
        next = y + rows;
        if ((int)gbg->h + top < next) {
            rows = (int)gbg->h + top - y;
            next = y + rows;
        }
        func_80022018_22C18(x, y, u, v, (int)gbg->w, rows, gbg);
        v += rows;
    }
}
