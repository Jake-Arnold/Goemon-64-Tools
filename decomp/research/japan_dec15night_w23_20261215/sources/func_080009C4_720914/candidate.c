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
extern void func_08000AB0_720A00(void);
extern void func_80034E8C_35A8C(void (*)(void));
extern void func_8021EBE0_5DA170(Actor *, int, int);
extern void func_8022B5B0_5E6B40(Actor *, unsigned short);
extern void func_80229A50_5E4FE0(Actor *, void *, void *, void *);
extern int D_08001C40_721B90, D_08001C68_721BB8;
extern int D_8002E70, D_8003E70, D_8004E70;
extern unsigned char D_3B07A[];
extern unsigned g_system_ptr;

void func_080009C4_720914(Actor *actor, int unused) {
    if (!actor->condition) {
        actor->sequence = &D_08001C68_721BB8;
    } else if (*(unsigned short *)((unsigned)D_3B07A + g_system_ptr) == 0xC00F) {
        actor->sequence = &D_08001C40_721B90;
    } else {
        return;
    }
    actor->model = 0x02E00761;
    actor->active = 0;
    ((void (*)(Actor *, int, int))func_8021EBE0_5DA170)(actor, 5, 0);
    ((void (*)(Actor *, unsigned short))func_8022B5B0_5E6B40)(actor, actor->parameter);
    ((void (*)(Actor *, void *, void *, void *))func_80229A50_5E4FE0)(actor, &D_8003E70, &D_8002E70, &D_8004E70);
    actor->state = 0x21;
    ((void (*)(void (*)(void)))func_80034E8C_35A8C)(func_08000AB0_720A00);
}
