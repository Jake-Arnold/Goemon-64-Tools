typedef struct { char prefix[0x1C]; void *item; char reserved[0x20]; void *slot; char gap[0xC]; int time; } Panel;
typedef struct { char header[0x5C]; Panel data; } Actor;
extern void func_801D295C_664EAC(void);
extern void *func_801D1CD8_664228(Actor *, int, int, int, int);
extern void func_801D1C7C_6641CC(void *, int, int, int, int, int);
extern void *func_801D0DDC_66332C(void *, int, int, int, void *);
extern void func_801D2AC8_665018(void *, Actor *);
extern void func_80034E8C_35A8C(void *);
extern char D_801D8E7C_66B3CC[], func_801D371C_665C6C[];
void func_801D38C4_665E14(Actor *actor, int unused) {
    Panel *panel;
    func_801D295C_664EAC();
    panel = &actor->data;
    panel->item = func_801D1CD8_664228(actor, 0x30, 0x64, 9, 5);
    func_801D1C7C_6641CC(panel->item, 0, 0, 0xFF, 0x80, 1);
    func_801D0DDC_66332C(panel->item, 0x20, 4, 10, D_801D8E7C_66B3CC);
    panel->time = 0x5b;
    func_801D2AC8_665018(panel->slot, actor);
    func_80034E8C_35A8C(func_801D371C_665C6C);
}
