typedef struct { char pad[0x1c]; void *handle; char gap[0x30]; int duration; } Work;
typedef struct { char header[0x5c]; Work work; } Actor;
extern void func_801D29B8_664F08(void *);
extern void *func_801D1CD8_664228(void *, int, int, int, int);
extern void func_801D1C7C_6641CC(void *, int, int, int, int, int);
extern void *func_801D0DDC_66332C(void *, int, int, int, void *);
extern void func_801D0DB4_663304(void *, int, int, int, int);
extern void func_80034E8C_35A8C(void *);
extern char D_801D8C5C_66B1AC[], func_801D2FD0_665520[];
void func_801D3020_665570(Actor *a, void *unused) {
    Work *w;
    void *o;
    func_801D29B8_664F08(a);
    w = &a->work;
    w->handle = func_801D1CD8_664228(a, 48, 100, 9, 5);
    func_801D1C7C_6641CC(w->handle, 0, 0, 255, 128, 1);
    o = func_801D0DDC_66332C(w->handle, 4, 4, 10, D_801D8C5C_66B1AC);
    func_801D0DB4_663304(o, 10, 12, 2, 4);
    w->duration = 91;
    func_80034E8C_35A8C(func_801D2FD0_665520);
}
