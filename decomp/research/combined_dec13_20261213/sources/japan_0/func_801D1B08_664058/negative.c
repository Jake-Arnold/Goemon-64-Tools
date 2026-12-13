typedef unsigned int u32;
typedef struct { u32 data[2]; } Gfx;
typedef struct { char header[0x30]; Gfx *display; } Item;
typedef struct { char prefix[0x10]; int x, y, reserved; int w, h, r, g, b, alpha, mode, level, step; } Panel;
typedef struct { char common[0x5C]; Panel data; } Actor;
extern Gfx *D_801DA2F8_66C848;
extern void osWritebackDCache(void *, int);
extern void func_80010EF8_11AF8(Actor *);
extern Gfx *func_8001067C_1127C(Gfx *);
extern Gfx *func_800106A4_112A4(Gfx *,int,int,int,int,int,int,int,int);
void func_801D1B08_664058(Actor *actor, Item *item) {
    int red, green, blue, alpha;
    Panel *p = &actor->data;
    func_80010EF8_11AF8(actor);
    switch (p->mode) {
    default:
        red = p->r;
        green = p->g;
        blue = p->b;
        alpha = p->alpha;
        break;
    case 1:
        p->level += p->step;
        if ((unsigned short)(p->level + p->step) >= 256) p->step = -p->step;
        red = (p->r * p->level) >> 8;
        green = (p->g * p->level) >> 8;
        blue = (p->b * p->level) >> 0x9;
        alpha = p->alpha;
        break;
    }
    item->display = D_801DA2F8_66C848;
    D_801DA2F8_66C848 = func_8001067C_1127C(D_801DA2F8_66C848);
    D_801DA2F8_66C848 = func_800106A4_112A4(D_801DA2F8_66C848, p->x, p->y, p->w, p->h, red, green, blue, alpha);
    D_801DA2F8_66C848++;
    osWritebackDCache((void *)((u32)item->display & 0x8FFFFFFF),
        ((u32)D_801DA2F8_66C848 & (0x8FFFFFFF - (u32)item->display) & 0x8FFFFFFF));
}
