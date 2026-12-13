typedef struct {
    unsigned char unused[0x90];
    int field90;
} Child;
typedef struct {
    float x, y, z, a, b, c;
    unsigned char mode;
    int state;
    Child *child0, *child1, *child2;
} Task;
typedef struct { unsigned char pad[0x178]; Task task; } Global;
typedef void (*Callback)(void);
extern Child *func_80034DD8_359D8(Callback, int);
extern void func_8003521C_35E1C(Callback);
extern void func_801D0AA4_5FBE84(void);
extern Global *D_8020EED0_63A2B0;
extern void func_801D2C90_5FE070(void);
extern void func_801D0998_5FBD78(void);
extern float D_8020D1D4_6385B4;

void func_801D08C8_5FBCA8(void *actor, void *unused) {
    Task *t;
    Child *p;
    int spare;

    func_801D2C90_5FE070();
    t = &D_8020EED0_63A2B0->task;
    t->x = 0.0f;
    t->y = 0.0f;
    t->z = 4.0f;
    t->a = 0.0f;
    t->b = -60.0f;
    t->c = D_8020D1D4_6385B4;
    t->mode = 1;
    t->state = 0;
    p = func_80034DD8_359D8(func_801D0AA4_5FBE84, 0);
    p->field90 = 0;
    t->child0 = p;
    p = func_80034DD8_359D8(func_801D0AA4_5FBE84, 0);
    p->field90 = -1100;
    t->child1 = p;
    p = func_80034DD8_359D8(func_801D0AA4_5FBE84, 0);
    p->field90 = -2201;
    t->child2 = p;
    func_8003521C_35E1C(func_801D0998_5FBD78);
}
