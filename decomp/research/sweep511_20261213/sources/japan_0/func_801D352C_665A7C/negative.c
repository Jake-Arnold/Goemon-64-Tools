typedef struct {
    int state, reserved, counters[4], flags;
    void *items[8];
    void *handle;
    void **focus;
    char gap[12];
    int duration;
} Panel;
typedef struct { char header[0x5C]; Panel panel; } Actor;

extern void func_801D29B8_664F08(Actor *);
extern void func_801D2A0C_664F5C(Actor *);
extern void *func_801D1CD8_664228(Actor *, int, int, int, int);
extern void func_801D1C7C_6641CC(void *, int, int, int, int, int);
extern void *func_801D0DDC_66332C(void *, int, int, int, void *);
extern void func_801D0DB4_663304(void *, int, int, int, int);
extern void func_800112C0_11EC0(Actor *, void *);
extern char D_801D8DC0_66B310[];
extern char func_801D349C_6659EC[];

void func_801D352C_665A7C(Actor *actor, void *unused) {
    Panel *panel;
    void *element;

    func_801D29B8_664F08(actor);
    func_801D2A0C_664F5C(actor);
    panel = &actor->panel;
    panel->items[0] = func_801D1CD8_664228(actor, 47, 90, 9, 7);
    func_801D1C7C_6641CC(panel->items[0], 0, 0, 255, 128, 1);
    element = func_801D0DDC_66332C(panel->items[0], 4, 4, 10, D_801D8DC0_66B310);
    func_801D0DB4_663304(element, 10, 12, 1, 4);
    func_800112C0_11EC0(actor, func_801D349C_6659EC);
}
