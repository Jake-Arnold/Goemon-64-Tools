typedef struct {
    char pad0[0x4C];
    signed char active;
    char pad4d[0x11];
    short kind;
    int model;
    unsigned flags;
    char pad68[0x22];
    short duration;
    char pad8c[2];
    signed char mode, variant;
    char pad90[6];
    short state;
} Actor;
typedef struct { char pad[16]; float height; } Position;
extern Position *D_801FC60C_5B851C;
extern void func_08003C90_704D90(void);
extern void func_8003521C_35E1C(void (*)(void));
extern void func_8021664C_5D1B1C(Actor *, int, float, unsigned);
extern void func_80224ABC_5DFF8C(Actor *, int, float, int);
extern void func_80218D90_5D4260(Actor *, int, int, int, int);
extern void func_80218D7C_5D424C(Actor *, int, int, int);
extern void func_80218DA8_5D4278(Actor *, int, int, int);
extern void func_8021A4E4_5D59B4(Actor *, float);

void func_08003B4C_704C4C(Actor *actor, Position *position) {
    actor->kind = 0x12E;
    actor->model = 0x022007E3;
    actor->flags |= 0x8000;
    actor->mode = 1;
    actor->variant = 2;
    actor->state = 0x21;
    actor->active = 1;
    ((void (*)(Actor *, int, float, unsigned))func_8021664C_5D1B1C)(actor, 0, 0.5f, 1U);
    ((void (*)(Actor *, int, float, int))func_80224ABC_5DFF8C)(actor, 0, 1.0f, 1);
    ((void (*)(Actor *, int, int, int, int))func_80218D90_5D4260)(actor, 2, 10, 10, 5);
    ((void (*)(Actor *, int, int, int))func_80218D7C_5D424C)(actor, 300, 200, -40);
    ((void (*)(Actor *, int, int, int))func_80218DA8_5D4278)(actor, 10, 10, 0);
    actor->duration = 100;
    position->height = D_801FC60C_5B851C->height + 256.0f;
    ((void (*)(Actor *, float))func_8021A4E4_5D59B4)(actor, 2.0f);
    ((void (*)(void (*)(void)))func_8003521C_35E1C)(func_08003C90_704D90);
}
