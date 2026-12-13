typedef unsigned int u32;
typedef struct { u32 data[2]; } Gfx;
typedef struct { char object[0x30]; Gfx *display; } Item;
typedef struct { char prefix[0x48]; Item *item; int reserved; int time; } Panel;
typedef struct { char header[0x5C]; Panel data; } Actor;
extern Gfx *D_801D4CE8_667B98;
extern Gfx *func_800108BC_114BC(Gfx *);
extern Gfx *func_800108E4_114E4(Gfx *, int,int,int,int,int,int,int,int);
extern void osWritebackDCache(void *, int);
extern char func_801CF174_662024[];
extern void func_8003521C_35E1C(void *);

void func_801CF1E4_662094(Actor *actor, int unused) {
    Panel *panel = &actor->data;
    if (panel->time < 0) {
        panel->item->display = 0;
        func_8003521C_35E1C(func_801CF174_662024);
        return;
    }
    panel->item->display = D_801D4CE8_667B98;
    D_801D4CE8_667B98 = func_800108BC_114BC(D_801D4CE8_667B98);
    D_801D4CE8_667B98 = func_800108E4_114E4(D_801D4CE8_667B98, 0, 0, 320, 0xf1, 0, 0, 0, panel->time * 28);
    D_801D4CE8_667B98++;
    osWritebackDCache((void *)((u32)panel->item->display & 0x8FFFFFFF),
        ((u32)D_801D4CE8_667B98 & (0x8FFFFFFF - (u32)panel->item->display) & 0x8FFFFFFF));
    panel->time--;
}
