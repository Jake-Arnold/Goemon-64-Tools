typedef unsigned int u32;
typedef struct { u32 data[2]; } Gfx;
typedef struct { char header[0x2C]; Gfx *display; } Item;
typedef struct { char prefix[0x10]; int x, y, reserved; void *index; int w, h, alpha; void *handle; int seconds; } Panel;
typedef struct { char common[0x5C]; Panel data; } Actor;
extern Gfx *D_801D4CE8_667B98;
extern void osWritebackDCache(void *, int);
extern int func_8001136C_11F6C(Actor *);
extern void *func_801CBF30_65EDE0(Actor *);
extern void func_801CF3F0_6622A0(void *,int,int,int,int);
extern Gfx *func_801CF748_6625F8(Gfx *,void *,int,int,int,int,int);
void func_801CBDA4_65EC54(Actor *actor, Item *item) {
    int x, y, w, h;
    void *buffer;
    Panel *p = &actor->data;
    func_8001136C_11F6C(actor);
    x = p->x - (p->w / 2) / 1.5;
    y = p->y - (p->h / 2) / 1.5;
    w = p->w / 1.5;
    h = p->h / 1.5;
    buffer = func_801CBF30_65EDE0(actor);
    func_801CF3F0_6622A0(buffer, x, y, w, h);
    item->display = (Gfx *)((u32)D_801D4CE8_667B98 + 0x40010000);
    D_801D4CE8_667B98 = func_801CF748_6625F8(D_801D4CE8_667B98, buffer, x, y, w, h, p->alpha);
    D_801D4CE8_667B98++;
    osWritebackDCache((void *)((u32)item->display & 0x8FFFFFFF),
        ((u32)D_801D4CE8_667B98 & (0x8FFFFFFF - (u32)item->display) & 0x8FFFFFFF));
}
