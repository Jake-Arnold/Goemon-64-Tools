typedef unsigned int u32;
typedef struct { u32 data[2]; } Gfx;
typedef struct { char header[0x30]; Gfx *display; } Item;
typedef struct { char prefix[0x10]; int x, y, reserved; void *index; int file, enabled, count, kind, number, mins, secs; } Panel;
typedef struct { char common[0x5C]; Panel data; } Actor;
extern Gfx *D_801D4CE8_667B98;
extern void osWritebackDCache(void *, int);
extern void func_80010980_11580(int,int,int,int);
extern Gfx *func_80010B60_11760(Gfx *);
extern Gfx *func_800109A4_115A4(Gfx *,int);
extern Gfx *func_80010E9C_11A9C(Gfx *,int,int,void *);
extern void func_8001136C_11F6C(Actor *);
extern Gfx *func_8001110C_11D0C(Gfx *,int,int,int,int);
extern Gfx *func_80010C6C_1186C(Gfx *,int,int,int);
extern unsigned char D_801D408C_666F3C[], D_801D40A0_666F50[], D_801D40A8_666F58[], D_801D40AC_666F5C[];
extern unsigned char *D_801D32A8_666158[];
void func_801CB754_65E604(Actor *actor, Item *item) {
    int x, y;
    Panel *p = &actor->data;
    func_8001136C_11F6C(actor);
    x = p->x;
    y = p->y;
    item->display = D_801D4CE8_667B98;
    D_801D4CE8_667B98 = func_80010B60_11760(D_801D4CE8_667B98);
    func_80010980_11580(12, 12, 2, 4);
    D_801D4CE8_667B98 = func_800109A4_115A4(D_801D4CE8_667B98, 6);
    D_801D4CE8_667B98 = func_8001110C_11D0C(D_801D4CE8_667B98, x, y, p->file, 1);
    D_801D4CE8_667B98 = func_800109A4_115A4(D_801D4CE8_667B98, 0);
    if (p->enabled == 0) {
        func_80010980_11580(8, 12, 2, 4);
        D_801D4CE8_667B98 = func_80010E9C_11A9C(D_801D4CE8_667B98, x + 50, y + 6, D_801D408C_666F3C);
    } else {
        func_80010980_11580(6, 12, 1, 4);
        if (p->kind) {
            D_801D4CE8_667B98 = func_80010E9C_11A9C(D_801D4CE8_667B98, x, y + 15, D_801D32A8_666158[p->kind]);
        }
        func_80010980_11580(8, 12, 1, 4);
        D_801D4CE8_667B98 = func_80010E9C_11A9C(D_801D4CE8_667B98, x + 164, y + 15, D_801D40A0_666F50);
        D_801D4CE8_667B98 = func_8001110C_11D0C(D_801D4CE8_667B98, x + 195, y + 15, p->mins, 10);
        D_801D4CE8_667B98 = func_80010C6C_1186C(D_801D4CE8_667B98, x + 214, y + 15, 58);
        D_801D4CE8_667B98 = func_8001110C_11D0C(D_801D4CE8_667B98, x + 218, y + 15, p->secs, 2);
        D_801D4CE8_667B98 = func_8001110C_11D0C(D_801D4CE8_667B98, x + 100, y, p->count, 10000);
        func_80010980_11580(8, 12, 0, 4);
        D_801D4CE8_667B98 = func_80010E9C_11A9C(D_801D4CE8_667B98, x + 146, y, D_801D40A8_666F58);
        func_80010980_11580(8, 12, 1, 2);
        D_801D4CE8_667B98 = func_80010E9C_11A9C(D_801D4CE8_667B98, x + 184, y, D_801D40AC_666F5C);
        D_801D4CE8_667B98 = func_8001110C_11D0C(D_801D4CE8_667B98, x + 0xe5, y, p->number - 1, 1);
    }
    D_801D4CE8_667B98++;
    osWritebackDCache((void *)((u32)item->display & 0x8FFFFFFF),
        ((u32)D_801D4CE8_667B98 & (0x8FFFFFFF - (u32)item->display) & 0x8FFFFFFF));
}
