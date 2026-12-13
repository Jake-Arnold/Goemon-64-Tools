typedef unsigned int u32;
typedef struct { u32 data[2]; } Gfx;
typedef struct { char header[0x30]; Gfx *display; } Item;
typedef struct { char prefix[0x10]; int x, y, reserved, index, r, g, b, alpha, font; void *handle; int seconds; } Panel;
typedef struct { char common[0x5C]; Panel data; } Actor;
extern Gfx *D_801D4CE8_667B98;
extern void osWritebackDCache(void *, int);
extern void func_80010980_11580(int,int,int,int);
extern Gfx *func_80010B60_11760(Gfx *);
extern Gfx *func_800109A4_115A4(Gfx *,int);
extern Gfx *func_80010E9C_11A9C(Gfx *,int,int,void *);
extern void func_8001136C_11F6C(Actor *);
extern int func_80010358_10F58(void *);
extern void func_800105AC_111AC(void *);
extern void func_800106F0_112F0(void *,int,int,int,int,void *,int,int);
extern void *D_801E9970_67C820;
extern unsigned char *D_801D3528_6663D8, *D_801D352C_6663DC;
void func_801D1C24_664AD4(Actor *actor, Item *item) {
    Panel *p = &actor->data;
    func_80010358_10F58(p->handle);
    if (p->index != 0) {
        func_800106F0_112F0(p->handle, 138, 4, 6, 12, D_801E9970_67C820, 26, 52);
    }
    if (p->index < 1) {
        func_800106F0_112F0(p->handle, 210, 4, 6, 12, D_801E9970_67C820, 0, 52);
    }
    func_800105AC_111AC(p->handle);
    func_8001136C_11F6C(actor);
    item->display = D_801D4CE8_667B98;
    func_80010980_11580(p->r, p->g, p->b, p->alpha);
    D_801D4CE8_667B98 = func_80010B60_11760(D_801D4CE8_667B98);
    D_801D4CE8_667B98 = func_800109A4_115A4(D_801D4CE8_667B98, p->font);
    switch (p->index) {
        case 0:
            D_801D4CE8_667B98 = func_80010E9C_11A9C(D_801D4CE8_667B98, p->x + 150, p->y + 4, D_801D3528_6663D8);
            break;
        case 1:
            D_801D4CE8_667B98 = func_80010E9C_11A9C(D_801D4CE8_667B98, p->x + 0x97, p->y + 4, D_801D352C_6663DC);
            break;
    }
    D_801D4CE8_667B98++;
    osWritebackDCache((void *)((u32)item->display & 0x8FFFFFFF),
        ((u32)D_801D4CE8_667B98 & (0x8FFFFFFF - (u32)item->display) & 0x8FFFFFFF));
}
