typedef struct {
    char pad0[0x4C];
    signed char active;
    char pad4d[0x13];
    int model;
    char pad64[0x32];
    short state;
    char pad98[0x3A];
    unsigned short parameter;
    char padd4[4];
    int condition;
    char paddc[4];
    void *sequence;
} Actor;
extern void func_08000AB0_71C530(void);
extern void func_8003521C_35E1C(void (*)(void));
extern void func_80219E70_5D5340(Actor *, int, int);
extern void func_80226840_5E1D10(Actor *, unsigned short);
extern void func_80224CE0_5E01B0(Actor *, void *, void *, void *);
extern int D_08001C50_71D6D0, D_08001C78_71D6F8;
extern int D_8002E70, D_8003E70, D_8004E70;
extern unsigned char D_3B07A[];
extern unsigned D_8015C5C8_15D1C8;

void func_080009C4_71C444(Actor *actor, int unused) {
    if (!actor->condition) {
        actor->sequence = &D_08001C78_71D6F8;
    } else if (*(unsigned short *)((unsigned)D_3B07A + D_8015C5C8_15D1C8) == 0xC00F) {
        actor->sequence = &D_08001C50_71D6D0;
    } else {
        return;
    }
    actor->model = 0x02E00761;
    actor->active = 0;
    ((void (*)(Actor *, int, int))func_80219E70_5D5340)(actor, 5, 0);
    ((void (*)(Actor *, unsigned short))func_80226840_5E1D10)(actor, actor->parameter);
    ((void (*)(Actor *, void *, void *, void *))func_80224CE0_5E01B0)(actor, &D_8003E70, &D_8002E70, &D_8004E70);
    actor->state = 0x21;
    ((void (*)(void (*)(void)))func_8003521C_35E1C)(func_08000AB0_71C530);
}
