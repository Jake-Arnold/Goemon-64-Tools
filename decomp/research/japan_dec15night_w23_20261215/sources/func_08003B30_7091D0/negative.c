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
extern Position *D_8020151C_5BD4EC;
extern void func_08003C74_709314(void);
extern void func_80034E8C_35A8C(void (*)(void));
extern void func_8021B3BC_5D694C(Actor *, int, float, unsigned);
extern void func_8022982C_5E4DBC(Actor *, int, float, int);
extern void func_8021DB00_5D9090(Actor *, int, int, int, int);
extern void func_8021DAEC_5D907C(Actor *, int, int, int);
extern void func_8021DB18_5D90A8(Actor *, int, int, int);
extern void func_8021F254_5DA7E4(Actor *, float);

void func_08003B30_7091D0(Actor *actor, Position *position) {
    actor->kind = 0x12E;
    actor->model = 0x022007E3;
    actor->flags |= 0x8000;
    actor->mode = 1;
    actor->variant = 2;
    actor->state = 0x21;
    actor->active = 1;
    ((void (*)(Actor *, int, float, unsigned))func_8021B3BC_5D694C)(actor, 0, 0.5f, 1U);
    ((void (*)(Actor *, int, float, int))func_8022982C_5E4DBC)(actor, 0, 1.0f, 1);
    ((void (*)(Actor *, int, int, int, int))func_8021DB00_5D9090)(actor, 2, 10, 10, 5);
    ((void (*)(Actor *, int, int, int))func_8021DAEC_5D907C)(actor, 300, 200, -40);
    ((void (*)(Actor *, int, int, int))func_8021DB18_5D90A8)(actor, 10, 10, 0);
    actor->duration = 100;
    position->height = D_8020151C_5BD4EC->height + 256.0f;
    ((void (*)(Actor *, float))func_8021F254_5DA7E4)(actor, 2.0f);
    ((void (*)(void (*)(void)))func_80034E8C_35A8C)(func_08003C74_709314);
}
