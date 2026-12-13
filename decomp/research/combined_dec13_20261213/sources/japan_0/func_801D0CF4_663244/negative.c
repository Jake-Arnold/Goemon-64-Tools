typedef unsigned int u32;
typedef struct { u32 data[2]; } Gfx;
typedef struct { char header[0x30]; Gfx *display; } Item;
typedef struct { char prefix[0x10]; int x, y, reserved; void *index; int r, g, b, alpha, font; void *handle; int seconds; } Panel;
typedef struct { char common[0x5C]; Panel data; } Actor;
extern Gfx *D_801DA2F8_66C848;
extern void osWritebackDCache(void *, int);
extern void func_80010740_11340(int,int,int,int);
extern Gfx *func_800108F0_114F0(Gfx *);
extern Gfx *func_80010764_11364(Gfx *,int);
extern Gfx *func_80010C00_11800(Gfx *,int,int,void *);
extern void func_80010EF8_11AF8(Actor *);
void func_801D0CF4_663244(Actor *actor, Item *item) {
    Panel *p = &actor->data;
    func_80010EF8_11AF8(actor);
    item->display = D_801DA2F8_66C848;
    func_80010740_11340(p->r, p->g, p->b, p->alpha);
    D_801DA2F8_66C848 = func_800108F0_114F0(D_801DA2F8_66C848);
    D_801DA2F8_66C848 = func_80010764_11364(D_801DA2F8_66C848, p->seconds);
    D_801DA2F8_66C848 = func_80010C00_11800(D_801DA2F8_66C848, p->x, p->y, p->index);
    D_801DA2F8_66C848++;
    osWritebackDCache((void *)((u32)item->display & 0x8FFFFFFF),
        ((u32)D_801DA2F8_66C848 & (0x8FFFFFFF - (u32)item->display) & 0x8FFFFFFF));
}
