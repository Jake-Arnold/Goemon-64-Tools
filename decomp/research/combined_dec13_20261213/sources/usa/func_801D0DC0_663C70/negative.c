typedef unsigned int u32;
typedef struct { u32 data[2]; } Gfx;
typedef struct { char object[0x30]; Gfx *display; } Item;
typedef struct { char prefix[0x2C]; Item *item;  int time; } Panel;
typedef struct { char header[0x5C]; Panel data; } Actor;
extern Gfx *D_801D4CE8_667B98;
extern Gfx *func_800108BC_114BC(Gfx *);
extern Gfx *func_800108E4_114E4(Gfx *, int,int,int,int,int,int,int,int);
extern void osWritebackDCache(void *, int);
extern void func_80037070_37C70(void);

void func_801D0DC0_663C70(Actor *actor, int unused) {
    Panel *panel = &actor->data;
    if (panel->time >= 10) {
        panel->time = 9;
        func_80037070_37C70();
    }
    panel->item->display = D_801D4CE8_667B98;
    D_801D4CE8_667B98 = func_800108BC_114BC(D_801D4CE8_667B98);
    D_801D4CE8_667B98 = func_800108E4_114E4(D_801D4CE8_667B98, 0, 0, 320, 0xf1, 0, 0, 0, panel->time * 28);
    D_801D4CE8_667B98++;
    osWritebackDCache((void *)((u32)panel->item->display & 0x8FFFFFFF),
        ((u32)D_801D4CE8_667B98 & (0x8FFFFFFF - (u32)panel->item->display) & 0x8FFFFFFF));
    panel->time++;
}
