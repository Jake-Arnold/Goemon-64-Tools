typedef struct {
    int state, reserved, counters[4], flags;
    void *items[8];
    void *handle;
    void **focus;
    char gap[12];
    int duration;
} Panel;
typedef struct { char header[0x5C]; Panel panel; } Actor;

extern void func_801CD2A8_660158(Actor *);
extern void func_801CD2FC_6601AC(Actor *);
extern void *func_801CC5C8_65F478(Actor *, int, int, int, int);
extern void func_801CC56C_65F41C(void *, int, int, int, int, int);
extern void *func_801CB6AC_65E55C(void *, int, int, int, void *);
extern void func_801CB684_65E534(void *, int, int, int, int);
extern void func_80011734_12334(Actor *, void *);
extern void *D_801D3324_6661D4;
extern char func_801CDC70_660B20[];

void func_801CDD00_660BB0(Actor *actor, void *unused) {
    Panel *panel;
    void *element;

    func_801CD2A8_660158(actor);
    func_801CD2FC_6601AC(actor);
    panel = &actor->panel;
    panel->items[0] = func_801CC5C8_65F478(actor, 47, 90, 9, 7);
    func_801CC56C_65F41C(panel->items[0], 0, 0, 255, 128, 1);
    element = func_801CB6AC_65E55C(panel->items[0], 4, 4, 10, D_801D3324_6661D4);
    func_801CB684_65E534(element, 8, 12, 1, 2);
    func_80011734_12334(actor, func_801CDC70_660B20);
}
