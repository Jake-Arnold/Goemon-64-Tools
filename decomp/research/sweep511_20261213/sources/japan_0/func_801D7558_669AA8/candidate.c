typedef struct {
    int reserved;
    void *next;
    char pad[0x14];
    int value, width, height, left, right, timer, id;
} Work;
typedef struct { char pad[0x5C]; Work work; } Actor;

extern Actor *func_80034A78_35678(int, void *, int);
extern void func_8001119C_11D9C(Actor *, int);
extern void func_80011184_11D84(Actor *, int, int);
extern int func_8001019C_10D9C(Actor *, int, int);
extern void func_80011560_12160(Actor *, int);
extern char func_801D7394_6698E4[], func_801D7530_669A80[];

Actor *func_801D7558_669AA8(int parent, int x, int y, int resource, int value) {
    Actor *actor;
    int resourceId;
    Work *w;

    actor = func_80034A78_35678(parent, func_801D7394_6698E4, 0);
    if (!actor) return 0;
    w = &actor->work;
    func_8001119C_11D9C(actor, parent);
    func_80011184_11D84(actor, x, y);
    w->next = func_801D7530_669A80;
    resourceId = func_8001019C_10D9C(actor, 2, resource);
    w->id = resourceId;
    if (resourceId == -1) return 0;
    w->value = value;
    w->width = 12;
    w->height = 12;
    w->left = 2;
    w->right = 4;
    w->timer = 0;
    func_80011560_12160(actor, resource);
    return actor;
}
