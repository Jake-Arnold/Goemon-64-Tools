typedef unsigned int u32;
typedef struct { u32 data[2]; } Gfx;
typedef struct { char header[0x30]; Gfx *display; } Item;
typedef struct { char prefix[0x10]; int x, y, reserved; int w, h, r, g, b, alpha, mode, level, step; } Panel;
typedef struct { char common[0x5C]; Panel data; } Actor;
extern Gfx *D_801D4CE8_667B98;
extern void osWritebackDCache(void *, int);
extern void func_8001136C_11F6C(Actor *);
extern Gfx *func_800108BC_114BC(Gfx *);
extern Gfx *func_800108E4_114E4(Gfx *,int,int,int,int,int,int,int,int);
void func_801CC3F8_65F2A8(Actor *actor, Item *item) {
    int red, green, blue, alpha;
    Panel *p = &actor->data;
    func_8001136C_11F6C(actor);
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
    item->display = D_801D4CE8_667B98;
    D_801D4CE8_667B98 = func_800108BC_114BC(D_801D4CE8_667B98);
    D_801D4CE8_667B98 = func_800108E4_114E4(D_801D4CE8_667B98, p->x, p->y, p->w, p->h, red, green, blue, alpha);
    D_801D4CE8_667B98++;
    osWritebackDCache((void *)((u32)item->display & 0x8FFFFFFF),
        ((u32)D_801D4CE8_667B98 & (0x8FFFFFFF - (u32)item->display) & 0x8FFFFFFF));
}
