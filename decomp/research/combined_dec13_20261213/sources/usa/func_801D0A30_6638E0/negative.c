typedef unsigned int u32;
typedef struct { u32 data[2]; } Gfx;
typedef struct { char header[0x30]; Gfx *display; } Item;
typedef struct { char prefix[0x10]; int x, y, reserved, index, r, g, b, alpha, font; void *handle; int seconds; } Panel;
typedef struct { char common[0x5C]; Panel data; } Actor;
extern Gfx *D_801D4CE8_667B98;
extern void osWritebackDCache(void *, int);
extern void func_8001136C_11F6C(Actor *);
extern Gfx *func_800108BC_114BC(Gfx *);
extern Gfx *func_800108E4_114E4(Gfx *, int,int,int,int,int,int,int,int);
void func_801D0A30_6638E0(Actor *actor, Item *item) {
    Panel *p = &actor->data;
    int y;
    func_8001136C_11F6C(actor);
    item->display = D_801D4CE8_667B98;
    D_801D4CE8_667B98 = func_800108BC_114BC(D_801D4CE8_667B98);
    for (y = 0; y < 16; y++) {
        D_801D4CE8_667B98 = func_800108E4_114E4(D_801D4CE8_667B98, p->x, p->y + y, 172, 1, 0, 0, 0, 255 - y * 8);
    }
    for (y = 0; y < 16; y++) {
        D_801D4CE8_667B98 = func_800108E4_114E4(D_801D4CE8_667B98, p->x, p->y + y + 52, 172, 1, 0, 0, 0, 0x7e + y * 8);
    }
    D_801D4CE8_667B98++;
    osWritebackDCache((void *)((u32)item->display & 0x8FFFFFFF),
        ((u32)D_801D4CE8_667B98 & (0x8FFFFFFF - (u32)item->display) & 0x8FFFFFFF));
}
