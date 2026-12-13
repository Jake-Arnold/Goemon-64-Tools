typedef struct {
    int state, reserved, counters[4], flags;
    void *items[8];
    void *handle;
    void **focus;
    char gap[12];
    int duration;
} Panel;
typedef struct { char header[0x5C]; Panel panel; } Actor;

extern int D_801E9914_67C7C4, D_801E9918_67C7C8;
extern void func_801CC56C_65F41C(void *, int, int, int, int, int);
extern void func_800115B8_121B8(void *, int, int);
extern void func_80011610_12210(void *, void *);
extern void func_801CD3B8_660268(void *, void *);
extern void func_80038B98_39798(int);

void func_801CD4E0_660390(Actor *actor, int selected) {
    Panel *panel = &actor->panel;

    D_801E9914_67C7C4 = selected;
    func_801CC56C_65F41C(panel->items[D_801E9918_67C7C8], 31, 32, 32, 96, 0);
    if (D_801E9918_67C7C8 < 5) {
        func_800115B8_121B8(panel->items[D_801E9918_67C7C8], -30, 0);
    }
    func_801CC56C_65F41C(panel->items[D_801E9914_67C7C4], 0, 0, 255, 128, 1);
    if (D_801E9914_67C7C4 < 5) {
        func_800115B8_121B8(panel->items[D_801E9914_67C7C4], 30, 0);
        func_80011610_12210(*panel->focus, panel->focus);
    } else {
        func_80011610_12210(*panel->focus, actor);
    }
    func_801CD3B8_660268(panel->focus, panel->items[D_801E9914_67C7C4]);
    D_801E9918_67C7C8 = D_801E9914_67C7C4;
    func_80038B98_39798(0x2A6);
}
