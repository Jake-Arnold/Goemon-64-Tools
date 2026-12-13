typedef unsigned int u32;
typedef struct { u32 data[2]; } Gfx;
typedef struct { char header[0x30]; Gfx *display; } Item;
typedef struct { char prefix[0x10]; int x, y, reserved; void *index; int r, g, b, alpha, font; void *handle; int seconds; } Panel;
typedef struct { char common[0x5C]; Panel data; } Actor;
extern Gfx *D_801D4CE8_667B98;
extern void osWritebackDCache(void *, int);
extern void func_80010980_11580(int,int,int,int);
extern Gfx *func_80010B60_11760(Gfx *);
extern Gfx *func_800109A4_115A4(Gfx *,int);
extern Gfx *func_80010E9C_11A9C(Gfx *,int,int,void *);
extern void func_8001136C_11F6C(Actor *);
void func_801CB5C4_65E474(Actor *actor, Item *item) {
    Panel *p = &actor->data;
    func_8001136C_11F6C(actor);
    item->display = D_801D4CE8_667B98;
    func_80010980_11580(p->r, p->g, p->b, p->alpha);
    D_801D4CE8_667B98 = func_80010B60_11760(D_801D4CE8_667B98);
    D_801D4CE8_667B98 = func_800109A4_115A4(D_801D4CE8_667B98, p->seconds);
    D_801D4CE8_667B98 = func_80010E9C_11A9C(D_801D4CE8_667B98, p->x, p->y, p->index);
    D_801D4CE8_667B98++;
    osWritebackDCache((void *)((u32)item->display & 0x8FFFFFFF),
        ((u32)D_801D4CE8_667B98 & (0x8FFFFFFF - (u32)item->display) & 0x8FFFFFFF));
}
