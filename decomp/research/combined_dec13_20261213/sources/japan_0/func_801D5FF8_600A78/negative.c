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
extern Child *func_80034A48_35648(Callback, int);
extern void func_80034E8C_35A8C(Callback);
extern void func_801D61D4_600C54(void);
extern Global *D_80214600_63F080;
extern void func_801D83B0_602E30(void);
extern void func_801D60C8_600B48(void);
extern float D_80212904_63D384;

void func_801D5FF8_600A78(void *actor, void *unused) {
    Task *t;
    Child *p;
    int spare;

    func_801D83B0_602E30();
    t = &D_80214600_63F080->task;
    t->x = 0.0f;
    t->y = 0.0f;
    t->z = 4.0f;
    t->a = 0.0f;
    t->b = -60.0f;
    t->c = D_80212904_63D384;
    t->mode = 1;
    t->state = 0;
    p = func_80034A48_35648(func_801D61D4_600C54, 0);
    p->field90 = 0;
    t->child0 = p;
    p = func_80034A48_35648(func_801D61D4_600C54, 0);
    p->field90 = -1100;
    t->child1 = p;
    p = func_80034A48_35648(func_801D61D4_600C54, 0);
    p->field90 = -2201;
    t->child2 = p;
    func_80034E8C_35A8C(func_801D60C8_600B48);
}
