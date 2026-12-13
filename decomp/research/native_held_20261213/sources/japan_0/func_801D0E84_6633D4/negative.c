typedef unsigned int u32;
typedef struct { u32 data[2]; } Gfx;
typedef struct { char header[0x30]; Gfx *display; } Item;
typedef struct { char prefix[0x10]; int x, y, reserved; void *index; int file, enabled, count, kind, number, mins, secs; } Panel;
typedef struct { char common[0x5C]; Panel data; } Actor;
extern Gfx *D_801DA2F8_66C848;
extern void osWritebackDCache(void *, int);
extern void func_80010740_11340(int,int,int,int);
extern Gfx *func_800108F0_114F0(Gfx *);
extern Gfx *func_80010764_11364(Gfx *,int);
extern Gfx *func_80010C00_11800(Gfx *,int,int,void *);
extern void func_80010EF8_11AF8(Actor *);
extern Gfx *func_80010D20_11920(Gfx *,int,int,int,int);
extern Gfx *func_800109FC_115FC(Gfx *,int,int,int);
extern unsigned char D_801D89C4_66AF14[], D_801D89CC_66AF1C[], D_801D89E8_66AF38[], D_801D89F8_66AF48[], D_801D8A00_66AF50[];
void func_801D0E84_6633D4(Actor *actor, Item *item) {
    int x, y;
    Panel *p = &actor->data;
    func_80010EF8_11AF8(actor);
    x = p->x;
    y = p->y;
    item->display = D_801DA2F8_66C848;
    D_801DA2F8_66C848 = func_800108F0_114F0(D_801DA2F8_66C848);
    func_80010740_11340(12, 12, 2, 4);
    D_801DA2F8_66C848 = func_80010C00_11800(D_801DA2F8_66C848, x, y, D_801D89C4_66AF14);
    D_801DA2F8_66C848 = func_80010D20_11920(D_801DA2F8_66C848, x + 42, y, p->file, 1);
    if (p->enabled == 0) {
        D_801DA2F8_66C848 = func_80010C00_11800(D_801DA2F8_66C848, x + 80, y + 6, D_801D89CC_66AF1C);
    } else {
        func_80010740_11340(8, 8, 2, 4);
        if (p->kind) {
            D_801DA2F8_66C848 = func_80010C00_11800(D_801DA2F8_66C848, x, y + 16, (p->kind - 1) * 24 + D_801D8A00_66AF50);
        }
        D_801DA2F8_66C848 = func_80010C00_11800(D_801DA2F8_66C848, x + 120, y + 16, D_801D89E8_66AF38);
        D_801DA2F8_66C848 = func_80010D20_11920(D_801DA2F8_66C848, x + 188, y + 16, p->mins, 10);
        D_801DA2F8_66C848 = func_800109FC_115FC(D_801DA2F8_66C848, x + 208, y + 16, 222);
        D_801DA2F8_66C848 = func_80010D20_11920(D_801DA2F8_66C848, x + 218, y + 16, p->secs, 2);
        func_80010740_11340(8, 12, 2, 4);
        D_801DA2F8_66C848 = func_80010D20_11920(D_801DA2F8_66C848, x + 146, y, p->count, 10000);
        D_801DA2F8_66C848 = func_800109FC_115FC(D_801DA2F8_66C848, x + 196, y, 236);
        func_80010740_11340(8, 10, 1, 3);
        D_801DA2F8_66C848 = func_80010C00_11800(D_801DA2F8_66C848, x + 208, y + 2, D_801D89F8_66AF48);
        D_801DA2F8_66C848 = func_80010D20_11920(D_801DA2F8_66C848, x + 0xe5, y + 2, p->number - 1, 1);
    }
    D_801DA2F8_66C848++;
    osWritebackDCache((void *)((u32)item->display & 0x8FFFFFFF),
        ((u32)D_801DA2F8_66C848 & (0x8FFFFFFF - (u32)item->display) & 0x8FFFFFFF));
}
