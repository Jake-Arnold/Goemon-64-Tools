typedef unsigned int u32;
typedef struct { u32 data[2]; } Gfx;
typedef struct { char header[0x30]; Gfx *display; } Item;
typedef struct { char prefix[0x10]; int x, y, reserved, index, r, g, b, alpha, font; void *handle; int seconds; } Panel;
typedef struct { char common[0x5C]; Panel data; } Actor;
extern Gfx *D_801DA2F8_66C848;
extern void osWritebackDCache(void *, int);
extern void func_80010EF8_11AF8(Actor *);
extern Gfx *func_8001067C_1127C(Gfx *);
extern Gfx *func_800106A4_112A4(Gfx *, int,int,int,int,int,int,int,int);
void func_801D6274_6687C4(Actor *actor, Item *item) {
    Panel *p = &actor->data;
    int y;
    func_80010EF8_11AF8(actor);
    item->display = D_801DA2F8_66C848;
    D_801DA2F8_66C848 = func_8001067C_1127C(D_801DA2F8_66C848);
    for (y = 0; y < 16; y++) {
        D_801DA2F8_66C848 = func_800106A4_112A4(D_801DA2F8_66C848, p->x, p->y + y, 172, 1, 0, 0, 0, 255 - y * 8);
    }
    for (y = 0; y < 16; y++) {
        D_801DA2F8_66C848 = func_800106A4_112A4(D_801DA2F8_66C848, p->x, p->y + y + 52, 172, 1, 0, 0, 0, 0x7e + y * 8);
    }
    D_801DA2F8_66C848++;
    osWritebackDCache((void *)((u32)item->display & 0x8FFFFFFF),
        ((u32)D_801DA2F8_66C848 & (0x8FFFFFFF - (u32)item->display) & 0x8FFFFFFF));
}
