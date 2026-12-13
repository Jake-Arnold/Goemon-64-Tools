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
extern int func_80023508_24108(void);
extern void func_80034E8C_35A8C(void *);
extern char func_801D352C_665A7C[], func_801D3B50_6660A0[];

void func_801D4980_666ED0(Actor *actor, void *unused) {
    Panel *panel = &actor->panel;

    func_801D29B8_664F08(actor);
    panel->state = 0;
    panel->counters[0] = 0;
    panel->counters[1] = 0;
    panel->counters[2] = 0;
    panel->counters[3] = 0;
    func_801D2A0C_664F5C(actor);
    if (!func_80023508_24108()) func_80034E8C_35A8C(func_801D352C_665A7C);
    else func_80034E8C_35A8C(func_801D3B50_6660A0);
}
