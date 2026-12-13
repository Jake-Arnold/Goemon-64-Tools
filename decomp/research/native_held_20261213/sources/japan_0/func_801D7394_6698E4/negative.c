typedef unsigned int u32;
typedef struct { u32 data[2]; } Gfx;
typedef struct { char header[0x30]; Gfx *display; } Item;
typedef struct { char prefix[0x10]; int x, y, reserved, index, r, g, b, alpha, font; void *handle; int seconds; } Panel;
typedef struct { char common[0x5C]; Panel data; } Actor;
extern Gfx *D_801DA2F8_66C848;
extern void osWritebackDCache(void *, int);
extern void func_80010740_11340(int,int,int,int);
extern Gfx *func_800108F0_114F0(Gfx *);
extern Gfx *func_80010764_11364(Gfx *,int);
extern Gfx *func_80010C00_11800(Gfx *,int,int,void *);
extern void func_80010EF8_11AF8(Actor *);
extern int func_80010118_10D18(void *);
extern void func_8001036C_10F6C(void *);
extern void func_800104B0_110B0(void *,int,int,int,int,void *,int,int);
extern void *D_801E8E80_67B3D0;
extern unsigned char D_801D93B0_66B900[], D_801D93BC_66B90C[];
void func_801D7394_6698E4(Actor *actor, Item *item) {
    Panel *p = &actor->data;
    func_80010118_10D18(p->handle);
    if (p->index != 0) {
        func_800104B0_110B0(p->handle, 138, 4, 6, 12, D_801E8E80_67B3D0, 26, 52);
    }
    if (p->index < 1) {
        func_800104B0_110B0(p->handle, 210, 4, 6, 12, D_801E8E80_67B3D0, 0, 52);
    }
    func_8001036C_10F6C(p->handle);
    func_80010EF8_11AF8(actor);
    item->display = D_801DA2F8_66C848;
    func_80010740_11340(p->r, p->g, p->b, p->alpha);
    D_801DA2F8_66C848 = func_800108F0_114F0(D_801DA2F8_66C848);
    D_801DA2F8_66C848 = func_80010764_11364(D_801DA2F8_66C848, p->font);
    switch (p->index) {
        case 0:
            D_801DA2F8_66C848 = func_80010C00_11800(D_801DA2F8_66C848, p->x + 150, p->y + 4, D_801D93B0_66B900);
            break;
        case 1:
            D_801DA2F8_66C848 = func_80010C00_11800(D_801DA2F8_66C848, p->x + 0x97, p->y + 4, D_801D93BC_66B90C);
            break;
    }
    D_801DA2F8_66C848++;
    osWritebackDCache((void *)((u32)item->display & 0x8FFFFFFF),
        ((u32)D_801DA2F8_66C848 & (0x8FFFFFFF - (u32)item->display) & 0x8FFFFFFF));
}
