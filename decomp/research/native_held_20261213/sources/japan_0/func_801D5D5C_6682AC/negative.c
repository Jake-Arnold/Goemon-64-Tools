typedef unsigned int u32;
typedef struct { u32 data[2]; } Gfx;
typedef struct { char header[0x30]; Gfx *display; } Item;
typedef struct { char prefix[0x10]; int x, y, reserved; u32 phase; int step, remaining; } Panel;
typedef struct { char common[0x5C]; Panel data; } Actor;
extern Gfx *D_801DA2F8_66C848;
extern void osWritebackDCache(void *, int);
extern int func_80010EF8_11AF8(Actor *);
extern Gfx *func_801D5A9C_667FEC(Gfx *, int,int,int);
void func_801D5D5C_6682AC(Actor *actor, Item *item) {
    Panel *p = &actor->data;
    int i, frame, y;
    if (p->remaining) {
        if ((p->remaining < 0 ? -p->remaining : p->remaining) >= (p->step < 0 ? -p->step : p->step)) {
            p->phase += p->step;
            p->remaining -= p->step;
        } else {
            p->phase += p->remaining;
            p->remaining = 0;
        }
    }
    p->phase &= 0xFFF;
    p->phase &= 0x1FF;
    func_80010EF8_11AF8(actor);
    item->display = D_801DA2F8_66C848;
    frame = ((p->phase >> 5) - 1) & 15;
    y = p->y - (p->phase & 31) - 12;
    for (i = 0; i < 4; i++) {
        D_801DA2F8_66C848 = func_801D5A9C_667FEC(D_801DA2F8_66C848, p->x, y, frame);
        frame = (frame + 1) & 0xe;
        y += 32;
    }
    D_801DA2F8_66C848++;
    osWritebackDCache((void *)((u32)item->display & 0x8FFFFFFF),
        ((u32)D_801DA2F8_66C848 & (0x8FFFFFFF - (u32)item->display) & 0x8FFFFFFF));
}
