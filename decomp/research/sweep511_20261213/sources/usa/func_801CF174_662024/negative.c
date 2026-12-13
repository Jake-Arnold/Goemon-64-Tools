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
extern int func_80023840_24440(void);
extern void func_8003521C_35E1C(void *);
extern char func_801CDD00_660BB0[], func_801CE3B4_661264[];

void func_801CF174_662024(Actor *actor, void *unused) {
    Panel *panel = &actor->panel;

    func_801CD2A8_660158(actor);
    panel->state = 1;
    panel->counters[0] = 0;
    panel->counters[1] = 0;
    panel->counters[2] = 0;
    panel->counters[3] = 0;
    func_801CD2FC_6601AC(actor);
    if (!func_80023840_24440()) func_8003521C_35E1C(func_801CDD00_660BB0);
    else func_8003521C_35E1C(func_801CE3B4_661264);
}
