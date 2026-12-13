typedef struct {
    float vx, vy, vz, x, y, z;
    unsigned char pad[0x14];
    void *child;
} Task;
typedef struct { unsigned char pad[0x178]; Task task; } Global;
extern Global *D_8020EED0_63A2B0;
extern void func_80024888_25488(void *);

void func_801D0C70_5FC050(void *actor, void *unused) {
    Task *t = &D_8020EED0_63A2B0->task;
    if (t->y < 0.0f) {
        t->y = 0.0f;
        t->vy = 0.0f;
    }
    if (t->y >= 400.0) {
        t->vy = 0.0f;
        t->y = 400.0f;
        if (t->child) {
            func_80024888_25488(t->child);
            t->child = 0;
        }
    }
    t->x += t->vx;
    t->y += t->vy;
    t->z += t->vz;
    t->vx = 0.0f;
    t->vy = 0.0f;
    t->vz = 0.0f;
}
