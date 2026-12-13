typedef struct {
    int state, reserved, counters[4], flags;
    void *items[8];
    void *handle;
    void **focus;
    char gap[12];
    int duration;
} Panel;
typedef struct { char header[0x5C]; Panel panel; } Actor;

extern int D_801E8E24_67B374, D_801E8E28_67B378;
extern void func_801D1C7C_6641CC(void *, int, int, int, int, int);
extern void func_80011144_11D44(void *, int, int);
extern void func_8001119C_11D9C(void *, void *);
extern void func_801D2AC8_665018(void *, void *);
extern void func_80038808_39408(int);

void func_801D2BF0_665140(Actor *actor, int selected) {
    Panel *panel = &actor->panel;

    D_801E8E24_67B374 = selected;
    func_801D1C7C_6641CC(panel->items[D_801E8E28_67B378], 31, 32, 32, 96, 0);
    if (D_801E8E28_67B378 < 5) {
        func_80011144_11D44(panel->items[D_801E8E28_67B378], -30, 0);
    }
    func_801D1C7C_6641CC(panel->items[D_801E8E24_67B374], 0, 0, 255, 128, 1);
    if (D_801E8E24_67B374 < 5) {
        func_80011144_11D44(panel->items[D_801E8E24_67B374], 30, 0);
        func_8001119C_11D9C(*panel->focus, panel->focus);
    } else {
        func_8001119C_11D9C(*panel->focus, actor);
    }
    func_801D2AC8_665018(panel->focus, panel->items[D_801E8E24_67B374]);
    D_801E8E28_67B378 = D_801E8E24_67B374;
    func_80038808_39408(0x2A6);
}
