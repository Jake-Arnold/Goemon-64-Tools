typedef unsigned int u32;
typedef struct { u32 data[2]; } Gfx;
typedef struct { char header[0x2C]; Gfx *display; } Item;
typedef struct { char prefix[0x10]; int x, y, reserved; void *index; int w, h, alpha; void *handle; int seconds; } Panel;
typedef struct { char common[0x5C]; Panel data; } Actor;
extern Gfx *D_801DA2F8_66C848;
extern void osWritebackDCache(void *, int);
extern int func_80010EF8_11AF8(Actor *);
extern void *func_801D1640_663B90(Actor *);
extern void func_801D4C00_667150(void *,int,int,int,int);
extern Gfx *func_801D4F58_6674A8(Gfx *,void *,int,int,int,int,int);
void func_801D14B4_663A04(Actor *actor, Item *item) {
    int x, y, w, h;
    void *buffer;
    Panel *p = &actor->data;
    func_80010EF8_11AF8(actor);
    x = p->x - (p->w / 2) / 1.5;
    y = p->y - (p->h / 2) / 1.5;
    w = p->w / 1.5;
    h = p->h / 1.5;
    buffer = func_801D1640_663B90(actor);
    func_801D4C00_667150(buffer, x, y, w, h);
    item->display = (Gfx *)((u32)D_801DA2F8_66C848 + 0x40000000);
    D_801DA2F8_66C848 = func_801D4F58_6674A8(D_801DA2F8_66C848, buffer, x, y, w, h, p->alpha);
    D_801DA2F8_66C848++;
    osWritebackDCache((void *)((u32)item->display & 0x8FFFFFFF),
        ((u32)D_801DA2F8_66C848 & (0x8FFFFFFF - (u32)item->display) & 0x8FFFFFFF));
}
