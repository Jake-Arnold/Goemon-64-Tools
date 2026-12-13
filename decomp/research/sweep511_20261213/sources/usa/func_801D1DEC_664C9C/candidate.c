typedef struct {
    int reserved;
    void *next;
    char pad[0x14];
    int value, width, height, left, right, timer, id;
} Work;
typedef struct { char pad[0x5C]; Work work; } Actor;

extern Actor *func_80034E08_35A08(int, void *, int);
extern void func_80011610_12210(Actor *, int);
extern void func_800115F8_121F8(Actor *, int, int);
extern int func_800103DC_10FDC(Actor *, int, int);
extern void func_800119D4_125D4(Actor *, int);
extern char func_801D1C24_664AD4[], func_801D1DC4_664C74[];

Actor *func_801D1DEC_664C9C(int parent, int x, int y, int resource, int value) {
    Actor *actor;
    int resourceId;
    Work *w;

    actor = func_80034E08_35A08(parent, func_801D1C24_664AD4, 0);
    if (!actor) return 0;
    w = &actor->work;
    func_80011610_12210(actor, parent);
    func_800115F8_121F8(actor, x, y);
    w->next = func_801D1DC4_664C74;
    resourceId = func_800103DC_10FDC(actor, 2, resource);
    w->id = resourceId;
    if (resourceId == -1) return 0;
    w->value = value;
    w->width = 8;
    w->height = 12;
    w->left = 2;
    w->right = 4;
    w->timer = 0;
    func_800119D4_125D4(actor, resource);
    return actor;
}
