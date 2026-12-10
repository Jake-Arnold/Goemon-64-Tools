#include <ultra64.h>
typedef struct {
    u8 pre[0x24];
    f32 alpha;
    u8 gap[0x10];
    u8 dl[0x20];
} Part;
typedef struct {
    u8 pre[0x5C];
    Part part;
} Owner;
extern Gfx *func_802110FC_698AFC(Gfx *, s32, s32, s32, s32);
extern Gfx *func_80211224_698C24(Gfx *, s32, s32, s32, s32);
extern void func_802110E8_698AE8(Owner *);
void func_80211058_698A58(Owner *o, s32 arg) {
    Part *p = &o->part;
    p->alpha = (f32)arg;
    if (p->alpha == 255.0f) {
        func_80211224_698C24((Gfx *)p->dl, 0, 0, 0, 254);
        func_802110E8_698AE8(o);
    } else {
        func_802110FC_698AFC((Gfx *)p->dl, 0, 0, 0, (s32)p->alpha);
    }
}
