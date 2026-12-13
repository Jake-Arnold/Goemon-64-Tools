typedef struct {
    char reserved[0x3C];
    void *handle;
    int id;
    int timer;
} Panel;
typedef struct { char header[0x5C]; Panel panel; } Actor;

extern int func_801D12D4_663824(Actor *, int, int, int);
extern void *func_801D1CD8_664228(Actor *, int, int, int, int);
extern void func_801D1C7C_6641CC(void *, int, int, int, int, int);
extern void *func_801D0DDC_66332C(void *, int, int, int, void *);
extern void func_801D0DB4_663304(void *, int, int, int, int);
extern char D_801D8C44_66B194[];

void func_801D2A0C_664F5C(Actor *self) {
    Panel *panel = &self->panel;
    void *item;

    panel->id = func_801D12D4_663824(self, -16, 0, 10);
    panel->timer = 0;
    panel->handle = func_801D1CD8_664228(self, 244, 22, 9, 0);
    func_801D1C7C_6641CC(panel->handle, 0, 0, 0, 128, 0);
    item = func_801D0DDC_66332C(panel->handle, 4, 2, 10, D_801D8C44_66B194);
    func_801D0DB4_663304(item, 8, 10, 1, 4);
}
