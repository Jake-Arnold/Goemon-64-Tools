typedef struct Actor Actor;
typedef struct {
    char reserved[0x1C];
    void *choice[2];
    char gap[0x1C];
    void *cursor;
    char more[8];
    void (*update)(Actor *,int);
} Panel;
struct Actor { char header[0x5C]; Panel data; };
extern void func_8001119C_11D9C(void *, void *);
extern void func_800112C0_11EC0(Actor *, void (*)(Actor *,int));
extern int func_80023508_24108(void);
extern void func_801D0DCC_66331C(void *, int);
extern void *func_801D0DDC_66332C(void *, int, int, int, void *);
extern void func_801D1C7C_6641CC(void *, int, int, int, int, int);
extern void *func_801D1CD8_664228(Actor *, int, int, int, int);
extern void func_801D295C_664EAC(Actor *);
extern void func_801D2AC8_665018(void *, void *);
extern void D_801D24D4_664A24(Actor *,int);
extern char D_801D8BE4_66B134[], D_801D8C00_66B150[];
extern int D_801E8E24_67B374, D_801E8E28_67B378;
extern void func_801D24DC_664A2C(Actor *,int);
extern void func_801D3A04_665F54(Actor *,int);
void func_801D3B50_6660A0(Actor *actor, int unused) {
    void *icon;
    Panel *p = &actor->data;
    func_801D295C_664EAC(actor);
    p->choice[0] = func_801D1CD8_664228(actor, 52, 80, 9, 4);
    func_801D1C7C_6641CC(p->choice[0], 32, 32, 32, 96, 0);
    icon = func_801D0DDC_66332C(p->choice[0], 6, 4, 10, D_801D8BE4_66B134);
    p->choice[1] = func_801D1CD8_664228(actor, 48, 122, 9, 4);
    func_801D1C7C_6641CC(p->choice[1], 32, 32, 32, 96, 0);
    func_801D0DDC_66332C(p->choice[1], 6, 4, 10, D_801D8C00_66B150);
    if (func_80023508_24108() == 0) {
        func_801D0DCC_66331C(icon, 2);
        p->update = D_801D24D4_664A24;
        D_801E8E24_67B374 = D_801E8E28_67B378 = 1;
    } else {
        p->update = func_801D24DC_664A2C;
        D_801E8E24_67B374 = D_801E8E28_67B378 = 0;
    }
    func_801D1C7C_6641CC(p->choice[D_801E8E24_67B374], 0, 0, 255, 128, 1);
    func_8001119C_11D9C(p->cursor, p->choice[D_801E8E24_67B374]);
    func_801D2AC8_665018(p->cursor, p->choice[D_801E8E24_67B374]);
    func_800112C0_11EC0(actor, func_801D3A04_665F54);
}
