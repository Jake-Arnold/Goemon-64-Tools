typedef struct {
    int state, reserved, counters[4], flags;
    void *items[8];
    void *handle;
    void **focus;
    char gap[12];
    int duration;
} Panel;
typedef struct { char header[0x5C]; Panel panel; } Actor;

extern void func_801CD24C_6600FC(Actor *);
extern void *func_801CC5C8_65F478(Actor *, int, int, int, int);
extern void func_801CC56C_65F41C(void *, int, int, int, int, int);
extern void *func_801CB6AC_65E55C(void *, int, int, int, void *);
extern void func_801CB684_65E534(void *, int, int, int, int);
extern void func_801CD3B8_660268(void *, Actor *);
extern void func_8003521C_35E1C(void *);
extern void *D_801D332C_6661DC;
extern char func_801CDEF0_660DA0[];

void func_801CE098_660F48(Actor *actor, void *unused) {
    Panel *panel;
    void *element;

    func_801CD24C_6600FC(actor);
    panel = &actor->panel;
    panel->items[0] = func_801CC5C8_65F478(actor, 48, 100, 9, 5);
    func_801CC56C_65F41C(panel->items[0], 0, 0, 255, 128, 1);
    element = func_801CB6AC_65E55C(panel->items[0], 8, 4, 10, D_801D332C_6661DC);
    func_801CB684_65E534(element, 7, 12, 1, 2);
    panel->duration = 89;
    func_801CD3B8_660268(panel->focus, actor);
    func_8003521C_35E1C(func_801CDEF0_660DA0);
}
