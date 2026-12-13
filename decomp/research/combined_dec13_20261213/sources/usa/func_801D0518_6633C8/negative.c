typedef unsigned int u32;
typedef struct { u32 data[2]; } Gfx;
typedef struct { char header[0x30]; Gfx *display; } Item;
typedef struct { char prefix[0x10]; int x, y, reserved; u32 phase; int step, remaining; } Panel;
typedef struct { char common[0x5C]; Panel data; } Actor;
extern Gfx *D_801D4CE8_667B98;
extern void osWritebackDCache(void *, int);
extern int func_8001136C_11F6C(Actor *);
extern Gfx *func_801D0258_663108(Gfx *, int,int,int);
void func_801D0518_6633C8(Actor *actor, Item *item) {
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
    func_8001136C_11F6C(actor);
    item->display = D_801D4CE8_667B98;
    frame = ((p->phase >> 5) - 1) & 15;
    y = p->y - (p->phase & 31) - 12;
    for (i = 0; i < 4; i++) {
        D_801D4CE8_667B98 = func_801D0258_663108(D_801D4CE8_667B98, p->x, y, frame);
        frame = (frame + 1) & 0xe;
        y += 32;
    }
    D_801D4CE8_667B98++;
    osWritebackDCache((void *)((u32)item->display & 0x8FFFFFFF),
        ((u32)D_801D4CE8_667B98 & (0x8FFFFFFF - (u32)item->display) & 0x8FFFFFFF));
}
