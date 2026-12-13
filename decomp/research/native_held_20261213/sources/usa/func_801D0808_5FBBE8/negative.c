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
extern void func_801D2C24_5FE004(void);
extern void func_801D08BC_5FBC9C(void);
extern float D_8020D1D0_6385B0;

void func_801D0808_5FBBE8(void *actor, void *unused) {
    Child *p;
    Task *t;
    int spare;

    func_801D2C24_5FE004();
    t = &D_8020EED0_63A2B0->task;
    t->x = 0.0f;
    t->y = 0.0f;
    t->z = 0.0f;
    t->a = 0.0f;
    t->b = -60.0f;
    t->c = D_8020D1D0_6385B0;
    t->mode = 11;
    t->state = 0;
    p = func_80034DD8_359D8(func_801D0AA4_5FBE84, 0);
    p->field90 = 0;
    t->child0 = p;
    p = func_80034DD8_359D8(func_801D0AA4_5FBE84, 0);
    p->field90 = -1101;
    t->child1 = p;
    func_8003521C_35E1C(func_801D08BC_5FBC9C);
}
