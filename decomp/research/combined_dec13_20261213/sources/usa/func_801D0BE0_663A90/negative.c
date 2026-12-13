typedef unsigned int u32;
typedef struct { u32 data[2]; } Gfx;
typedef struct { char header[0x30]; Gfx *display; } Item;
typedef struct { char prefix[0x10]; int x, y, reserved; int index; int r, g, b, alpha, font; void *handle; int seconds; } Panel;
typedef struct { char common[0x5C]; Panel data; } Actor;
extern Gfx *D_801D4CE8_667B98;
extern void osWritebackDCache(void *, int);
extern void func_80010980_11580(int,int,int,int);
extern Gfx *func_80010B60_11760(Gfx *);
extern Gfx *func_80010764_11364(Gfx *,int);
extern Gfx *func_80010E9C_11A9C(Gfx *,int,int,void *);
extern void func_8001136C_11F6C(Actor *);
extern Gfx *func_8001110C_11D0C(Gfx *,int,int,int,int);
extern unsigned char *D_801D3424_6662D4;
void func_801D0BE0_663A90(Actor *actor, Item *item) {
    Panel *p = &actor->data;
    func_8001136C_11F6C(actor);
    item->display = D_801D4CE8_667B98;
    D_801D4CE8_667B98 = func_80010B60_11760(D_801D4CE8_667B98);
    func_80010980_11580(6, 12, 1, -1);
    D_801D4CE8_667B98 = func_80010E9C_11A9C(D_801D4CE8_667B98, p->x + 31, p->y + 130, D_801D3424_6662D4);
    if (p->index < 10) {
        func_80010980_11580(10, 12, 0, 4);
        D_801D4CE8_667B98 = func_8001110C_11D0C(D_801D4CE8_667B98, p->x + 47, p->y + 192, p->index, 1);
    } else {
        func_80010980_11580(8, 12, 0, 4);
        D_801D4CE8_667B98 = func_8001110C_11D0C(D_801D4CE8_667B98, p->x + 45, p->y + 192, p->index, 0xb);
    }
    D_801D4CE8_667B98++;
    osWritebackDCache((void *)((u32)item->display & 0x8FFFFFFF),
        ((u32)D_801D4CE8_667B98 & (0x8FFFFFFF - (u32)item->display) & 0x8FFFFFFF));
}
