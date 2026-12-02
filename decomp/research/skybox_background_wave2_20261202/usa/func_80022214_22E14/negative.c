/* Unverified USA candidate, adapted from klorfmorf/mnsg gbg.c at
 * 1501fc06273c4e576eb591ba3b35f63d1ad220f4. */
#include "common.h"
#include "gbg_prefix.h"
extern void func_80022EC0_23AC0(SkyboxBg *);
extern void func_80022348_22F48(int, int, int, int, int, int, SkyboxBg *);
void func_80022214_22E14(SkyboxBg *gbg)
{
    int x = gbg->x;
    int top = gbg->y;
    int u = gbg->u;
    int v = gbg->v;
    int next;
    int rows = 1024.0f / gbg->w;
    int y;
    func_80022EC0_23AC0(gbg);
    for (y = top; y < (int)gbg->h + top; y += rows) {
        next = y + rows;
        if ((int)gbg->h + top < next) {
            rows = (int)gbg->h + top - y;
            next = y + rows;
        }
        func_80022348_22F48(x, y, u, v, (int)gbg->w, rows, gbg);
        v += rows;
    }
}
