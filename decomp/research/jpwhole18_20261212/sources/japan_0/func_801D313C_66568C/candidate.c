typedef struct { char pad[0x1c]; void *handle; char gap[0x30]; int duration; } Work;
typedef struct { char header[0x5c]; Work work; } Actor;
extern void func_801D29B8_664F08(void *);
extern void *func_801D1CD8_664228(void *, int, int, int, int);
extern void func_801D1C7C_6641CC(void *, int, int, int, int, int);
extern void *func_801D0DDC_66332C(void *, int, int, int, void *);
extern void func_80034E8C_35A8C(void *);
extern char D_801D8C80_66B1D0[], func_801D30EC_66563C[];
void func_801D313C_66568C(Actor *a, void *unused) {
    Work *w;
    func_801D29B8_664F08(a);
    w = &a->work;
    w->handle = func_801D1CD8_664228(a, 48, 90, 9, 6);
    func_801D1C7C_6641CC(w->handle, 0, 0, 255, 128, 1);
    func_801D0DDC_66332C(w->handle, 20, 6, 10, D_801D8C80_66B1D0);
    w->duration = 90;
    func_80034E8C_35A8C(func_801D30EC_66563C);
}
