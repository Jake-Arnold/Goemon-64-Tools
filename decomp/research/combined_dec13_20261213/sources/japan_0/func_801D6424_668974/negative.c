typedef unsigned int u32;
typedef struct { u32 data[2]; } Gfx;
typedef struct { char header[0x30]; Gfx *display; } Item;
typedef struct { char prefix[0x10]; int x, y, reserved; int index; int r, g, b, alpha, font; void *handle; int seconds; } Panel;
typedef struct { char common[0x5C]; Panel data; } Actor;
extern Gfx *D_801DA2F8_66C848;
extern void osWritebackDCache(void *, int);
extern void func_80010740_11340(int,int,int,int);
extern Gfx *func_800108F0_114F0(Gfx *);
extern Gfx *func_80010764_11364(Gfx *,int);
extern Gfx *func_80010C00_11800(Gfx *,int,int,void *);
extern void func_80010EF8_11AF8(Actor *);
extern Gfx *func_80010D20_11920(Gfx *,int,int,int,int);
extern unsigned char D_801D904C_66B59C[];
void func_801D6424_668974(Actor *actor, Item *item) {
    Panel *p = &actor->data;
    func_80010EF8_11AF8(actor);
    item->display = D_801DA2F8_66C848;
    D_801DA2F8_66C848 = func_800108F0_114F0(D_801DA2F8_66C848);
    func_80010740_11340(6, 8, 1, 1);
    D_801DA2F8_66C848 = func_80010C00_11800(D_801DA2F8_66C848, p->x + 31, p->y + 130, D_801D904C_66B59C);
    if (p->index < 10) {
        func_80010740_11340(10, 10, 0, 4);
        D_801DA2F8_66C848 = func_80010D20_11920(D_801DA2F8_66C848, p->x + 47, p->y + 192, p->index, 1);
    } else {
        func_80010740_11340(8, 10, 0, 4);
        D_801DA2F8_66C848 = func_80010D20_11920(D_801DA2F8_66C848, p->x + 45, p->y + 192, p->index, 0xb);
    }
    D_801DA2F8_66C848++;
    osWritebackDCache((void *)((u32)item->display & 0x8FFFFFFF),
        ((u32)D_801DA2F8_66C848 & (0x8FFFFFFF - (u32)item->display) & 0x8FFFFFFF));
}
