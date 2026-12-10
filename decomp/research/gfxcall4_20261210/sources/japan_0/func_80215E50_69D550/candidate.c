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
extern Gfx *func_80215EF4_69D5F4(Gfx *, s32, s32, s32, s32);
extern Gfx *func_8021601C_69D71C(Gfx *, s32, s32, s32, s32);
extern void func_80215EE0_69D5E0(Owner *);
void func_80215E50_69D550(Owner *o, s32 arg) {
    Part *p = &o->part;
    p->alpha = (f32)arg;
    if (p->alpha == 255.0f) {
        func_8021601C_69D71C((Gfx *)p->dl, 0, 0, 0, 255);
        func_80215EE0_69D5E0(o);
    } else {
        func_80215EF4_69D5F4((Gfx *)p->dl, 0, 0, 0, (s32)p->alpha);
    }
}
