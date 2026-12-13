typedef struct {
    char reserved[0x3C];
    void *handle;
    int id;
    int timer;
} Panel;
typedef struct { char header[0x5C]; Panel panel; } Actor;

extern int func_801CBBC4_65EA74(Actor *, int, int, int);
extern void *func_801CC5C8_65F478(Actor *, int, int, int, int);
extern void func_801CC56C_65F41C(void *, int, int, int, int, int);
extern void *func_801CB6AC_65E55C(void *, int, int, int, void *);
extern void func_801CB684_65E534(void *, int, int, int, int);
extern void *D_801D3310_6661C0;

void func_801CD2FC_6601AC(Actor *self) {
    Panel *panel = &self->panel;
    void *item;

    panel->id = func_801CBBC4_65EA74(self, -16, 0, 10);
    panel->timer = 0;
    panel->handle = func_801CC5C8_65F478(self, 244, 22, 9, 0);
    func_801CC56C_65F41C(panel->handle, 0, 0, 0, 128, 0);
    item = func_801CB6AC_65E55C(panel->handle, 2, 2, 10, D_801D3310_6661C0);
    func_801CB684_65E534(item, 8, 12, 0, 2);
}
