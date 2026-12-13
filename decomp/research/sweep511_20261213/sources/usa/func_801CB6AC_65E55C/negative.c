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
extern void func_800119D4_125D4(Actor *, int);
extern char func_801CB5C4_65E474[];

Actor *func_801CB6AC_65E55C(int parent, int x, int y, int resource, int value) {
    Actor *actor;
    Work *w;

    actor = func_80034E08_35A08(parent, func_801CB5C4_65E474, 0);
    if (!actor) return 0;
    w = &actor->work;
    func_80011610_12210(actor, parent);
    func_800115F8_121F8(actor, x, y);
    w->value = value;
    w->width = 7;
    w->height = 12;
    w->left = 1;
    w->right = 1;
    w->timer = 0;
    func_800119D4_125D4(actor, resource);
    return actor;
}
