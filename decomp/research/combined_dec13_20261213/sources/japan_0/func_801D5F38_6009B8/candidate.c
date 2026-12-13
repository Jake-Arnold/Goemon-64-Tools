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
extern void func_801D8344_602DC4(void);
extern void func_801D5FEC_600A6C(void);
extern float D_80212900_63D380;

void func_801D5F38_6009B8(void *actor, void *unused) {
    Child *p;
    Task *t;
    int spare;

    func_801D8344_602DC4();
    t = &D_80214600_63F080->task;
    t->x = 0.0f;
    t->y = 0.0f;
    t->z = 0.0f;
    t->a = 0.0f;
    t->b = -60.0f;
    t->c = D_80212900_63D380;
    t->mode = 11;
    t->state = 0;
    p = func_80034A48_35648(func_801D61D4_600C54, 0);
    p->field90 = 0;
    t->child0 = p;
    p = func_80034A48_35648(func_801D61D4_600C54, 0);
    p->field90 = -1100;
    t->child1 = p;
    func_80034E8C_35A8C(func_801D5FEC_600A6C);
}
