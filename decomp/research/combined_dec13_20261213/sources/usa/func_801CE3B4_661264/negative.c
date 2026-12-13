typedef struct Actor Actor;
typedef struct {
    char reserved[0x1C];
    void *choice[2];
    char gap[0x1C];
    void *cursor;
    char more[8];
    void (*update)(Actor *,int);
} Panel;
struct Actor { char header[0x5C]; Panel data; };
extern void func_80011610_12210(void *, void *);
extern void func_80011734_12334(Actor *, void (*)(Actor *,int));
extern int func_80023840_24440(void);
extern void func_801CB69C_65E54C(void *, int);
extern void *func_801CB6AC_65E55C(void *, int, int, int, void *);
extern void func_801CC56C_65F41C(void *, int, int, int, int, int);
extern void *func_801CC5C8_65F478(Actor *, int, int, int, int);
extern void func_801CD24C_6600FC(Actor *);
extern void func_801CD3B8_660268(void *, void *);
extern void D_801CCDC4_65FC74(Actor *,int);
extern char D_801D46A0_667550[], D_801D46B4_667564[];
extern int D_801E9914_67C7C4, D_801E9918_67C7C8;
extern void func_801CCDCC_65FC7C(Actor *,int);
extern void func_801CE1F0_6610A0(Actor *,int);
void func_801CE3B4_661264(Actor *actor, int unused) {
    void *icon;
    Panel *p = &actor->data;
    func_801CD24C_6600FC(actor);
    p->choice[0] = func_801CC5C8_65F478(actor, 56, 80, 9, 4);
    func_801CC56C_65F41C(p->choice[0], 32, 32, 32, 96, 0);
    icon = func_801CB6AC_65E55C(p->choice[0], 26, 5, 10, D_801D46A0_667550);
    p->choice[1] = func_801CC5C8_65F478(actor, 56, 122, 9, 4);
    func_801CC56C_65F41C(p->choice[1], 32, 32, 32, 96, 0);
    func_801CB6AC_65E55C(p->choice[1], 26, 5, 10, D_801D46B4_667564);
    if (func_80023840_24440() == 0) {
        func_801CB69C_65E54C(icon, 2);
        p->update = D_801CCDC4_65FC74;
        D_801E9914_67C7C4 = D_801E9918_67C7C8 = 1;
    } else {
        p->update = func_801CCDCC_65FC7C;
        D_801E9914_67C7C4 = D_801E9918_67C7C8 = 0;
    }
    func_801CC56C_65F41C(p->choice[D_801E9914_67C7C4], 0, 0, 0xfe, 128, 1);
    func_80011610_12210(p->cursor, p->choice[D_801E9914_67C7C4]);
    func_801CD3B8_660268(p->cursor, p->choice[D_801E9914_67C7C4]);
    func_80011734_12334(actor, func_801CE1F0_6610A0);
}
