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
extern void *func_801CC5C8_65F478(Actor *, int, int, int, int);
extern void func_801CC56C_65F41C(void *, int, int, int, int, int);
extern void *func_801CB6AC_65E55C(void *, int, int, int, void *);
extern void func_801CB684_65E534(void *, int, int, int, int);
extern void func_8003521C_35E1C(void *);
extern void *D_801D3320_6661D0;
extern char func_801CDB98_660A48[];

void func_801CDBA4_660A54(Actor *actor, void *unused) {
    Panel *panel;
    void *element;

    func_801CD2A8_660158(actor);
    panel = &actor->panel;
    panel->items[0] = func_801CC5C8_65F478(actor, 48, 90, 9, 7);
    func_801CC56C_65F41C(panel->items[0], 0, 0, 255, 128, 1);
    element = func_801CB6AC_65E55C(panel->items[0], 4, 3, 10, D_801D3320_6661D0);
    func_801CB684_65E534(element, 8, 12, 1, 1);
    panel->duration = 89;
    func_8003521C_35E1C(func_801CDB98_660A48);
}
